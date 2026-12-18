// rea decompile_all
// name: FUN_005df1f0
// address: 0x5df1f0
// body: available
// range: 0x5df1f0-0x5df23c inclusive
// range: 0x5df240-0x5df363 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005df1f0(undefined4 param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e5e8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != (int *)0x0) {
    ExceptionList = &local_10;
    *(int **)(in_ECX + 0x378) = param_5;
  }
  FUN_005de3f0();
  local_8 = 0;
  local_14 = 0;
  if (0 < *(int *)(in_ECX + 0x378)) {
    param_5 = param_2;
    do {
      iVar4 = 0;
      if (0 < *(int *)(in_ECX + 0x378)) {
        iVar5 = 0;
        do {
          piVar1 = (int *)(*(int *)(in_ECX + 0x360) + iVar5);
          if (*param_5 == *piVar1) {
            FUN_005defe0(piVar1);
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x18;
        } while (iVar4 < *(int *)(in_ECX + 0x378));
      }
      param_5 = param_5 + 1;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)(in_ECX + 0x378));
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x378)) {
    iVar5 = 0;
    do {
      puVar2 = (undefined4 *)FUN_005dba50(iVar4);
      iVar3 = *(int *)(in_ECX + 0x360);
      *(undefined4 *)(iVar3 + iVar5) = *puVar2;
      iVar3 = iVar3 + iVar5;
      *(undefined4 *)(iVar3 + 4) = puVar2[1];
      *(undefined4 *)(iVar3 + 8) = puVar2[2];
      *(undefined4 *)(iVar3 + 0xc) = puVar2[3];
      *(undefined4 *)(iVar3 + 0x10) = puVar2[4];
      iVar4 = iVar4 + 1;
      *(undefined4 *)(iVar3 + 0x14) = puVar2[5];
      iVar5 = iVar5 + 0x18;
    } while (iVar4 < *(int *)(in_ECX + 0x378));
  }
  if (param_4 != 0) {
    *(int *)(in_ECX + 0x378) = param_4;
  }
  *(undefined4 *)(in_ECX + 0x370) = param_1;
  FUN_005de8e0(*(undefined4 *)(in_ECX + 0x368),param_1,*(undefined4 *)(in_ECX + 0x360),
               *(undefined4 *)(in_ECX + 0x378),*(undefined4 *)(in_ECX + 0x16c),
               *(undefined4 *)(in_ECX + 0x39c),1,param_3);
  if (param_3 == 0) {
    iVar4 = FUN_007e1f90();
    if (iVar4 != 0) {
      FUN_007e3510(0,0x14,0,0,0,0,0);
    }
  }
  local_8 = 0xffffffff;
  thunk_FUN_005dee40();
  ExceptionList = local_10;
  return;
}

