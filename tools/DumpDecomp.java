import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.AddressSetView;
import java.io.*;

public class DumpDecomp extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outPath = args.length > 0 ? args[0] : "/tmp/decomp.c";
        DecompInterface dec = new DecompInterface();
        dec.setOptions(new DecompileOptions());
        dec.toggleCCode(true);
        dec.toggleSyntaxTree(true);
        dec.openProgram(currentProgram);
        PrintWriter w = new PrintWriter(new BufferedWriter(new FileWriter(outPath)));
        FunctionManager fm = currentProgram.getFunctionManager();
        int n = 0, fail = 0;
        for (Function f : fm.getFunctions(true)) {
            if (f.isThunk()) continue;
            DecompileResults r = dec.decompileFunction(f, 90, monitor);
            w.println("/* ===== " + f.getName() + " @ " + f.getEntryPoint() + " size=" + f.getBody().getNumAddresses() + " ===== */");
            if (r.decompileCompleted()) {
                w.println(r.getDecompiledFunction().getC());
                n++;
            } else {
                w.println("/* FAILED: " + r.getErrorMessage() + " */");
                fail++;
            }
        }
        w.close();
        println("decompiled=" + n + " failed=" + fail + " -> " + outPath);
    }
}
