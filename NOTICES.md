# Licenses and notices

PUSHAN is described in the NDSS 2027 paper. The angr, ailment, archinfo, claripy, cle and pyvex directories under `pushan/` retain their upstream licenses. pyvex's bundled VEX has its own licensing notices, including GPL material; consult `pushan/pyvex/vex/LICENSE.README` and `LICENSE.GPL`. `pushan-eval/pushan-eval-angr/LICENSE` and `pushan-eval/LICENSE` cover their respective source code. No blanket license is asserted over third-party samples.

The release contains malware binaries/source and memory dumps for research analysis. Commercially protected software, debug symbols, memory dumps and the DiskGenius-related case study merit a redistribution review by the maintainers. Availability in a local research checkout does not establish redistribution rights. Original VirusTotal files for CNICDriver, PCHunter and MultiKey are excluded from the repository and Docker image. Their hashes and VirusTotal references in the README identify inputs users must supply privately. Memory dumps are permitted by the release owner; the existing diskgen dump remains included. No raw memory dumps for these three cases were supplied.

Debug symbols, binary strings, pseudocode and vendored source comments can expose original build paths and names. These are retained where needed for artifact fidelity; evaluation files remain byte-for-byte unchanged.

CFG pickle files are executable Python serialization. Load only trusted artifact/reference files when evaluating.
