// rea decompile_all
// name: FUN_00cda540
// address: 0xcda540
// body: available
// range: 0xcda540-0xcda55c inclusive
// range: 0xcda560-0xcda601 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cda540(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  
  if (0.0 < param_1) {
    piVar3 = (int *)(in_ECX + 0x50);
    iVar4 = 4;
    do {
      if (*piVar3 != 0) {
        iVar2 = FUN_00e6bbf0();
        if (iVar2 < 1) {
          iVar2 = 1;
        }
        FUN_00cf23e0(iVar2,2);
      }
      piVar3 = piVar3 + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (0 < param_2) {
    iVar2 = 1;
    piVar3 = (int *)(in_ECX + 0x5c);
    iVar4 = param_2;
    do {
      param_1 = *(float *)(in_ECX + ((uint)(iVar2 == 4) * 3 + 0x30) * 4);
      if ((piVar3[-3] != 0) && (0 < iVar4)) {
        do {
          iVar1 = *piVar3;
          *piVar3 = iVar1 + 1;
          FUN_00cea610(iVar1,&param_1,0xffff);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        iVar4 = param_2;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 8;
    } while (iVar2 < 5);
  }
  return;
}

