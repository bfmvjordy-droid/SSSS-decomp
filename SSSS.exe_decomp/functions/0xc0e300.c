// rea decompile_all
// name: FUN_00c0e300
// address: 0xc0e300
// body: available
// range: 0xc0e300-0xc0e7b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c0e300(int *param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  LPVOID pvVar22;
  float *pfVar23;
  int iVar24;
  uint uVar25;
  float *pfVar26;
  int iStack_1c4;
  float local_1b4;
  float local_1b0;
  float *local_1ac;
  float *local_1a8;
  float *local_1a4;
  float *local_1a0;
  float local_19c;
  LPVOID local_198;
  float local_194;
  float afStack_190 [4];
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float afStack_15c [3];
  undefined1 local_150 [256];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pvVar22 = TlsGetValue(DAT_022a7d4c);
  puVar9 = *(undefined4 **)((int)pvVar22 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar22 + 0xc)) {
    *puVar9 = "TtPredGskf3";
    uVar12 = rdtsc();
    local_1b4 = (float)uVar12;
    puVar9[1] = local_1b4;
    *(undefined4 **)((int)pvVar22 + 4) = puVar9 + 3;
  }
  local_1a4 = (float *)param_1[0x18];
  iVar24 = *(int *)(param_1[3] + 0x60);
  local_1a8 = (float *)0x0;
  local_198 = pvVar22;
  if (*(int *)(iVar24 + 0x10) == 0) {
LAB_00c0e458:
    if ((*(float *)(iVar24 + 0xc) < (float)local_1a4) && ((*(byte *)(param_3 + 0xb) & 0x10) == 0)) {
      param_4[3] = local_1a4;
      if (*(char *)(param_3 + 0xe) == '\0') goto LAB_00c0e76c;
      local_28 = *(float *)(param_1[3] + 0xc);
      piVar10 = (int *)*param_1;
      local_1a4 = (float *)param_1[1];
      piVar11 = (int *)*piVar10;
      local_30 = (float)piVar11[4];
      local_1a0 = (float *)*local_1a4;
      local_2c = local_1a0[4];
      local_50 = *param_4;
      local_4c = param_4[1];
      local_48 = param_4[2];
      local_24 = local_2c + local_30 + local_28;
      local_44 = param_4[3];
      local_40 = *param_4;
      local_24 = local_24 * local_24;
      local_3c = param_4[1];
      local_38 = param_4[2];
      local_34 = param_4[3];
      (**(code **)(*piVar11 + 0x28))
                (param_3 + 0x10 + (uint)*(byte *)(param_3 + 0xe) * 8,*(undefined1 *)(param_3 + 0xc),
                 local_150);
      uVar25 = (uint)*(byte *)(param_3 + 0xc);
      iVar24 = 0x10;
      pfVar23 = (float *)piVar10[2];
      pfVar26 = &local_19c;
      while( true ) {
        fVar5 = fStack_160;
        fVar4 = fStack_164;
        if (iVar24 == 0) break;
        *pfVar26 = *pfVar23;
        iVar24 = iVar24 + -1;
        pfVar23 = pfVar23 + 1;
        pfVar26 = pfVar26 + 1;
      }
      iVar24 = uVar25 - 1;
      pfVar23 = (float *)(local_150 + iVar24 * 0x10 + -4);
      do {
        fVar1 = pfVar23[-2];
        iVar24 = iVar24 + -1;
        fVar2 = pfVar23[-1];
        fVar15 = afStack_190[2] * fVar2;
        fVar16 = afStack_190[3] * fVar2;
        fVar17 = fVar2 * fStack_180;
        fVar3 = *pfVar23;
        fVar14 = fStack_178 * fVar3;
        fVar13 = fStack_174 * fVar3;
        fVar18 = fVar3 * fStack_170;
        pfVar23[-2] = fStack_16c + fStack_17c * fVar3 + afStack_190[1] * fVar2 + local_19c * fVar1;
        pfVar23[-1] = fVar14 + fVar15 + (float)local_198 * fVar1 + fStack_168;
        *pfVar23 = fVar13 + fVar16 + local_194 * fVar1 + fVar4;
        pfVar23[1] = fVar18 + fVar17 + afStack_190[0] * fVar1 + fVar5;
        pfVar23 = pfVar23 + -4;
      } while (-1 < iVar24);
      local_1a8 = afStack_15c + uVar25 * 4;
      (**(code **)((int)*local_1ac + 0x28))
                (iStack_1c4 + uVar25 * 2,*(undefined1 *)(param_3 + 0xd),local_1a8);
      pfVar23 = (float *)local_1a4[2];
      pfVar26 = afStack_190;
      for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar26 = *pfVar23;
        pfVar23 = pfVar23 + 1;
        pfVar26 = pfVar26 + 1;
      }
      iVar24 = *(byte *)(param_3 + 0xd) - 1;
      pfVar23 = (float *)((int)local_19c + iVar24 * 0x10 + 8);
      do {
        fVar4 = pfVar23[-2];
        iVar24 = iVar24 + -1;
        fVar5 = pfVar23[-1];
        fVar1 = *pfVar23;
        pfVar23[-2] = fStack_160 + fStack_170 * fVar1 + fStack_180 * fVar5 + afStack_190[0] * fVar4;
        pfVar23[-1] = fStack_16c * fVar1 + fStack_17c * fVar5 + afStack_190[1] * fVar4 +
                      afStack_15c[0];
        *pfVar23 = fStack_168 * fVar1 + fStack_178 * fVar5 + afStack_190[2] * fVar4 + afStack_15c[1]
        ;
        pfVar23[1] = fVar1 * fStack_164 + fVar5 * fStack_174 + afStack_190[3] * fVar4 +
                     afStack_15c[2];
        pfVar23 = pfVar23 + -4;
      } while (-1 < iVar24);
      uStack_1c = 0;
      uStack_20 = 0;
      local_1a8 = (float *)FUN_00d35960(param_3 + 0xc,local_150,0,param_5,param_1[4]);
      pvVar22 = local_198;
      if ((local_1a8 == (float *)0x0) || ((*(byte *)(param_3 + 0xb) & 0x80) == 0)) {
        if ((*(byte *)(param_3 + 0xe) != 0) && (iVar24 = param_5[0xc20], iVar24 != 0)) {
          **(int **)(iVar24 + 4) = *param_5 + (uint)*(byte *)(param_3 + 0xe) * -0x30;
          *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 4;
        }
        goto LAB_00c0e76c;
      }
      *param_5 = *param_5 + (uint)*(byte *)(param_3 + 0xe) * -0x30;
    }
  }
  else {
    iVar19 = *param_1;
    for (iVar20 = *(int *)(*param_1 + 0xc); iVar20 != 0; iVar20 = *(int *)(iVar20 + 0xc)) {
      iVar19 = iVar20;
    }
    iVar20 = param_1[1];
    for (iVar21 = *(int *)(param_1[1] + 0xc); iVar21 != 0; iVar21 = *(int *)(iVar21 + 0xc)) {
      iVar20 = iVar21;
    }
    local_1b0 = *(float *)(iVar20 + 0x4c);
    if (*(float *)(iVar19 + 0x4c) <= *(float *)(iVar20 + 0x4c)) {
      local_1b0 = *(float *)(iVar19 + 0x4c);
    }
    local_1a0 = (float *)param_4[3];
    local_19c = *(float *)(iVar24 + 0x1c) * local_1b0 + (float)local_1a0;
    local_194 = local_1b0 * *(float *)(iVar24 + 0x18);
    local_1b4 = local_19c;
    if (local_194 <= local_19c) {
      local_1b4 = local_194;
    }
    if (local_1b4 <= (float)local_1a4) goto LAB_00c0e458;
    local_1a0 = (float *)(*(float *)(iVar24 + 0x2c) * local_1b0 + (float)local_1a0);
    local_1a4 = (float *)(local_1b0 * *(float *)(iVar24 + 0x28));
    local_1ac = local_1a0;
    if ((float)local_1a4 <= (float)local_1a0) {
      local_1ac = local_1a4;
    }
    FUN_00d3a260(param_1,&local_1b0,&local_1b4,&local_1ac,param_3,param_4,param_5);
  }
  FUN_00d37820(param_1,param_2,param_3,param_3,param_3 + 0xc,param_4,local_1a8,param_5);
LAB_00c0e76c:
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_3 + 0xe);
  bVar6 = *(byte *)(param_3 + 0xe);
  bVar7 = *(byte *)(param_3 + 0xd);
  bVar8 = *(byte *)(param_3 + 0xc);
  puVar9 = *(undefined4 **)((int)pvVar22 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar22 + 0xc)) {
    *puVar9 = &DAT_0186626c;
    uVar12 = rdtsc();
    puVar9[1] = (int)uVar12;
    *(undefined4 **)((int)pvVar22 + 4) = puVar9 + 3;
  }
  return (((uint)bVar7 + (uint)bVar6 * 4 + (uint)bVar8) * 2 + 0x1f & 0xfffffff0) + param_3;
}

