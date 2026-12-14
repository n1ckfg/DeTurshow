// Force-create functions at addresses listed in scriptArgs[0] (one "SSSS:OOOO" per line),
// then decompile every function in the program to scriptArgs[1].
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class ForceFuncs extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        List<String> wanted = Files.readAllLines(Paths.get(args[0]));
        int made = 0, existed = 0, failed = 0;
        FunctionManager fm = currentProgram.getFunctionManager();
        for (String raw : wanted) {
            String s = raw.trim();
            if (s.isEmpty()) continue;
            Address a = currentProgram.getAddressFactory().getAddress(s);
            if (a == null) { println("BAD ADDR " + s); failed++; continue; }
            if (fm.getFunctionAt(a) != null) { existed++; continue; }
            try {
                disassemble(a);
                Function f = createFunction(a, null);
                if (f == null) { failed++; println("NOFUNC " + s); }
                else { made++; }
            } catch (Exception e) {
                failed++; println("ERR " + s + " " + e.getMessage());
            }
        }
        println("created=" + made + " existed=" + existed + " failed=" + failed);

        DecompInterface dec = new DecompInterface();
        dec.openProgram(currentProgram);
        PrintWriter w = new PrintWriter(new BufferedWriter(new FileWriter(args[1])));
        int ok = 0, bad = 0;
        for (Function f : fm.getFunctions(true)) {
            DecompileResults r = dec.decompileFunction(f, 60, monitor);
            if (r != null && r.decompileCompleted()) {
                w.println("/* ===== " + f.getName() + " @ " + f.getEntryPoint() + " size="
                          + f.getBody().getNumAddresses() + " ===== */");
                w.println(r.getDecompiledFunction().getC());
                ok++;
            } else {
                w.println("/* FAILED: " + f.getName() + " @ " + f.getEntryPoint() + " */");
                bad++;
            }
        }
        w.close();
        println("decompiled=" + ok + " failed=" + bad + " -> " + args[1]);
    }
}
