// rea decompile_all
// name: FUN_00ab4280
// address: 0xab4280
// body: available
// range: 0xab4280-0xab469c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab4280(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  LPVOID pvVar10;
  void *_Dst;
  undefined4 uVar11;
  uint uVar12;
  int local_60 [2];
  int local_58;
  undefined1 auStack_54 [4];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined1 local_28 [4];
  void *pvStack_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  FUN_00e739f0(param_1);
  FUN_00e739f0(param_2);
  FUN_00ab3ee0(param_1,param_2,param_3);
  FUN_00e737c0(&local_38,"qFormat");
  FUN_00e73a10(local_40);
  FUN_00e737c0(local_50,"qFormat");
  FUN_00e73a10(local_48);
  FUN_00e737c0(local_40,"offset");
  iVar2 = FUN_00e73810();
  uVar1 = *(uint *)(iVar2 + 4);
  FUN_00e737c0(local_48,&DAT_019375f8);
  puVar3 = (uint *)FUN_00e73890(0);
  *puVar3 = uVar1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  FUN_00e737c0(local_48,"offsetIdx");
  FUN_00e737c0(local_40,"offset");
  iVar2 = FUN_00ab4da0(local_60,uVar1 * 4,&local_20,0,&local_58);
  FUN_00e737c0(local_48,"scaleIdx");
  FUN_00e737c0(local_40,"scale");
  iVar4 = FUN_00ab4da0(local_60,uVar1 * 4,&local_20,iVar2,&local_58);
  FUN_00e737c0(local_50,"staticDOFsIdx");
  FUN_00e737c0(&local_38,"staticDOFs");
  iVar5 = FUN_00ab4e20(local_60,&local_20,iVar2 + iVar4,&local_58);
  iVar5 = iVar2 + iVar4 + iVar5;
  FUN_00e737c0(local_50,"staticMaskIdx");
  FUN_00e737c0(&local_38,"staticMask");
  iVar2 = FUN_00ab4ea0(local_60,&local_20,iVar5,&local_58);
  iVar5 = iVar5 + iVar2;
  FUN_00e737c0(local_48,"bitWidthIdx");
  FUN_00e737c0(local_48,"maxBitWidth");
  FUN_00e737c0(local_40,"bitWidth");
  puVar6 = (undefined1 *)FUN_00e73910(0);
  iVar2 = FUN_00ab5020(local_28,uVar1,*puVar6,&local_20,iVar5,local_60);
  FUN_00e737c0(local_50,"quantizedDataIdx");
  FUN_00e737c0(&local_38,"quantizedData");
  FUN_00ab4f20(&local_58,&local_20,iVar5 + iVar2,local_28);
  local_60[0] = 0;
  FUN_00e737c0(local_50,"numberOfPoses");
  FUN_00e737c0(local_50,"blockSize");
  piVar7 = (int *)FUN_00e73890(0);
  piVar8 = (int *)FUN_00e73890(0);
  local_58 = *piVar8 % *piVar7;
  FUN_00e737c0(local_48,"preserved");
  puVar6 = (undefined1 *)FUN_00e73910(0);
  iVar4 = local_20;
  local_13 = *puVar6;
  FUN_00e737c0(local_48,"bitWidthIdx");
  piVar7 = (int *)FUN_00e73890(0);
  iVar2 = *piVar7;
  uVar12 = 0;
  if (uVar1 != 0) {
    do {
      local_14 = *(undefined1 *)(uVar12 + iVar2 + iVar4);
      iVar5 = FUN_00ab3e70(local_58,&local_14);
      local_60[0] = local_60[0] + iVar5;
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar1);
  }
  FUN_00e737c0(local_50,"lastBlockSize");
  piVar7 = (int *)FUN_00e73890(0);
  *piVar7 = local_60[0];
  FUN_00e737c0(local_50,"dataBuffer");
  puVar9 = (undefined4 *)FUN_00e73960(0);
  uVar11 = local_1c;
  puVar9[1] = local_1c;
  pvVar10 = TlsGetValue(DAT_022a13a8);
  _Dst = (void *)(**(code **)(**(int **)((int)pvVar10 + 0x2c) + 4))(uVar11);
  *puVar9 = _Dst;
  memcpy(_Dst,pvStack_24,puVar9[1]);
  FUN_00e737c0(auStack_54,"dataBuffer");
  iVar2 = *param_3;
  uVar11 = FUN_00e73820();
  (**(code **)(iVar2 + 0x18))(*puVar9,uVar11);
  (**(code **)(*param_3 + 0x14))(*puVar9,puVar9[1],0x3b);
  uStack_34 = 0;
  if (-1 < (int)local_30) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_38,local_30 & 0x3fffffff);
  }
  return;
}

