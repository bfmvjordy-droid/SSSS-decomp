// rea decompile_all
// name: FUN_00c02310
// address: 0xc02310
// body: available
// range: 0xc02310-0xc02868 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c02310(int *param_1,int param_2,int param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  char cVar6;
  ushort uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  char cStack_165;
  uint local_164;
  undefined1 *local_160;
  int *local_15c;
  int local_158;
  uint local_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float local_140 [4];
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  int local_fc;
  float local_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined1 local_dc [2];
  undefined1 local_da [22];
  undefined1 auStack_c4 [4];
  undefined1 local_c0 [16];
  float local_b0 [4];
  undefined1 local_a0 [32];
  float local_80 [19];
  float local_34;
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar3 = "TtCapsTri3";
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
  }
  local_158 = *(int *)*param_1;
  piVar4 = (int *)param_1[1];
  local_15c = (int *)*piVar4;
  pfVar9 = (float *)((int *)*param_1)[2];
  pfVar11 = local_140;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar11 = pfVar11 + 1;
  }
  cVar6 = '\0';
  iVar10 = 1;
  pfVar9 = local_b0 + 2;
  pfVar11 = (float *)(local_158 + 0x38);
  do {
    fVar12 = pfVar11[-2];
    iVar10 = iVar10 + -1;
    fVar1 = pfVar11[-1];
    fVar2 = *pfVar11;
    pfVar9[-2] = local_110 + local_120 * fVar2 + local_130 * fVar1 + local_140[0] * fVar12;
    pfVar9[-1] = local_11c * fVar2 + local_12c * fVar1 + local_140[1] * fVar12 + local_10c;
    *pfVar9 = local_118 * fVar2 + local_128 * fVar1 + local_140[2] * fVar12 + local_108;
    pfVar9[1] = fVar2 * local_114 + fVar1 * local_124 + local_140[3] * fVar12 + local_104;
    pfVar9 = pfVar9 + -4;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar10);
  pfVar9 = (float *)piVar4[2];
  pfVar11 = local_140;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar11 = pfVar11 + 1;
  }
  iVar10 = 2;
  pfVar9 = local_80 + 2;
  pfVar11 = (float *)(local_15c + 0x12);
  do {
    fVar12 = pfVar11[-2];
    iVar10 = iVar10 + -1;
    fVar1 = pfVar11[-1];
    fVar2 = *pfVar11;
    pfVar9[-2] = local_110 + local_120 * fVar2 + local_130 * fVar1 + local_140[0] * fVar12;
    pfVar9[-1] = local_11c * fVar2 + local_12c * fVar1 + local_140[1] * fVar12 + local_10c;
    *pfVar9 = local_118 * fVar2 + local_128 * fVar1 + local_140[2] * fVar12 + local_108;
    pfVar9[1] = fVar2 * local_114 + fVar1 * local_124 + local_140[3] * fVar12 + local_104;
    pfVar9 = pfVar9 + -4;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar10);
  FUN_00c1dd10(local_c0,*(undefined4 *)(local_158 + 0x10),local_a0,local_15c[4],param_3 + 8,
               0x7f7fffee,1,local_80 + 4,local_dc);
  local_f8 = *(float *)(param_1[3] + 0xc);
  local_154 = (uint)(local_34 <= local_80[0xb]);
  local_164 = 0;
  pfVar9 = local_80 + 4;
  local_160 = local_da;
  do {
    uVar7 = *(ushort *)(param_3 + local_164 * 2);
    fVar12 = (float)(uint)uVar7;
    if (local_f8 <= pfVar9[7]) {
      if (uVar7 != 0xffff) {
        (**(code **)(*(int *)param_1[4] + 0x18))(fVar12,param_5[1]);
        fVar12 = 9.18341e-41;
      }
      goto LAB_00c027d2;
    }
    if (uVar7 == 0xffff) {
      if (param_5[0xc20] == 0) {
        uVar7 = (**(code **)(*(int *)param_1[4] + 0x10))
                          (*param_1,param_1[1],param_1[3],param_5,0,pfVar9);
        fVar12 = (float)(uint)uVar7;
        if (uVar7 != 0xffff) goto LAB_00c0260d;
      }
      else {
        (**(code **)(*(int *)param_1[4] + 0x14))(&local_fc,1);
        if (local_fc == 0) {
          piVar4 = *(int **)param_5[0xc20];
          *(int **)param_5[0xc20] = piVar4 + 3;
          *piVar4 = *param_5;
          piVar4[2] = param_3;
          piVar4[1] = param_2;
          goto LAB_00c0260d;
        }
      }
LAB_00c027d2:
      *(short *)(param_3 + local_164 * 2) = SUB42(fVar12,0);
    }
    else {
LAB_00c0260d:
      cStack_165 = local_160[-2];
      if (cStack_165 == '\0') {
LAB_00c02746:
        pfVar11 = (float *)*param_5;
        cVar6 = cVar6 + '\x01';
        *param_5 = (int)(pfVar11 + 0xc);
        *pfVar11 = *pfVar9;
        pfVar11[1] = pfVar9[1];
        pfVar11[2] = pfVar9[2];
        pfVar11[3] = pfVar9[3];
        pfVar11[4] = pfVar9[4];
        pfVar11[5] = pfVar9[5];
        pfVar11[6] = pfVar9[6];
        pfVar11[7] = pfVar9[7];
        pfVar11[8] = fVar12;
        pfVar11[9] = (float)(uint)(local_154 != local_164);
        if ((local_164 == local_154) && (iVar10 = param_5[0xc20], iVar10 != 0)) {
          **(int **)(iVar10 + 4) = (int)pfVar11;
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 4;
        }
        goto LAB_00c027d2;
      }
      fStack_ec = pfVar9[5];
      fStack_f0 = pfVar9[4];
      fStack_e8 = pfVar9[6];
      fStack_150 = *pfVar9;
      fStack_e4 = pfVar9[7];
      fStack_144 = pfVar9[3];
      fStack_14c = pfVar9[1];
      fStack_148 = pfVar9[2];
      uStack_f4 = *(undefined4 *)(param_1[1] + 8);
      iVar10 = (**(code **)(*local_15c + 0x38))
                         (local_160,&cStack_165,&fStack_150,uStack_f4,local_158,
                          *(undefined4 *)(*param_1 + 8),&fStack_f0);
      *pfVar9 = fStack_150;
      pfVar9[1] = fStack_14c;
      pfVar9[2] = fStack_148;
      pfVar9[3] = fStack_144;
      if (iVar10 != 0) {
        if (iVar10 == 1) {
          pfVar9[4] = fStack_f0;
          pfVar9[5] = fStack_ec;
          pfVar9[6] = fStack_e8;
        }
        goto LAB_00c02746;
      }
      if (SUB42(fVar12,0) == -1) {
        piVar4 = (int *)param_5[0xc20];
        if (piVar4 != (int *)0x0) {
          *piVar4 = *piVar4 + -0xc;
          (**(code **)(*(int *)param_1[4] + 0x14))(auStack_c4,0xffffffff);
        }
      }
      else {
        (**(code **)(*(int *)param_1[4] + 0x18))(fVar12,param_5[1]);
        *(undefined2 *)(param_3 + local_164 * 2) = 0xffff;
      }
    }
    local_160 = local_160 + 8;
    local_164 = local_164 + 1;
    pfVar9 = pfVar9 + 8;
    if (2 < (int)local_164) {
      *param_4 = local_80[local_154 * 8 + 8];
      param_4[1] = local_80[local_154 * 8 + 9];
      fVar12 = local_80[local_154 * 8 + 0xb];
      param_4[2] = local_80[local_154 * 8 + 10];
      param_4[3] = fVar12;
      *(char *)(param_2 + 2) = cVar6;
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar3 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar3 = &DAT_0186626c;
        uVar5 = rdtsc();
        puVar3[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
      }
      return param_3 + 0x20;
    }
  } while( true );
}

