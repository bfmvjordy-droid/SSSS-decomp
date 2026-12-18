// rea decompile_all
// name: FUN_005698a0
// address: 0x5698a0
// body: available
// range: 0x5698a0-0x569a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_005698a0(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f084d0;
  local_10 = ExceptionList;
  iVar2 = *(int *)(in_ECX + 0x4a0);
  if (iVar2 == 0) {
    uVar4 = *(undefined4 *)(in_ECX + 0x16c + param_2 * 4);
    *param_1 = *(undefined4 *)(in_ECX + 0x298 + param_2 * 4);
    uVar1 = *(undefined4 *)(&DAT_0117269c + param_2 * 8);
    param_1[1] = uVar4;
    param_1[2] = uVar1;
    param_1[3] = param_2 % 0x19;
    param_1[4] = 0;
  }
  else {
    if (iVar2 == 1) {
      ExceptionList = &local_10;
      iVar2 = FUN_00568660(param_2);
      uVar4 = *(undefined4 *)(in_ECX + 0x16c + param_2 * 4);
      *param_1 = *(undefined4 *)(in_ECX + 0x298 + iVar2 * 4);
      param_1[2] = *(undefined4 *)(&DAT_0117269c + param_2 * 8);
      param_1[1] = uVar4;
      param_1[3] = param_2 % 0x19;
      param_1[4] = 0;
      ExceptionList = local_10;
      return param_1;
    }
    if (iVar2 != 2) {
      return param_1;
    }
    uVar4 = *(undefined4 *)(&DAT_0117269c + param_2 * 8);
    ExceptionList = &local_10;
    *param_1 = *(undefined4 *)(in_ECX + 0x298 + param_2 * 4);
    uVar1 = *(undefined4 *)(in_ECX + 0x16c + param_2 * 4);
    param_1[2] = uVar4;
    param_1[3] = param_2 % 0x19;
    uVar4 = *(undefined4 *)(in_ECX + 0x41c + (param_2 % 0x19) * 4);
    param_1[1] = uVar1;
    param_1[4] = uVar4;
    FUN_00542d50(1);
    iVar2 = FUN_00568630(*(undefined4 *)(&DAT_0117269c + param_2 * 8));
    if (0 < iVar2) {
      FUN_00542d50(1);
      uVar4 = 0;
      puVar3 = local_48;
      FUN_005ee3d0(puVar3,iVar2,0);
      FUN_005eea00(puVar3,iVar2,uVar4);
      local_8 = 0;
      uVar4 = thunk_FUN_00543150();
      FUN_00544b60(uVar4);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00544e70(local_2c,0,1,0,0);
      FUN_00544470();
      FUN_00544470();
    }
  }
  ExceptionList = local_10;
  return param_1;
}

