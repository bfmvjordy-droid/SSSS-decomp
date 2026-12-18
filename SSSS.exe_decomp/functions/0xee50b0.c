// rea decompile_all
// name: FUN_00ee50b0
// address: 0xee50b0
// body: available
// range: 0xee50b0-0xee54d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee50b0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  LPVOID pvVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int *piVar15;
  char local_d5;
  int local_d4;
  int local_d0;
  int local_cc;
  float *local_c8;
  int *local_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  undefined4 local_70;
  undefined **local_5c;
  undefined4 local_58;
  float *local_54;
  float *local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = "TtCollQueryShapeRayCast";
    uVar4 = rdtsc();
    local_d4 = (int)uVar4;
    puVar1[1] = local_d4;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  local_d0 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    local_d4 = 0;
    do {
      local_b0 = 1.0;
      pfVar13 = (float *)(*(int *)(param_2 + 0x24) + local_d4);
      local_58 = 0x3f800000;
      local_ac = -NAN;
      local_a0 = -NAN;
      local_c8 = (float *)pfVar13[0x10];
      local_4c = pfVar13[0x11];
      pfVar14 = pfVar13;
      pfVar11 = local_40;
      for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
        *pfVar11 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        pfVar11 = pfVar11 + 1;
      }
      DAT_02480da8 = &LAB_00ee6200;
      local_80 = 0.0;
      local_70 = 0;
      local_5c = hkpFixedBufferRayHitCollector::vftable;
      local_48 = 0.0;
      local_44 = 0;
      local_cc = 0;
      local_54 = local_c8;
      local_50 = local_c8;
      if (0 < (int)pfVar13[0xf]) {
        do {
          piVar15 = *(int **)((int)pfVar13[0xe] + local_cc * 4);
          piVar2 = (int *)*piVar15;
          local_c4 = piVar15;
          if (piVar2 != (int *)0x0) {
            pfVar14 = (float *)piVar15[2];
            fVar3 = pfVar13[4] - pfVar14[0xc];
            fVar6 = pfVar13[5] - pfVar14[0xd];
            fVar5 = pfVar13[6] - pfVar14[0xe];
            local_2c = pfVar14[6] * fVar5 + pfVar14[5] * fVar6 + pfVar14[4] * fVar3;
            local_28 = fVar5 * pfVar14[10] + fVar6 * pfVar14[9] + pfVar14[8] * fVar3;
            local_30 = fVar6 * pfVar14[1] + fVar3 * *pfVar14 + pfVar14[2] * fVar5;
            fVar3 = *pfVar13 - pfVar14[0xc];
            fVar6 = pfVar13[1] - pfVar14[0xd];
            fVar5 = pfVar13[2] - pfVar14[0xe];
            local_40[1] = pfVar14[6] * fVar5 + pfVar14[5] * fVar6 + pfVar14[4] * fVar3;
            local_40[2] = fVar5 * pfVar14[10] + fVar6 * pfVar14[9] + pfVar14[8] * fVar3;
            local_70 = 0;
            local_ac = -NAN;
            local_80 = 0.0;
            local_a0 = -NAN;
            local_40[0] = fVar6 * pfVar14[1] + fVar3 * *pfVar14 + pfVar14[2] * fVar5;
            local_b0 = 1.0;
            local_40[3] = local_40[2];
            local_24 = local_28;
            if (*(char *)(pfVar13 + 0x13) == '\0') {
              (**(code **)(*piVar2 + 0x18))(&local_d5,local_40,&local_c0);
              if (local_d5 != '\0') {
                fVar3 = pfVar13[0x12];
                pfVar11 = (float *)pfVar13[0x10];
                if ((int)fVar3 < (int)pfVar13[0x11]) {
                  pfVar13[0x12] = (float)((int)fVar3 + 1);
                  pfVar11 = local_c8;
                  local_c8 = local_c8 + 0x18;
                }
                else {
                  if (1 < (int)fVar3) {
                    iVar12 = (int)fVar3 + -1;
                    pfVar9 = pfVar11;
                    do {
                      if (pfVar11[4] < pfVar9[0x1c]) {
                        pfVar11 = pfVar9 + 0x18;
                      }
                      iVar12 = iVar12 + -1;
                      pfVar9 = pfVar9 + 0x18;
                    } while (iVar12 != 0);
                  }
                  if (pfVar11[4] <= local_b0) goto LAB_00ee5451;
                  piVar15 = local_c4;
                }
                if (pfVar11 != (float *)0x0) {
                  fVar8 = pfVar14[1] * local_c0;
                  fVar6 = pfVar14[2] * local_c0;
                  fVar7 = pfVar14[3] * local_c0;
                  fVar3 = pfVar14[6] * fStack_bc;
                  fVar5 = pfVar14[7] * fStack_bc;
                  local_c0 = fStack_b8 * pfVar14[8] + fStack_bc * pfVar14[4] + local_c0 * *pfVar14;
                  fStack_bc = fStack_b8 * pfVar14[9] + pfVar14[5] * fStack_bc + fVar8;
                  fVar3 = fStack_b8 * pfVar14[10] + fVar3 + fVar6;
                  fStack_b4 = fStack_b8 * pfVar14[0xb] + fVar5 + fVar7;
                  *pfVar11 = local_c0;
                  pfVar11[1] = fStack_bc;
                  pfVar11[2] = fVar3;
                  pfVar11[3] = fStack_b4;
                  pfVar11[4] = local_b0;
                  pfVar11[5] = local_ac;
                  pfVar11[6] = fStack_a8;
                  pfVar11[7] = fStack_a4;
                  pfVar11[8] = local_a0;
                  pfVar11[9] = fStack_9c;
                  pfVar11[10] = fStack_98;
                  pfVar11[0xb] = fStack_94;
                  pfVar11[0xc] = fStack_90;
                  pfVar11[0xd] = fStack_8c;
                  pfVar11[0xe] = fStack_88;
                  pfVar11[0xf] = fStack_84;
                  pfVar11[0x10] = local_80;
                  pfVar11[0x14] = (float)piVar15;
                  fStack_b8 = fVar3;
                }
              }
            }
            else {
              (**(code **)(*piVar2 + 0x1c))(local_40,piVar15,&local_5c);
            }
          }
LAB_00ee5451:
          local_cc = local_cc + 1;
        } while (local_cc < (int)pfVar13[0xf]);
      }
      if (*(char *)(pfVar13 + 0x13) != '\0') {
        pfVar13[0x12] = local_48;
      }
      local_d4 = local_d4 + 0x50;
      local_d0 = local_d0 + 1;
    } while (local_d0 < *(int *)(param_2 + 0x28));
  }
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar4 = rdtsc();
    local_d0 = (int)uVar4;
    puVar1[1] = local_d0;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  FUN_009b0a60(param_2,param_2,0);
  return;
}

