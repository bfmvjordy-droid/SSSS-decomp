// rea decompile_all
// name: FUN_007f5090
// address: 0x7f5090
// body: available
// range: 0x7f5090-0x7f518d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007f5090(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    iVar3 = *(int *)(in_ECX + 0x3a0);
    iVar4 = *(int *)(in_ECX + 0xa4);
    if (iVar3 == -1) {
      iVar3 = *(int *)(iVar4 + 0x5c);
    }
    if (iVar3 < *(int *)(iVar4 + 0x24)) {
      param_1 = *(int *)(*(int *)(iVar4 + 0x2c) + iVar3 * 4);
    }
    else {
      param_1 = 0;
    }
  }
  if (*(int *)(in_ECX + 0x340) != 0) {
    local_8 = FUN_0080c120();
    FUN_0080c1e0();
    if (*(int *)(in_ECX + 0x340) != 0) {
      bVar2 = false;
      iVar4 = 0;
      iVar3 = param_1;
      if (0 < *(int *)(in_ECX + 0x340)) {
        do {
          iVar1 = *(int *)(*(int *)(in_ECX + 0x33c) + iVar4 * 4);
          if (*(uint *)(iVar1 + 0x44) < *(uint *)(iVar3 + 0x44)) {
            local_c = 0;
            local_10 = 0;
            local_14 = 0;
            local_18 = 0;
            local_28 = 0x3f800000;
            local_24 = 0x3f800000;
            local_20 = 0x3f800000;
            local_1c = 0x3f800000;
            FUN_00851c40(iVar3,iVar1,0,&local_28,0,0,0,0,0,1,0,0x3f800000,&local_18,0);
            bVar2 = true;
            iVar3 = iVar1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(in_ECX + 0x340));
        if (bVar2) {
          param_1 = iVar1;
        }
      }
    }
  }
  return param_1;
}

