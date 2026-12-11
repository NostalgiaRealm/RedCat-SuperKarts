// German edition only: create functions at the byte-matched counterparts of Dutch functions.
// Args: <output dir> <seeds tsv: address, dutch_address, instructions>. The seeds are made by
// tools/export.py: every function of the Dutch export (../original-source) whose whole body, with
// absolute addresses and call/jump displacements masked, occurs exactly once in the German CODE
// section. Ghidra's own discovery differs between the two nearly identical images (e.g. the start
// of the phaseAdventBrief unit stays undecoded in the German one); these seeds close that gap.
// Conservative like RecoverFunctions.java: never inside an existing function, never over data that
// does not disassemble, and every attempt is logged.
// @category RedCat.OriginalSource
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;

public class SeedCounterparts extends GhidraScript {
    @Override public void run() throws Exception {
        Path out=Paths.get(getScriptArgs()[0]);Files.createDirectories(out);
        FunctionManager fm=currentProgram.getFunctionManager();Listing listing=currentProgram.getListing();
        int created=0,present=0,rejected=0;
        try(PrintWriter log=new PrintWriter(Files.newBufferedWriter(out.resolve("counterpart-seeds.tsv"),StandardCharsets.UTF_8))) {
            log.println("address\tdutch_address\tresult");
            for(String line:Files.readAllLines(Paths.get(getScriptArgs()[1]),StandardCharsets.UTF_8)) {
                if(line.startsWith("address\t")||line.isBlank())continue;
                String[] p=line.split("\t");Address a=toAddr(p[0]);String result;
                if(fm.getFunctionAt(a)!=null){present++;result="already_function";}
                else if(fm.getFunctionContaining(a)!=null){rejected++;result="inside_existing_function";}
                else {
                    CodeUnit unit=listing.getCodeUnitContaining(a);
                    if(unit!=null&&listing.getInstructionAt(a)==null&&!(unit instanceof Data&&!((Data)unit).isDefined()))
                        clearListing(unit.getMinAddress(),unit.getMaxAddress());
                    if(listing.getInstructionAt(a)==null)disassemble(a);
                    Function f=listing.getInstructionAt(a)==null?null:createFunction(a,null);
                    if(f==null){rejected++;result="creation_rejected";}
                    else{created++;result="created";f.setComment("Identified by the Dutch counterpart FUN_"+p[1]+" (masked byte match, German edition seed)");}
                }
                log.println(p[0]+"\t"+p[1]+"\t"+result);
            }
        }
        println("COUNTERPART SEEDS: created="+created+" present="+present+" rejected="+rejected);
    }
}
