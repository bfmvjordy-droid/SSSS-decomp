// rea decompile_all
// name: FUN_00a35270
// address: 0xa35270
// body: available
// range: 0xa35270-0xa35b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a35270(int param_1,char param_2,undefined4 param_3,int *param_4,int *param_5,int *param_6
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  double *pdVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  double *pdVar17;
  char local_1a9;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_184;
  uint local_180;
  int local_17c;
  uint local_178;
  int local_174;
  uint local_170;
  int local_16c;
  undefined4 local_158;
  uint local_154;
  int local_150;
  uint local_144;
  undefined4 local_140;
  uint local_13c;
  int local_134;
  int local_130;
  int local_12c;
  uint local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_11c;
  uint local_110;
  undefined4 local_104;
  uint local_fc;
  undefined4 local_f0;
  undefined1 local_e0 [48];
  double local_b0 [21];
  
  iVar6 = *(int *)(in_ECX + 0x10);
  iVar1 = param_1 * 0x24;
  iVar10 = *(int *)(iVar6 + 0x14) + iVar1;
  if (*(int *)(iVar6 + 0x30) == 0) {
    *param_6 = *(int *)(iVar6 + 0xc);
    if (*(uint *)(iVar6 + 0xc) == (*(uint *)(iVar6 + 0x10) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,iVar6 + 8,0x40);
    }
    *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
  }
  else {
    *param_6 = **(int **)(iVar6 + 0x2c);
    piVar16 = (int *)(iVar6 + 0x30);
    *piVar16 = *piVar16 + -1;
    if (*piVar16 != 0) {
      **(undefined4 **)(iVar6 + 0x2c) = (*(undefined4 **)(iVar6 + 0x2c))[*(int *)(iVar6 + 0x30)];
    }
  }
  puVar13 = (undefined4 *)(*param_6 * 0x40 + *(int *)(iVar6 + 8));
  *puVar13 = *(undefined4 *)(*(int *)(iVar10 + 8) * 0x20 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20))
  ;
  iVar6 = *(int *)(iVar10 + 0x10);
  if (iVar6 == 0xfffffff) {
    iVar6 = *(int *)(*(int *)(iVar10 + 0xc) * 0x20 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20));
  }
  puVar13[1] = iVar6;
  puVar13[2] = param_3;
  iVar6 = *(int *)(in_ECX + 0x14);
  local_1a4 = 0;
  pdVar11 = local_b0;
  do {
    puVar14 = (undefined4 *)(puVar13[local_1a4] * 0x40 + *(int *)(iVar6 + 0x20));
    if ((puVar13[local_1a4] & 0x10000000) == 0) {
      puVar15 = puVar14;
      pdVar17 = pdVar11 + -6;
      for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
        *(undefined4 *)pdVar17 = *puVar15;
        puVar15 = puVar15 + 1;
        pdVar17 = (double *)((int)pdVar17 + 4);
      }
      puVar14 = puVar14 + 8;
      pdVar17 = pdVar11 + -2;
      for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
        *(undefined4 *)pdVar17 = *puVar14;
        puVar14 = puVar14 + 1;
        pdVar17 = (double *)((int)pdVar17 + 4);
      }
    }
    else {
      FUN_009f5650(puVar14,&local_180,0xe);
      iVar10 = local_17c + (uint)(local_180 != 0);
      local_17c = -iVar10;
      uVar7 = puVar14[4];
      local_104 = puVar14[5];
      local_110 = puVar14[6];
      iVar3 = local_174 + (uint)(local_178 != 0);
      local_174 = -iVar3;
      iVar4 = local_16c + (uint)(local_170 != 0);
      local_13c = uVar7 << 0x15;
      uVar8 = (uint)puVar14[7] >> 0xb;
      local_16c = -iVar4;
      uVar9 = local_13c | uVar8;
      local_154 = uVar8 << 0xb | puVar14[7] & 0x7ff;
      local_144 = ~((uint)((int)uVar9 < 0) * -0x800 | (uint)((int)uVar9 >> 0x1f) >> 0x15);
      local_150 = ~local_110 + 1;
      local_f0 = 0;
      local_12c = ~local_154 + (uint)(0xfffffffe < ~local_110);
      *(uint *)((int)pdVar11 + -0x2c) = iVar10 * -0x4000 | -local_180 >> 0x12;
      *(uint *)(pdVar11 + -6) = local_180 * -0x4000;
      *(uint *)((int)pdVar11 + -0x24) = iVar3 * -0x4000 | -local_178 >> 0x12;
      *(uint *)(pdVar11 + -5) = local_178 * -0x4000;
      *(uint *)((int)pdVar11 + -0x1c) = iVar4 * -0x4000 | -local_170 >> 0x12;
      *(uint *)(pdVar11 + -4) = local_170 * -0x4000;
      local_11c = local_150 * 0x200000;
      local_128 = ~(uVar7 & 0x7ff) + (uint)(local_150 == 0 && local_12c == 0) & 0x7ff;
      local_124 = 0;
      *(uint *)(pdVar11 + -4) = *(uint *)(pdVar11 + -4) | local_128;
      *(undefined4 *)((int)pdVar11 + -0x1c) = *(undefined4 *)((int)pdVar11 + -0x1c);
      *(int *)(pdVar11 + -3) = local_150;
      *(int *)((int)pdVar11 + -0x14) = local_12c;
      local_120 = 0;
      pdVar11[-2] = -*(double *)(puVar14 + 8);
      pdVar11[-1] = -*(double *)(puVar14 + 10);
      *pdVar11 = -*(double *)(puVar14 + 0xc);
      pdVar11[1] = -*(double *)(puVar14 + 0xe);
      local_180 = -local_180;
      local_178 = -local_178;
      local_170 = -local_170;
      local_130 = local_150;
      local_fc = local_154;
    }
    local_1a4 = local_1a4 + 1;
    pdVar11 = pdVar11 + 8;
  } while (local_1a4 < 3);
  FUN_00a1e8a0(local_e0,puVar13 + 8);
  puVar13[0xe] = 0;
  puVar13[0xf] = 0x3ff00000;
  iVar6 = *(int *)(in_ECX + 0x10);
  if (*(int *)(iVar6 + 0x3c) == 0) {
    *param_4 = *(int *)(iVar6 + 0x18);
    if (*(uint *)(iVar6 + 0x18) == (*(uint *)(iVar6 + 0x1c) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,iVar6 + 0x14,0x24);
    }
    *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
  }
  else {
    *param_4 = **(int **)(iVar6 + 0x38);
    piVar16 = (int *)(iVar6 + 0x3c);
    *piVar16 = *piVar16 + -1;
    if (*piVar16 != 0) {
      **(undefined4 **)(iVar6 + 0x38) = (*(undefined4 **)(iVar6 + 0x38))[*(int *)(iVar6 + 0x3c)];
    }
  }
  iVar10 = *(int *)(iVar6 + 0x14) + *param_4 * 0x24;
  *(undefined4 *)(iVar10 + 0x10) = 0xfffffff;
  *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
  *(int *)(iVar10 + 0x18) = *param_4;
  *(undefined4 *)(iVar10 + 0x1c) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x20) = 0xffffffff;
  piVar16 = (int *)(*(int *)(iVar6 + 0x14) + *param_4 * 0x24);
  piVar5 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + iVar1);
  if (param_2 == '\0') {
    iVar6 = *piVar5;
  }
  else {
    iVar6 = *param_6;
  }
  *piVar16 = iVar6;
  if (param_2 == '\0') {
    iVar6 = *param_6;
  }
  else {
    iVar6 = piVar5[1];
  }
  piVar16[1] = iVar6;
  piVar16[2] = piVar5[2];
  piVar16[3] = piVar5[3];
  piVar16[4] = piVar5[4];
  piVar16[6] = *param_4;
  iVar6 = *(int *)(in_ECX + 0x10);
  if (*(int *)(iVar6 + 0x3c) == 0) {
    *param_5 = *(int *)(iVar6 + 0x18);
    if (*(uint *)(iVar6 + 0x18) == (*(uint *)(iVar6 + 0x1c) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,iVar6 + 0x14,0x24);
    }
    *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
  }
  else {
    *param_5 = **(int **)(iVar6 + 0x38);
    piVar16 = (int *)(iVar6 + 0x3c);
    *piVar16 = *piVar16 + -1;
    if (*piVar16 != 0) {
      **(undefined4 **)(iVar6 + 0x38) = (*(undefined4 **)(iVar6 + 0x38))[*(int *)(iVar6 + 0x3c)];
    }
  }
  iVar10 = *(int *)(iVar6 + 0x14) + *param_5 * 0x24;
  *(undefined4 *)(iVar10 + 0x10) = 0xfffffff;
  *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
  *(int *)(iVar10 + 0x18) = *param_5;
  *(undefined4 *)(iVar10 + 0x1c) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x20) = 0xffffffff;
  piVar16 = (int *)(*(int *)(iVar6 + 0x14) + *param_5 * 0x24);
  piVar5 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + iVar1);
  if (param_2 == '\0') {
    iVar6 = *param_6;
  }
  else {
    iVar6 = *piVar5;
  }
  *piVar16 = iVar6;
  if (param_2 == '\0') {
    iVar6 = piVar5[1];
  }
  else {
    iVar6 = *param_6;
  }
  piVar16[1] = iVar6;
  piVar16[2] = piVar5[2];
  piVar16[3] = piVar5[3];
  piVar16[4] = piVar5[4];
  piVar16[6] = *param_5;
  if (*(char *)(in_ECX + 0x18) != '\0') {
    local_184 = *param_4;
    local_19c = *param_5;
    iVar6 = *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + 0x18 + iVar1);
    while (iVar10 = iVar6, iVar10 != -1) {
      iVar6 = *(int *)(in_ECX + 0x10);
      local_134 = iVar10 * 0x24;
      piVar16 = (int *)(*(int *)(iVar6 + 0x14) + local_134);
      if (iVar10 != param_1) {
        if (*(int *)(iVar6 + 0x3c) == 0) {
          local_1a0 = *(int *)(iVar6 + 0x18);
          if (*(uint *)(iVar6 + 0x18) == (*(uint *)(iVar6 + 0x1c) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,iVar6 + 0x14,0x24);
          }
          *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
        }
        else {
          local_1a0 = **(int **)(iVar6 + 0x38);
          piVar16 = (int *)(iVar6 + 0x3c);
          *piVar16 = *piVar16 + -1;
          if (*piVar16 != 0) {
            **(undefined4 **)(iVar6 + 0x38) =
                 (*(undefined4 **)(iVar6 + 0x38))[*(int *)(iVar6 + 0x3c)];
          }
        }
        iVar3 = local_1a0 * 0x24;
        iVar6 = *(int *)(iVar6 + 0x14) + iVar3;
        *(undefined4 *)(iVar6 + 0x10) = 0xfffffff;
        *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
        *(int *)(iVar6 + 0x18) = local_1a0;
        *(undefined4 *)(iVar6 + 0x1c) = 0xffffffff;
        *(undefined4 *)(iVar6 + 0x20) = 0xffffffff;
        iVar6 = *(int *)(in_ECX + 0x10);
        if (*(int *)(iVar6 + 0x3c) == 0) {
          local_1a4 = *(int *)(iVar6 + 0x18);
          if (*(uint *)(iVar6 + 0x18) == (*(uint *)(iVar6 + 0x1c) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,iVar6 + 0x14,0x24);
          }
          *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
        }
        else {
          local_1a4 = **(int **)(iVar6 + 0x38);
          piVar16 = (int *)(iVar6 + 0x3c);
          *piVar16 = *piVar16 + -1;
          if (*piVar16 != 0) {
            **(undefined4 **)(iVar6 + 0x38) =
                 (*(undefined4 **)(iVar6 + 0x38))[*(int *)(iVar6 + 0x3c)];
          }
        }
        iVar2 = local_1a4 * 0x24;
        iVar6 = *(int *)(iVar6 + 0x14) + iVar2;
        *(undefined4 *)(iVar6 + 0x10) = 0xfffffff;
        *(int *)(iVar6 + 0x18) = local_1a4;
        *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
        *(undefined4 *)(iVar6 + 0x1c) = 0xffffffff;
        *(undefined4 *)(iVar6 + 0x20) = 0xffffffff;
        iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
        iVar12 = *(int *)(local_134 + 0x1c + iVar6) * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
        iVar4 = *(int *)(local_134 + iVar6);
        piVar16 = (int *)(local_134 + iVar6);
        if (*(int *)(iVar1 + iVar6) == iVar4) {
          local_1a9 = param_2;
        }
        else {
          local_1a9 = param_2 == '\0';
        }
        if (local_1a9 != '\0') {
          iVar4 = *param_6;
        }
        *(int *)(iVar3 + iVar6) = iVar4;
        if (local_1a9 == '\0') {
          iVar4 = *param_6;
        }
        else {
          iVar4 = piVar16[1];
        }
        *(int *)(iVar3 + 4 + iVar6) = iVar4;
        *(int *)(iVar3 + 8 + iVar6) = piVar16[2];
        *(int *)(iVar3 + 0xc + iVar6) = piVar16[3];
        *(int *)(iVar3 + 0x10 + iVar6) = piVar16[4];
        *(int *)(iVar3 + 0x20 + iVar6) = piVar16[8];
        *(int *)(iVar3 + 0x1c + iVar6) = piVar16[7];
        if (*(char *)(in_ECX + 0x18) != '\0') {
          iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
          iVar6 = iVar4 + local_184 * 0x24;
          *(undefined4 *)(iVar3 + 0x18 + iVar4) = *(undefined4 *)(iVar4 + 0x18 + local_184 * 0x24);
          piVar5 = (int *)(iVar6 + 0x14);
          if (*piVar5 != -1) {
            do {
              iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14) + *piVar5 * 0x24;
              piVar5 = (int *)(iVar6 + 0x14);
            } while (*(int *)(iVar6 + 0x14) != -1);
          }
          *(int *)(iVar6 + 0x14) = local_1a0;
        }
        piVar5 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + iVar2);
        local_184 = local_1a0;
        if (local_1a9 == '\0') {
          iVar6 = *param_6;
        }
        else {
          iVar6 = *piVar16;
        }
        *piVar5 = iVar6;
        if (local_1a9 == '\0') {
          iVar6 = piVar16[1];
        }
        else {
          iVar6 = *param_6;
        }
        piVar5[1] = iVar6;
        piVar5[2] = piVar16[2];
        piVar5[3] = piVar16[3];
        piVar5[4] = piVar16[4];
        piVar5[8] = *(int *)(iVar12 + 0x20);
        piVar5[7] = piVar16[7];
        if (*(char *)(in_ECX + 0x18) != '\0') {
          iVar3 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
          iVar6 = iVar3 + local_19c * 0x24;
          *(undefined4 *)(iVar2 + 0x18 + iVar3) = *(undefined4 *)(iVar3 + 0x18 + local_19c * 0x24);
          piVar5 = (int *)(iVar6 + 0x14);
          if (*piVar5 != -1) {
            do {
              iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14) + *piVar5 * 0x24;
              piVar5 = (int *)(iVar6 + 0x14);
            } while (*(int *)(iVar6 + 0x14) != -1);
          }
          *(int *)(iVar6 + 0x14) = local_1a4;
        }
        local_19c = local_1a4;
        iVar6 = *(int *)(iVar12 + 0x20) + 1;
        uVar7 = *(uint *)(iVar12 + 0x24) & 0x3fffffff;
        if ((int)uVar7 < iVar6) {
          iVar3 = uVar7 * 2;
          if (iVar3 <= iVar6) {
            iVar3 = iVar6;
          }
          FUN_009afb80(&local_158,&PTR_vftable_01b05524,iVar12 + 0x1c,iVar3,4);
        }
        else {
          local_158 = 0;
        }
        *(int *)(iVar12 + 0x20) = iVar6;
        iVar6 = *(int *)(iVar12 + 0x1c);
        *(int *)(iVar6 + piVar16[8] * 4) = local_1a0;
        *(int *)(iVar6 + -4 + *(int *)(iVar12 + 0x20) * 4) = local_1a4;
        iVar6 = *(int *)(iVar12 + 0x14) + 1;
        uVar7 = *(uint *)(iVar12 + 0x18) & 0x3fffffff;
        if ((int)uVar7 < iVar6) {
          iVar3 = uVar7 * 2;
          if (iVar3 <= iVar6) {
            iVar3 = iVar6;
          }
          FUN_009afb80(&local_140,&PTR_vftable_01b05524,iVar12 + 0x10,iVar3,4);
        }
        else {
          local_140 = 0;
        }
        *(int *)(iVar12 + 0x14) = iVar6;
        *(int *)(*(int *)(iVar12 + 0x10) + -4 + iVar6 * 4) = *param_6;
      }
      iVar6 = piVar16[5];
      if (iVar10 != param_1) {
        iVar3 = *(int *)(in_ECX + 0x10);
        if (*(uint *)(iVar3 + 0x3c) == (*(uint *)(iVar3 + 0x40) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar3 + 0x38),4);
        }
        *(int *)(*(int *)(iVar3 + 0x38) + *(int *)(iVar3 + 0x3c) * 4) = iVar10;
        *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + 1;
        *(undefined4 *)(*(int *)(iVar3 + 0x14) + iVar10 * 0x24) = 0xffffffff;
      }
    }
  }
  return;
}

