// rea decompile_all
// name: FUN_00c402f0
// address: 0xc402f0
// body: available
// range: 0xc402f0-0xc40c0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c402f0(int param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  float unaff_EBX;
  float10 fVar8;
  float fVar9;
  float afStack_174 [4];
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float afStack_154 [4];
  float fStack_144;
  float fStack_140;
  float afStack_13c [2];
  undefined1 auStack_134 [8];
  undefined4 uStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 *puStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  (**(code **)(param_1 + 0x5c))(param_1,param_2,*(undefined4 *)(param_2 + 4),8);
  FUN_009ae8f0(*(undefined4 *)(param_1 + 0x3c),in_ECX + 0x70);
  FUN_009ae8f0(*(undefined4 *)(param_1 + 0x38),in_ECX + 0x30);
  fVar2 = fStack_60 - fStack_a0;
  fStack_164 = *(float *)(param_2 + 4);
  fStack_5c = fStack_5c - fStack_9c;
  fStack_58 = fStack_58 - fStack_98;
  afStack_154[3] = fStack_a8 * fStack_58 + fStack_ac * fStack_5c + fStack_b0 * fVar2;
  afStack_154[1] = fStack_c8 * fStack_58 + fStack_cc * fStack_5c + fStack_d0 * fVar2;
  afStack_154[2] = fStack_58 * fStack_b8 + fStack_c0 * fVar2 + fStack_bc * fStack_5c;
  fStack_144 = afStack_154[3];
  fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x14))
                             (*(undefined4 *)((int)fStack_164 + 0x40),afStack_154 + 1,
                              afStack_154 + 1);
  *(float *)((int)afStack_174[1] + 0x40) = (float)fVar8;
  fStack_5c = fStack_ac +
              fStack_bc * afStack_154[0] + fStack_cc * fStack_158 + fStack_dc * fStack_15c;
  fStack_58 = fStack_b8 * afStack_154[0] + fStack_c8 * fStack_158 + fStack_d8 * fStack_15c +
              fStack_a8;
  fStack_54 = fStack_b4 * afStack_154[0] + fStack_c4 * fStack_158 + fStack_d4 * fStack_15c +
              fStack_a4;
  fStack_50 = afStack_154[0] * fStack_b0 + fStack_158 * fStack_c0 + fStack_d0 * fStack_15c +
              fStack_a0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x18))((float)fVar8,afStack_13c);
  afStack_174[0] = fStack_c4 * afStack_13c[0] + fStack_d4 * fStack_140 + fStack_e4 * fStack_144;
  afStack_174[1] = fStack_c0 * afStack_13c[0] + fStack_d0 * fStack_140 + fStack_e0 * fStack_144;
  fVar9 = 2.8026e-45;
  afStack_174[2] = fStack_bc * afStack_13c[0] + fStack_cc * fStack_140 + fStack_dc * fStack_144;
  afStack_174[3] = fStack_b8 * afStack_13c[0] + fStack_140 * fStack_c8 + fStack_d8 * fStack_144;
  fVar2 = ABS(afStack_174[0]);
  bVar1 = fVar2 <= ABS(afStack_174[1]);
  if (!bVar1) {
    fVar2 = ABS(afStack_174[1]);
  }
  uVar7 = (uint)!bVar1;
  if (fVar2 <= ABS(afStack_174[2])) {
    uVar7 = 2;
  }
  afStack_154[0] = 0.0;
  afStack_154[1] = 0.0;
  afStack_154[2] = 0.0;
  afStack_154[bVar1] = afStack_174[uVar7];
  afStack_154[uVar7] = -afStack_174[bVar1];
  fVar2 = afStack_154[2] * afStack_154[2] +
          afStack_154[1] * afStack_154[1] + afStack_154[0] * afStack_154[0];
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar3 = fVar2 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar2 = fVar9 * 1.5 - fVar9 * fVar3 * fVar9 * fVar9;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
    afStack_154[3] = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
  }
  else {
    afStack_154[3] = 0.0;
  }
  afStack_154[0] = afStack_154[3] * afStack_154[0];
  afStack_154[1] = afStack_154[1] * afStack_154[3];
  afStack_154[2] = afStack_154[2] * afStack_154[3];
  afStack_154[3] = afStack_154[3] * 0.0;
  fStack_144 = afStack_154[2] * afStack_174[1] - afStack_154[1] * afStack_174[2];
  fStack_140 = afStack_174[2] * afStack_154[0] - afStack_154[2] * afStack_174[0];
  afStack_13c[0] = afStack_154[1] * afStack_174[0] - afStack_174[1] * afStack_154[0];
  afStack_13c[1] = 0.0;
  fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x24))
                             (*(undefined4 *)((int)unaff_EBX + 0x40));
  fVar8 = -fVar8;
  afStack_174[3] = (float)((float10)unaff_EBX * fVar8 + (float10)fStack_78);
  fStack_164 = (float)((float10)afStack_174[0] * fVar8 + (float10)fStack_74);
  fStack_160 = (float)((float10)afStack_174[1] * fVar8 + (float10)fStack_70);
  fStack_15c = (float)(fVar8 * (float10)afStack_174[2] + (float10)fStack_6c);
  if (0.0 < *(float *)(in_ECX + 0x24)) {
    fStack_108 = *(float *)(in_ECX + 0x24);
    fStack_10c = afStack_174[2];
    puStack_114 = (undefined4 *)afStack_174[0];
    fStack_110 = afStack_174[1];
    fStack_128 = afStack_174[3];
    fStack_124 = fStack_164;
    fStack_120 = fStack_160;
    fStack_11c = fStack_15c;
    fStack_118 = unaff_EBX;
    fStack_104 = fVar9;
    FUN_00c42c70(&fStack_128,param_1,param_2);
  }
  fStack_58 = fStack_78;
  fStack_4c = fStack_6c;
  fStack_54 = fStack_74;
  fStack_50 = fStack_70;
  fStack_40 = fStack_60;
  uStack_48 = uStack_68;
  uStack_44 = uStack_64;
  fStack_34 = afStack_154[0];
  fStack_3c = fStack_5c;
  fStack_38 = fStack_158;
  fStack_30 = afStack_154[1];
  fStack_2c = afStack_154[2];
  FUN_00c42f70(&fStack_58,param_1,param_2);
  fStack_34 = fStack_144;
  fStack_38 = afStack_154[3];
  fStack_30 = fStack_140;
  fStack_2c = afStack_13c[0];
  FUN_00c42f70(&fStack_58,param_1,param_2);
  if ('\x01' < *(char *)(in_ECX + 0x28)) {
    fStack_11c = afStack_174[2];
    fStack_124 = afStack_174[0];
    fStack_120 = afStack_174[1];
    fStack_100 = fStack_80;
    fStack_108 = fStack_88;
    fStack_104 = fStack_84;
    puStack_114 = (undefined4 *)fStack_94;
    fStack_fc = fStack_7c;
    fStack_118 = fStack_98;
    fStack_110 = fStack_90;
    fStack_10c = fStack_8c;
    fStack_128 = unaff_EBX;
    FUN_00c42a90(&fStack_128,param_1,param_2);
    fStack_118 = -fStack_88;
    puStack_114 = (undefined4 *)-fStack_84;
    fStack_104 = fStack_94;
    fStack_108 = fStack_98;
    fStack_110 = -fStack_80;
    fStack_10c = -fStack_7c;
    fStack_100 = fStack_90;
    fStack_fc = fStack_8c;
    FUN_00c42a90(&fStack_128,param_1,param_2);
    if (*(char *)(in_ECX + 0x28) == '\x03') {
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x28))
                (*(undefined4 *)((int)fVar9 + 0x40),afStack_154 + 3);
      fStack_120 = fStack_80;
      fStack_128 = fStack_88;
      fStack_124 = fStack_84;
      puStack_114 = (undefined4 *)fStack_a4;
      fStack_11c = fStack_7c;
      fStack_118 = fStack_a8;
      fStack_110 = fStack_a0;
      fStack_10c = fStack_9c;
      fStack_108 = -(fStack_c8 * fStack_140 + fStack_d8 * fStack_144 + fStack_e8 * afStack_154[3]);
      fStack_104 = -(fStack_c4 * fStack_140 + fStack_d4 * fStack_144 + fStack_e4 * afStack_154[3]);
      fStack_100 = -(fStack_c0 * fStack_140 + fStack_d0 * fStack_144 + fStack_e0 * afStack_154[3]);
      fStack_fc = -(fStack_140 * fStack_bc + fStack_144 * fStack_cc + fStack_dc * afStack_154[3]);
      FUN_00c42a90(&fStack_128,param_1,param_2);
    }
  }
  pcVar4 = (char *)(**(code **)(**(int **)(in_ECX + 0x20) + 0x2c))((int)&uStack_12c + 3);
  if (*pcVar4 == '\0') {
    uStack_12c = fStack_7c;
    fStack_124 = fStack_74;
    fStack_128 = fStack_78;
    fStack_120 = fStack_70;
    fStack_118 = afStack_174[3];
    fStack_11c = afStack_174[2];
    puStack_114 = (undefined4 *)fStack_164;
    fStack_110 = fStack_160;
    puVar5 = (undefined4 *)(**(int **)(in_ECX + 0x20) + 0x24);
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x1c))();
    fVar8 = (float10)(*(code *)*puVar5)((float)fVar8);
    fStack_100 = (float)fVar8;
    puVar6 = (undefined4 *)(**(int **)(in_ECX + 0x20) + 0x24);
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x20))();
    fVar8 = (float10)(*(code *)*puVar6)((float)fVar8);
    fStack_100 = (float)fVar8;
    puStack_114 = puVar5;
    fStack_10c = fVar9;
    FUN_00c43e20(auStack_134,param_1,param_2);
  }
  return;
}

