// rea decompile_all
// name: FUN_00ab46a0
// address: 0xab46a0
// body: available
// range: 0xab46a0-0xab4a68 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab46a0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  LPVOID pvVar10;
  void *_Dst;
  uint local_54;
  undefined1 auStack_50 [4];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;
  uint local_24 [2];
  undefined1 local_1c [4];
  void *pvStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00e739f0(param_2);
  FUN_00e739f0(param_1);
  FUN_00ab3ee0(param_1,param_2,param_3);
  FUN_00e737c0(local_3c,"qFormat");
  FUN_00e73a10(local_34);
  FUN_00e737c0(local_4c,"qFormat");
  FUN_00e73a10(local_44);
  FUN_00e737c0(local_34,"offset");
  iVar1 = FUN_00e73810();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_00e737c0(local_44,&DAT_019375f8);
  piVar2 = (int *)FUN_00e73890(0);
  *piVar2 = iVar1;
  local_14 = 0;
  local_10 = 0;
  local_c = 0x80000000;
  FUN_00e737c0(local_44,"offsetIdx");
  FUN_00e737c0(local_34,"offset");
  iVar3 = FUN_00ab4da0(local_24,iVar1 * 4,&local_14,0,&local_54);
  FUN_00e737c0(local_44,"scaleIdx");
  FUN_00e737c0(local_34,"scale");
  iVar4 = FUN_00ab4da0(&local_54,iVar1 * 4,&local_14,iVar3,local_24);
  FUN_00e737c0(local_4c,"staticDOFsIdx");
  FUN_00e737c0(local_3c,"staticDOFs");
  iVar5 = FUN_00ab4e20(&local_54,&local_14,iVar3 + iVar4,local_24);
  iVar5 = iVar3 + iVar4 + iVar5;
  FUN_00e737c0(local_4c,"blockIndexIdx");
  FUN_00e737c0(local_3c,"blockIndex");
  local_54 = FUN_00ab4fa0(&local_54,&local_14,iVar5,local_24);
  FUN_00e737c0(local_4c,"blockIndexSize");
  puVar6 = (uint *)FUN_00e73890(0);
  *puVar6 = local_54 >> 2;
  iVar5 = iVar5 + local_54;
  FUN_00e737c0(local_4c,"staticMaskIdx");
  FUN_00e737c0(local_3c,"staticMask");
  iVar3 = FUN_00ab4ea0(&local_54,&local_14,iVar5,local_24);
  iVar5 = iVar5 + iVar3;
  FUN_00e737c0(local_44,"bitWidthIdx");
  FUN_00e737c0(local_44,"maxBitWidth");
  FUN_00e737c0(local_34,"bitWidth");
  puVar7 = (undefined1 *)FUN_00e73910(0);
  iVar1 = FUN_00ab5020(local_1c,iVar1,*puVar7,&local_14,iVar5,&local_54);
  FUN_00e737c0(local_4c,"quantizedDataIdx");
  FUN_00e737c0(local_3c,"quantizedData");
  uVar8 = FUN_00ab4f20(local_24,&local_14,iVar5 + iVar1,local_1c);
  FUN_00e737c0(local_4c,"quantizedDataSize");
  puVar9 = (undefined4 *)FUN_00e73890(0);
  *puVar9 = uVar8;
  FUN_00e737c0(local_4c,"dataBuffer");
  puVar9 = (undefined4 *)FUN_00e73960(0);
  uVar8 = local_10;
  puVar9[1] = local_10;
  pvVar10 = TlsGetValue(DAT_022a13a8);
  _Dst = (void *)(**(code **)(**(int **)((int)pvVar10 + 0x2c) + 4))(uVar8);
  *puVar9 = _Dst;
  memcpy(_Dst,pvStack_18,puVar9[1]);
  FUN_00e737c0(auStack_50,"dataBuffer");
  iVar1 = *param_3;
  uVar8 = FUN_00e73820();
  (**(code **)(iVar1 + 0x18))(*puVar9,uVar8);
  (**(code **)(*param_3 + 0x14))(*puVar9,puVar9[1],0x3b);
  uStack_28 = 0;
  if (-1 < (int)local_24[0]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c,local_24[0] & 0x3fffffff);
  }
  return;
}

