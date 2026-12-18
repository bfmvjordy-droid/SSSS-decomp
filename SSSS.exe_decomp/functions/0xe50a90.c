// rea decompile_all
// name: FUN_00e50a90
// address: 0xe50a90
// body: available
// range: 0xe50a90-0xe50d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_00e50a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                   undefined4 param_5)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int in_ECX;
  uint uVar7;
  int unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  undefined4 local_50;
  int iStack_48;
  int iStack_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined **local_28;
  undefined1 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  int iStack_14;
  uint *puStack_c;
  undefined1 auStack_4 [4];
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x80000000;
  local_30 = 0x400;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  local_34 = *(int *)((int)pvVar3 + 0xc);
  if ((*(int *)((int)pvVar3 + 8) < 0x400) || (*(uint *)((int)pvVar3 + 0x10) < local_34 + 0x400U)) {
    local_34 = FUN_009bc150(0x400);
  }
  else {
    *(uint *)((int)pvVar3 + 0xc) = local_34 + 0x400U;
  }
  local_38 = 0x80000400;
  local_2c = 0;
  local_28 = (undefined **)0x0;
  local_24 = (undefined1 *)0x80000000;
  local_1c = 0x10;
  local_40 = local_34;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  local_20 = *(int *)((int)pvVar3 + 0xc);
  if ((*(int *)((int)pvVar3 + 8) < 0x80) || (*(uint *)((int)pvVar3 + 0x10) < local_20 + 0x80U)) {
    local_20 = FUN_009bc150(0x80);
  }
  else {
    *(uint *)((int)pvVar3 + 0xc) = local_20 + 0x80U;
  }
  local_24 = &DAT_80000010;
  local_2c = local_20;
  FUN_009b8ad0(&local_40,1);
  FUN_009dc8a0(local_18,*(undefined1 *)(in_ECX + 0x14));
  uVar4 = (**(code **)(*param_4 + 0x24))();
  FUN_00e4f4a0(param_2,param_3,&local_50,param_5,&local_2c);
  (**(code **)(*param_4 + 0x14))(local_40,local_3c);
  FUN_00e4f330(param_4);
  FUN_009d9480();
  uVar5 = (**(code **)(*param_4 + 0x24))();
  FUN_00e4ffa0(unaff_retaddr,param_1,local_18 + -0x40,param_5,uVar4,uVar5,param_4,&local_34,0);
  (**(code **)(*param_4 + 0x14))(iStack_48,iStack_44);
  FUN_00e4f330(param_4);
  FUN_009d9480();
  pcVar6 = (char *)FUN_009dc880(auStack_4);
  *puStack_c = (uint)(*pcVar6 == '\0');
  FUN_009dca20();
  iVar1 = local_20;
  local_28 = hkArrayStreamWriter::vftable;
  if ((iStack_14 == 0) && (local_20 != 0)) {
    pvVar3 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 8))(iVar1,0xc);
  }
  iVar2 = local_2c;
  iVar1 = local_30;
  local_28 = hkBaseObject::vftable;
  if (local_30 == local_3c) {
    local_38 = 0;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar7 = iVar2 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar7) || (uVar7 + iVar1 != *(int *)((int)pvVar3 + 0xc)))
     || (*(int *)((int)pvVar3 + 0x14) == iVar1)) {
    FUN_009bc380(iVar1,uVar7);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = iVar1;
  }
  local_3c = 0;
  if (-1 < (int)local_38) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_40,local_38 & 0x3fffffff);
  }
  local_40 = 0;
  local_38 = 0x80000000;
  if (iStack_48 == unaff_EBX) {
    local_50 = 0;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar7 = iStack_44 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar7) ||
      (uVar7 + iStack_48 != *(int *)((int)pvVar3 + 0xc))) ||
     (*(int *)((int)pvVar3 + 0x14) == iStack_48)) {
    FUN_009bc380(iStack_48,uVar7);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = iStack_48;
  }
  if (-1 < (int)local_50) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBP,local_50 & 0x3fffffff);
  }
  return puStack_c;
}

