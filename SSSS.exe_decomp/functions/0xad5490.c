// rea decompile_all
// name: FUN_00ad5490
// address: 0xad5490
// body: available
// range: 0xad5490-0xad568c inclusive
// range: 0xad5690-0xad58c4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ad5490(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 **ppuVar6;
  int local_2ec;
  int local_2e8;
  uint local_2e4;
  undefined1 *local_2e0;
  undefined4 local_2dc;
  uint local_2d8;
  undefined1 local_2d4 [132];
  undefined1 *local_250;
  undefined4 local_24c;
  uint local_248;
  undefined1 local_244 [132];
  undefined1 *local_1c0;
  undefined4 local_1bc;
  uint local_1b8;
  undefined1 local_1b4 [132];
  undefined1 *local_130;
  undefined4 local_12c;
  uint local_128;
  undefined1 local_124 [132];
  undefined1 *local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined1 local_94 [144];
  
  FUN_009e0070("\tnamespace\r\n\t{\r\n");
  local_a0 = local_94;
  local_2ec = 0;
  local_98 = 0x80000080;
  local_9c = 1;
  local_94[0] = 0;
  local_2e8 = 0;
  if (0 < param_1[1]) {
    do {
      puVar1 = (undefined4 *)FUN_009bd770(*(undefined4 *)(*param_1 + local_2e8 * 4));
      local_2e0 = local_2d4;
      local_2d8 = 0x80000080;
      local_2dc = 1;
      local_2d4[0] = 0;
      local_2e4 = (uint)*(byte *)((int)puVar1 + 0xd);
      uVar5 = (uint)*(byte *)(puVar1 + 3);
      FUN_009e0070(&DAT_019f0ff4);
      if (((uVar5 == 0) || (0x12 < uVar5)) && (uVar5 != 0x1e)) {
        if ((uVar5 == 0x18) || (uVar5 == 0x1f)) {
          iVar2 = FUN_009dbc30(local_2e4);
          FUN_009e0070(*(undefined4 *)(iVar2 + 4));
        }
      }
      else {
        if ((uVar5 == 1) || (uVar5 - 0xc < 7)) {
          FUN_009e0070(&DAT_019d3c34);
        }
        iVar2 = FUN_009dbc30(uVar5);
        FUN_009e0290(*(undefined4 *)(iVar2 + 4));
      }
      FUN_009e0b80(&local_a0,"\t\t\t%s m_%s;\r\n",local_2e0,*puVar1);
      local_2dc = 0;
      if (-1 < (int)local_2d8) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(local_2e0,local_2d8 & 0x3fffffff);
      }
      local_2e8 = local_2e8 + 1;
    } while (local_2e8 < param_1[1]);
  }
  uVar3 = FUN_009bd760(local_a0);
  uVar3 = FUN_009bd4f0(uVar3);
  FUN_009e0b80(param_2,
               "\t\tstruct %s_DefaultStruct\r\n\t\t{\r\n\t\t\tint s_defaultOffsets[%d];\r\n\t\t\ttypedef hkInt8 _hkBool;\r\n\t\t\ttypedef hkReal _hkVector4[4];\r\n\t\t\ttypedef hkReal _hkQuaternion[4];\r\n\t\t\ttypedef hkReal _hkMatrix3[12];\r\n\t\t\ttypedef hkReal _hkRotation[12];\r\n\t\t\ttypedef hkReal _hkQsTransform[12];\r\n\t\t\ttypedef hkReal _hkMatrix4[16];\r\n\t\t\ttypedef hkReal _hkTransform[16];\r\n%s\t\t};\r\n"
               ,uVar3);
  local_250 = local_244;
  local_1c0 = local_1b4;
  local_24c = 1;
  local_1bc = 1;
  local_248 = 0x80000080;
  local_244[0] = 0;
  local_1b8 = 0x80000080;
  local_1b4[0] = 0;
  iVar4 = 0;
  iVar2 = FUN_009bd760();
  if (0 < iVar2) {
    do {
      if ((local_2ec < param_1[1]) && (*(int *)(*param_1 + local_2ec * 4) == iVar4)) {
        puVar1 = (undefined4 *)FUN_009bd770(iVar4);
        uVar3 = FUN_009bd4f0(*puVar1);
        FUN_009e0b80(&local_250,"HK_OFFSET_OF(%s_DefaultStruct,m_%s)",uVar3);
        FUN_009e0290(&DAT_019d3d20);
        ppuVar6 = &local_2e0;
        local_2e0 = (undefined1 *)0x0;
        uVar3 = FUN_009bd820(*puVar1);
        FUN_009bdc80(&local_2e4,uVar3,ppuVar6);
        local_130 = local_124;
        local_128 = 0x80000080;
        local_12c = 1;
        local_124[0] = 0;
        FUN_00ad3550(*(undefined1 *)(puVar1 + 3));
        FUN_009e02c0(local_130,&DAT_019d3d20,0,0,0,0);
        local_2ec = local_2ec + 1;
        local_12c = 0;
        if (-1 < (int)local_128) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_130,local_128 & 0x3fffffff);
        }
      }
      else {
        FUN_009e0290(&DAT_019d3d1c);
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_009bd760();
    } while (iVar4 < iVar2);
  }
  uVar3 = FUN_009bd4f0(local_250,local_1c0);
  uVar3 = FUN_009bd4f0(uVar3);
  FUN_009e0b80(param_2,
               "\t\tconst %s_DefaultStruct %s_Default =\r\n\t\t{\r\n\t\t\t{%s},\r\n\t\t\t%s\r\n\t\t};\r\n"
               ,uVar3);
  FUN_009e0290(&DAT_019d3968);
  local_1bc = 0;
  if ((local_1b8 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_1c0,local_1b8 & 0x3fffffff);
  }
  local_1c0 = (undefined1 *)0x0;
  local_1b8 = 0x80000000;
  local_24c = 0;
  if ((local_248 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_250,local_248 & 0x3fffffff);
  }
  local_250 = (undefined1 *)0x0;
  local_248 = 0x80000000;
  local_9c = 0;
  if ((local_98 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_a0,local_98 & 0x3fffffff);
  }
  return;
}

