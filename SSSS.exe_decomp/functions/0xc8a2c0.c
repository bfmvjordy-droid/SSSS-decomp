// rea decompile_all
// name: FUN_00c8a2c0
// address: 0xc8a2c0
// body: available
// range: 0xc8a2c0-0xc8a76a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c8a2c0(undefined4 *param_1,undefined4 *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  float fVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iStack_184;
  int iStack_17c;
  int iStack_174;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 auStack_110 [8];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e0;
  int iStack_dc;
  float *pfStack_d8;
  float *pfStack_d4;
  undefined4 uStack_c4;
  int *piStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  int aiStack_a4 [36];
  float fStack_14;
  
  (*(code *)param_1[0x17])(param_1,param_2,param_2[1],8);
  puVar8 = param_1;
  puVar10 = auStack_110;
  for (iVar6 = 0x18; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  param_2[1] = 0;
  uStack_c4 = 0;
  piStack_b0 = aiStack_a4;
  iVar6 = param_1[0x13];
  uStack_a8 = 0x80000020;
  iVar9 = param_1[0xc] - *(int *)(*(int *)(iVar6 + 0x14) + 0xa0);
  iStack_dc = *(int *)(**(int **)(iVar6 + 0x38) + 0xa0) + iVar9;
  pfStack_d4 = (float *)(**(int **)(iVar6 + 0x38) + 0xf0);
  uStack_ec = 0x3f800000;
  aiStack_a4[0] = iStack_dc - iVar9;
  iVar11 = *(int *)(iVar6 + 0x3c) + -1;
  uStack_ac = 1;
  uStack_f0 = auStack_110[2];
  iStack_184 = FUN_00ef0f60(*param_2);
  iStack_17c = 0;
  if (0 < iVar11) {
    iStack_174 = 0;
    do {
      iStack_e0 = iStack_dc;
      pfStack_d8 = pfStack_d4;
      iVar4 = *(int *)(*(int *)(iVar6 + 0x38) + 4 + iStack_17c * 4);
      iStack_dc = *(int *)(iVar4 + 0xa0) + iVar9;
      iVar5 = iStack_dc - iVar9;
      if (uStack_ac == (uStack_a8 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&piStack_b0,4);
      }
      if (piStack_b0 + uStack_ac != (int *)0x0) {
        piStack_b0[uStack_ac] = iVar5;
      }
      uStack_ac = uStack_ac + 1;
      iVar5 = *(int *)(in_ECX + 0x20);
      pfStack_d4 = (float *)(iVar4 + 0xf0);
      fVar2 = *(float *)(iVar5 + iStack_174);
      fVar3 = *(float *)(iVar5 + 4 + iStack_174);
      fVar7 = *(float *)(iVar5 + 8 + iStack_174);
      fStack_140 = pfStack_d8[0xc] +
                   pfStack_d8[8] * fVar7 + fVar3 * pfStack_d8[4] + *pfStack_d8 * fVar2;
      fStack_13c = pfStack_d8[0xd] +
                   pfStack_d8[9] * fVar7 + pfStack_d8[5] * fVar3 + pfStack_d8[1] * fVar2;
      fStack_138 = pfStack_d8[0xe] +
                   pfStack_d8[10] * fVar7 + pfStack_d8[6] * fVar3 + pfStack_d8[2] * fVar2;
      pfVar1 = (float *)(iStack_174 + 0x10 + iVar5);
      fStack_134 = pfStack_d8[0xf] +
                   fVar7 * pfStack_d8[0xb] + fVar3 * pfStack_d8[7] + pfStack_d8[3] * fVar2;
      fVar2 = *pfVar1;
      fVar3 = pfVar1[1];
      fVar7 = pfVar1[2];
      fStack_130 = *(float *)(iVar4 + 0x120) +
                   *(float *)(iVar4 + 0x110) * fVar7 +
                   fVar3 * *(float *)(iVar4 + 0x100) + fVar2 * *pfStack_d4;
      fStack_12c = *(float *)(iVar4 + 0x124) +
                   *(float *)(iVar4 + 0x114) * fVar7 +
                   *(float *)(iVar4 + 0x104) * fVar3 + *(float *)(iVar4 + 0xf4) * fVar2;
      fStack_128 = *(float *)(iVar4 + 0x128) +
                   *(float *)(iVar4 + 0x118) * fVar7 +
                   *(float *)(iVar4 + 0x108) * fVar3 + *(float *)(iVar4 + 0xf8) * fVar2;
      fStack_124 = *(float *)(iVar4 + 300) +
                   fVar7 * *(float *)(iVar4 + 0x11c) +
                   fVar3 * *(float *)(iVar4 + 0x10c) + *(float *)(iVar4 + 0xfc) * fVar2;
      fStack_120 = fStack_140 - fStack_130;
      fStack_11c = fStack_13c - fStack_12c;
      fStack_118 = fStack_138 - fStack_128;
      fStack_14 = fStack_134 - fStack_124;
      fVar3 = fStack_118 * fStack_118 + fStack_11c * fStack_11c + fStack_120 * fStack_120;
      fVar2 = 0.0;
      if (0.0 < fVar3) {
        fVar2 = fVar3 * 0.5;
        fVar7 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
        fVar7 = fVar7 * 1.5 - fVar7 * fVar2 * fVar7 * fVar7;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar2 * fVar7 * fVar7;
        fVar2 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar2;
      }
      fStack_120 = fVar2 * fStack_120;
      fStack_11c = fStack_11c * fVar2;
      fStack_118 = fStack_118 * fVar2;
      fStack_114 = fStack_14 * fVar2;
      fVar3 = fVar3 * fVar2;
      if (fVar3 <= 0.0) {
        fStack_114 = DAT_01b0579c;
        fStack_118 = DAT_01b05798;
        fStack_11c = DAT_01b05794;
        fStack_120 = DAT_01b05790;
      }
      fVar2 = DAT_01b055e0;
      if (DAT_01b055e0 < fVar3) {
        fVar2 = fVar3;
      }
      FUN_00c43840(&fStack_140,auStack_110,iStack_184,
                   *(float *)(iStack_174 + 0x20 + *(int *)(in_ECX + 0x20)) - fVar2);
      iStack_184 = iStack_184 + 0x30;
      iStack_174 = iStack_174 + 0x30;
      iStack_17c = iStack_17c + 1;
    } while (iStack_17c < iVar11);
  }
  FUN_00eee910(iVar11,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
               *(undefined4 *)(in_ECX + 0x34),piStack_b0,iVar9,iStack_184,param_1,param_2);
  uStack_ac = 0;
  if (-1 < (int)uStack_a8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(piStack_b0,uStack_a8 * 4);
  }
  return;
}

