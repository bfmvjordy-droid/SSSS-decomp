// rea decompile_all
// name: FUN_00ae3c90
// address: 0xae3c90
// body: available
// range: 0xae3c90-0xae3d85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ae3c90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  int *local_4;
  
  iVar1 = param_2;
  iVar2 = FUN_00ae0c10(param_1);
  iVar3 = iVar2;
  if (param_2 == 0) {
    param_2 = -1;
  }
  else {
    param_2 = FUN_00ae0c10(param_2);
  }
  for (; iVar3 != -1; iVar3 = *(int *)(in_ECX[3] + 4 + iVar3 * 8)) {
    local_4 = *(int **)(in_ECX[3] + iVar3 * 8);
    *local_4 = iVar1;
    if (param_2 != -1) {
      FUN_00ae0e70(iVar1,&local_4);
    }
  }
  if ((param_2 == -1) && (iVar1 != 0)) {
    if (iVar2 != -1) {
      FUN_00ae3ea0(param_1,iVar1);
    }
  }
  else {
    FUN_00ae3e30(param_1);
  }
  iVar3 = in_ECX[2];
  iVar2 = 0;
  if (0 < *(int *)(iVar3 + 0x50)) {
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + 4 + iVar2 * 8) == param_1) {
        *(int *)(*(int *)(iVar3 + 0x4c) + 4 + iVar2 * 8) = iVar1;
      }
      iVar3 = in_ECX[2];
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar3 + 0x50));
  }
  (**(code **)(*in_ECX + 0x24))(param_1);
  if (param_2 != 0) {
    iVar3 = *in_ECX;
    uVar4 = FUN_009bd4f0();
    (**(code **)(iVar3 + 0x20))(iVar1,uVar4);
  }
  return;
}

