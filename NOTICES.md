# Licenses and notices

The root [LICENSE](LICENSE) applies to PUSHAN's original contributions. It does not replace third-party licenses or grant redistribution rights to third-party samples.

PUSHAN is described in the NDSS 2027 paper. The angr, ailment, archinfo, claripy, cle and pyvex directories under `pushan/` retain their upstream licenses. pyvex's bundled VEX has its own licensing notices, including GPL material; consult `pushan/pyvex/vex/LICENSE.README` and `LICENSE.GPL`. `pushan-eval/pushan-eval-angr/LICENSE` and `pushan-eval/LICENSE` cover their respective source code. No blanket license is asserted over third-party samples.

The release contains malware binaries/source and memory dumps for research analysis. Commercially protected software, debug symbols and memory dumps merit a redistribution review by the maintainers. Availability in a local research checkout does not establish redistribution rights. Original VirusTotal files for the DiskGenius-related case study, CNICDriver, PCHunter and MultiKey are excluded from the repository and Docker image. Their hashes and VirusTotal references are listed in the README; users must obtain any original files privately. The DiskGenius-related sample is the VirusTotal binary identified in Section VIII-F and reference [45] of the paper, rather than the DiskGenius utility itself. Memory dumps are permitted by the release owner; the existing diskgen dump remains included and is the input used by its analysis script. No raw memory dumps for CNICDriver, PCHunter or MultiKey were supplied.

Debug symbols, binary strings, pseudocode and vendored source comments can expose original build paths and names. These are retained where needed for artifact fidelity; evaluation files remain byte-for-byte unchanged.
