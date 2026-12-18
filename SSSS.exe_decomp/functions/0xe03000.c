// rea decompile_all
// name: FUN_00e03000
// address: 0xe03000
// body: available
// range: 0xe03000-0xe032df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e03000(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int *param_7)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined1 uStack_10f;
  undefined2 uStack_10e;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined2 uStack_107;
  undefined4 uStack_104;
  undefined4 uStack_d4;
  undefined1 local_d0 [8];
  byte bStack_c8;
  undefined **ppuStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_74;
  undefined4 auStack_60 [23];
  
  FUN_00ef76f0(param_6,0);
  *in_ECX = hkpMouseSpringAction::vftable;
  in_ECX[8] = *param_1;
  in_ECX[9] = param_1[1];
  in_ECX[10] = param_1[2];
  in_ECX[0xb] = param_1[3];
  in_ECX[0xc] = *param_2;
  in_ECX[0xd] = param_2[1];
  in_ECX[0xe] = param_2[2];
  uVar3 = param_2[3];
  in_ECX[0x10] = param_3;
  in_ECX[0xf] = uVar3;
  in_ECX[0x11] = param_4;
  in_ECX[0x13] = param_5;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x12] = 0x437a0000;
  if (param_7 != (int *)0x0) {
    uVar1 = in_ECX[0x17];
    if ((int)(uVar1 & 0x3fffffff) < param_7[1]) {
      if (-1 < (int)uVar1) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x15],uVar1 * 4);
      }
      local_164 = param_7[1] * 4;
      uVar3 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_164);
      in_ECX[0x15] = uVar3;
      in_ECX[0x17] = (int)(local_164 + (local_164 >> 0x1f & 3U)) >> 2;
    }
    iVar5 = param_7[1];
    puVar4 = (undefined4 *)in_ECX[0x15];
    in_ECX[0x16] = iVar5;
    if (0 < iVar5) {
      iVar6 = *param_7 - (int)puVar4;
      do {
        *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
        puVar4 = puVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  iVar5 = *(int *)(param_6 + 8);
  in_ECX[0x14] = 0xffffffff;
  if (iVar5 != 0) {
    FUN_00bcc340(0x3f800000);
    uStack_15c = DAT_01b05794;
    uStack_158 = DAT_01b05798;
    uStack_160 = DAT_01b05790;
    uStack_150 = DAT_01b057a0;
    uStack_14c = DAT_01b057a4;
    uStack_154 = DAT_01b0579c;
    uStack_144 = DAT_01b057ac;
    uStack_140 = DAT_01b057b0;
    uStack_148 = DAT_01b057a8;
    uStack_138 = DAT_01b057b8;
    uStack_12c = param_2[1];
    uStack_134 = DAT_01b057bc;
    uStack_128 = param_2[2];
    uStack_13c = DAT_01b057b4;
    uStack_130 = *param_2;
    puStack_120 = local_d0;
    puStack_118 = &uStack_160;
    uStack_124 = param_2[3];
    uStack_114 = 0;
    uStack_11c = 0xffffffff;
    uStack_110 = 0;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_107 = 0xff7f;
    FUN_00bb7020();
    uStack_d4 = 0xbf800000;
    uStack_107 = CONCAT11(uStack_107._1_1_,(char)&puStack_120 - (char)&uStack_10c);
    uStack_10e = 0;
    uStack_10f = 8;
    pcVar2 = *(code **)(*(int *)(iVar5 + 0x78) + 0xb3c +
                       (uint)*(byte *)(*(byte *)(*(int *)(param_6 + 0x10) + 8) + 0x1a0 +
                                      (uint)bStack_c8 * 0x23 + *(int *)(iVar5 + 0x78)) * 0x14);
    puVar4 = *(undefined4 **)(iVar5 + 0x70);
    puVar7 = auStack_60;
    for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_84 = DAT_01b057d0;
    uStack_ac = 0x7f7fffee;
    ppuStack_b0 = hkpClosestCdPointCollector::vftable;
    iStack_80 = 0;
    (*pcVar2)(&puStack_120,param_6 + 0x10,auStack_60,&ppuStack_b0);
    if (iStack_80 != 0) {
      in_ECX[0x14] = uStack_74;
    }
  }
  FUN_009bd0a0(s_hkpMouseSpringAction_01ed4e74);
  return;
}

