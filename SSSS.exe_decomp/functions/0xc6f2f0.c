// rea decompile_all
// name: FUN_00c6f2f0
// address: 0xc6f2f0
// body: available
// range: 0xc6f2f0-0xc6f426 inclusive
// range: 0xc6f430-0xc6f754 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00c6f2f0(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iStack_1158;
  int iStack_1150;
  undefined4 uStack_114c;
  int iStack_1148;
  undefined4 uStack_1144;
  undefined4 uStack_1140;
  undefined4 uStack_113c;
  undefined4 uStack_1138;
  int iStack_1134;
  undefined4 uStack_1130;
  undefined4 uStack_112c;
  undefined4 uStack_1128;
  undefined4 uStack_1124;
  undefined2 uStack_1120;
  undefined1 uStack_111e;
  undefined4 uStack_111c;
  undefined4 uStack_1118;
  undefined4 uStack_1114;
  undefined4 uStack_1110;
  undefined4 uStack_110c;
  undefined4 uStack_1108;
  undefined4 uStack_1104;
  undefined4 auStack_1100 [8];
  undefined4 uStack_10e0;
  undefined4 uStack_10dc;
  int iStack_10d0;
  int iStack_10cc;
  float *pfStack_10c8;
  float *pfStack_10c4;
  undefined4 uStack_10b4;
  float afStack_10a0 [12];
  float fStack_1070;
  float fStack_106c;
  float fStack_1068;
  float fStack_1064;
  float afStack_1060 [12];
  float fStack_1030;
  float fStack_102c;
  float fStack_1028;
  float fStack_1024;
  int *piStack_1020;
  uint uStack_101c;
  uint uStack_1018;
  int aiStack_1014 [1024];
  undefined4 uStack_14;
  
  uStack_14 = 0xc6f300;
  (*(code *)param_1[0x17])(param_1,param_2,param_2[1],8);
  puVar7 = param_1;
  puVar9 = auStack_1100;
  for (iVar5 = 0x18; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  param_2[1] = 0;
  uStack_10b4 = 0;
  iStack_1134 = param_1[0x13];
  uStack_1018 = 0x80000400;
  piStack_1020 = aiStack_1014;
  iVar5 = param_1[0xc] - *(int *)(*(int *)(iStack_1134 + 0x14) + 0xa0);
  iStack_10cc = *(int *)(**(int **)(iStack_1134 + 0x38) + 0xa0) + iVar5;
  uStack_10dc = 0x3f800000;
  aiStack_1014[0] = iStack_10cc - iVar5;
  pfStack_10c4 = (float *)(**(int **)(iStack_1134 + 0x38) + 0xf0);
  uStack_10e0 = auStack_1100[2];
  uStack_1144 = *param_2;
  uStack_1140 = param_2[1];
  uStack_113c = param_2[2];
  iVar6 = *(int *)(iStack_1134 + 0x3c) + -1;
  uStack_101c = 1;
  iStack_1148 = iVar5;
  uStack_1144 = FUN_00ef0fc0(*param_2,iVar6,aiStack_1014,*(undefined4 *)(in_ECX + 0x40),
                             *(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x48),
                             param_1[9]);
  iStack_1150 = 0;
  if (0 < iVar6) {
    iStack_1158 = 0;
    do {
      iStack_10d0 = iStack_10cc;
      pfStack_10c8 = pfStack_10c4;
      iVar4 = *(int *)(*(int *)(iStack_1134 + 0x38) + 4 + iStack_1150 * 4);
      iStack_10cc = *(int *)(iVar4 + 0xa0) + iVar5;
      iVar5 = iStack_10cc - iVar5;
      if (uStack_101c == (uStack_1018 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&piStack_1020,4);
      }
      if (piStack_1020 + uStack_101c != (int *)0x0) {
        piStack_1020[uStack_101c] = iVar5;
      }
      uStack_101c = uStack_101c + 1;
      pfStack_10c4 = (float *)(iVar4 + 0xf0);
      pfVar8 = pfStack_10c8;
      pfVar10 = afStack_1060;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar10 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      }
      pfVar8 = pfStack_10c4;
      pfVar10 = afStack_10a0;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar10 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      }
      uStack_114c = DAT_01b057d0;
      uStack_1130 = 0;
      uStack_112c = 0;
      uStack_1128 = 0;
      uStack_1124 = 0;
      uStack_1110 = 0;
      uStack_110c = 0;
      uStack_1108 = 0;
      uStack_1104 = 0;
      uStack_1138 = DAT_01b057d0;
      pfVar8 = (float *)(*(int *)(in_ECX + 0x20) + iStack_1158);
      fVar1 = *pfVar8;
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      fStack_1030 = pfStack_10c8[0xc] +
                    fVar3 * pfStack_10c8[8] + pfStack_10c8[4] * fVar2 + *pfStack_10c8 * fVar1;
      fStack_102c = pfStack_10c8[9] * fVar3 + pfStack_10c8[5] * fVar2 + pfStack_10c8[1] * fVar1 +
                    pfStack_10c8[0xd];
      fStack_1028 = pfStack_10c8[10] * fVar3 + pfStack_10c8[6] * fVar2 + pfStack_10c8[2] * fVar1 +
                    pfStack_10c8[0xe];
      fStack_1024 = fVar3 * pfStack_10c8[0xb] + fVar2 * pfStack_10c8[7] + pfStack_10c8[3] * fVar1 +
                    pfStack_10c8[0xf];
      fVar1 = pfVar8[4];
      fVar2 = pfVar8[5];
      uStack_1120 = 0x17;
      uStack_111e = 1;
      fVar3 = pfVar8[6];
      fStack_1070 = *(float *)(iVar4 + 0x110) * fVar3 +
                    fVar2 * *(float *)(iVar4 + 0x100) + fVar1 * *pfStack_10c4 +
                    *(float *)(iVar4 + 0x120);
      fStack_106c = *(float *)(iVar4 + 0x114) * fVar3 +
                    *(float *)(iVar4 + 0x104) * fVar2 + *(float *)(iVar4 + 0xf4) * fVar1 +
                    *(float *)(iVar4 + 0x124);
      fStack_1068 = *(float *)(iVar4 + 0x118) * fVar3 +
                    *(float *)(iVar4 + 0x108) * fVar2 + *(float *)(iVar4 + 0xf8) * fVar1 +
                    *(float *)(iVar4 + 0x128);
      fStack_1064 = fVar3 * *(float *)(iVar4 + 0x11c) +
                    fVar2 * *(float *)(iVar4 + 0x10c) + *(float *)(iVar4 + 0xfc) * fVar1 +
                    *(float *)(iVar4 + 300);
      uStack_111c = 0x7f7fffee;
      uStack_1118 = 0x7f7fffee;
      uStack_1114 = 0x5f7ffff0;
      FUN_00d44fe0(&uStack_1120,auStack_1100,afStack_1060,afStack_10a0,&uStack_1130,&uStack_1110,
                   &uStack_114c,&uStack_1138,&uStack_1144);
      FUN_00d45fa0(auStack_1100,&uStack_1130,&uStack_1110,pfVar8[8],&uStack_1144);
      iStack_1150 = iStack_1150 + 1;
      iStack_1158 = iStack_1158 + 0x30;
      iVar5 = iStack_1148;
    } while (iStack_1150 < iVar6);
  }
  FUN_00eee550(iVar6,*(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44),
               *(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(in_ECX + 0x50),in_ECX + 0x30,
               piStack_1020,iVar5,uStack_1144,param_1,param_2);
  uStack_101c = 0;
  if (-1 < (int)uStack_1018) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(piStack_1020,uStack_1018 * 4);
  }
  return;
}

