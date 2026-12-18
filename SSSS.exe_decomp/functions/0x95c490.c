// rea decompile_all
// name: FUN_0095c490
// address: 0x95c490
// body: available
// range: 0x95c490-0x95c515 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095c490(void)

{
  double dVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  
  pdVar2 = (double *)&DAT_0229a9a0;
  pdVar4 = (double *)&DAT_0185e650;
  do {
    dVar1 = *pdVar4;
    pdVar3 = pdVar2 + 8;
    pdVar2[-1] = dVar1 * 0.3535533905932738;
    *pdVar2 = *pdVar4 * 0.4903926402016152;
    pdVar2[1] = *pdVar4 * 0.46193976625564337;
    pdVar2[2] = *pdVar4 * 0.4157348061512726;
    pdVar2[3] = dVar1 * 0.3535533905932738;
    pdVar2[4] = *pdVar4 * 0.2777851165098011;
    pdVar2[5] = *pdVar4 * 0.1913417161825449;
    pdVar2[6] = *pdVar4 * 0.09754516100806414;
    pdVar2 = pdVar3;
    pdVar4 = pdVar4 + 1;
  } while ((int)pdVar3 < 0x229aba0);
  return;
}

