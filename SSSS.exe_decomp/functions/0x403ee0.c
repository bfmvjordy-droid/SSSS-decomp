// rea decompile_all
// name: FUN_00403ee0
// address: 0x403ee0
// body: available
// range: 0x403ee0-0x403fd2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00403ee0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_28;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  
  uVar1 = *(uint *)(param_2 + 0xc);
  uVar3 = 0;
  local_28 = 0;
  if ((param_3 & 0x10000) == 0) {
    FUN_004042f0(uVar1);
  }
  if (uVar1 == 0) {
    return 0;
  }
  do {
    iVar2 = *(int *)(param_2 + 0x18) + param_2;
    local_18 = 0;
    local_c = 0;
    if (((int)uVar3 < 0) || (*(int *)(param_2 + 0xc) <= (int)uVar3)) {
LAB_00403f4b:
      local_20 = 0;
    }
    else {
      local_20 = *(int *)(iVar2 + uVar3 * 8);
      if (local_20 == 0) goto LAB_00403f4b;
      local_20 = iVar2 + uVar3 * 8 + local_20;
    }
    if (((int)uVar3 < 0) || (*(int *)(param_2 + 0xc) <= (int)uVar3)) {
      local_1c = 0;
    }
    else {
      local_1c = *(undefined4 *)(iVar2 + 4 + uVar3 * 8);
    }
    local_10 = param_3;
    local_14 = param_4;
    iVar2 = FUN_0044feb0(&local_20);
    if (iVar2 == 0) {
      local_28 = 0xffffffff;
    }
    else {
      if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
        FUN_004042f0(*(int *)(param_1 + 8) * 2);
      }
      *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4) = iVar2;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    uVar3 = uVar3 + 1;
    if (uVar1 <= uVar3) {
      return local_28;
    }
  } while( true );
}

