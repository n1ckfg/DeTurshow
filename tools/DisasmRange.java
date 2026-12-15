// Ghidra headless script: disassemble raw ranges and print a listing.
// Args: <out-path> <seg:start-seg:end> [...]   e.g. 10fd:a59b-10fd:a767
// Run with -readOnly so the project is not modified.
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.io.*;

public class DisasmRange extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        PrintWriter w = new PrintWriter(new BufferedWriter(new FileWriter(args[0])));
        Listing listing = currentProgram.getListing();
        for (int i = 1; i < args.length; i++) {
            String[] se = args[i].split("-");
            Address start = toAddr(se[0]);
            Address end = toAddr(se[1]);
            AddressSet set = new AddressSet(start, end);
            listing.clearCodeUnits(start, end, false);
            new DisassembleCommand(set, set, false).applyTo(currentProgram, monitor);
            w.println("; ===== " + args[i] + " =====");
            Address a = start;
            while (a != null && a.compareTo(end) <= 0) {
                Instruction ins = listing.getInstructionAt(a);
                if (ins == null) {
                    // undecodable byte: print and step by one
                    w.printf("%s  %02x        db%n", a, getByte(a) & 0xff);
                    a = a.add(1);
                    continue;
                }
                StringBuilder hex = new StringBuilder();
                for (byte b : ins.getBytes()) hex.append(String.format("%02x", b & 0xff));
                w.printf("%s  %-14s %s%n", a, hex, ins);
                a = ins.getMaxAddress().add(1);
            }
        }
        w.close();
    }
}
