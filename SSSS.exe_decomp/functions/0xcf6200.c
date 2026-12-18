// rea decompile_all
// name: FUN_00cf6200
// address: 0xcf6200
// body: available
// range: 0xcf6200-0xcf6299 inclusive
// range: 0xcf62a0-0xcf6508 inclusive
// range: 0xcf6510-0xcf66d1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cf6200(int *param_1,int *param_2,int *param_3)

{
  float *pfVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  int local_8c;
  float local_70 [4];
  float local_60 [4];
  float *local_50;
  ushort local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float *local_20;
  ushort local_1c [12];
  
  local_4c = *(ushort *)(param_1 + 6);
  if (local_4c != 0) {
    iVar3 = param_2[1];
    pfVar1 = (float *)(param_3 + 4);
    pfVar13 = (float *)((uint)local_4c * 0x20 + *param_1);
    local_60[0] = pfVar13[4];
    local_70[0] = *pfVar13;
    local_60[1] = pfVar13[5];
    local_70[1] = pfVar13[1];
    local_60[2] = pfVar13[6];
    local_70[2] = pfVar13[2];
    local_60[3] = 0.0;
    local_50 = pfVar13;
    local_a0 = 0.0;
    local_70[3] = pfVar13[3];
    iVar12 = 3;
    pfVar9 = pfVar1;
    local_9c = (float)param_3[0xb];
    do {
      fVar5 = (*(float *)((int)local_70 + -(int)pfVar1 + (int)pfVar9) - *pfVar9) * pfVar9[8];
      fVar6 = (*(float *)((int)local_60 + -(int)pfVar1 + (int)pfVar9) - *pfVar9) * pfVar9[8];
      if (fVar5 <= fVar6) {
        if (fVar5 < local_a0) {
          fVar5 = local_a0;
        }
        if (local_9c <= fVar6) {
          fVar6 = local_9c;
        }
        local_a0 = fVar5;
      }
      else {
        fVar7 = fVar6;
        if (fVar6 < local_a0) {
          fVar7 = local_a0;
        }
        fVar6 = fVar5;
        if (local_9c <= fVar5) {
          fVar6 = local_9c;
        }
        local_a0 = fVar7;
      }
      pfVar9 = pfVar9 + 1;
      iVar12 = iVar12 + -1;
      local_9c = fVar6;
    } while (iVar12 != 0);
    if (local_a0 <= fVar6) {
LAB_00cf6343:
      while( true ) {
        uVar2 = *(ushort *)(pfVar13 + 7);
        if (uVar2 == 0) break;
        iVar12 = *param_1;
        local_4c = uVar2;
        iVar10 = (uint)uVar2 * 0x20;
        local_50 = (float *)(iVar10 + iVar12);
        local_60[0] = *(float *)(iVar10 + 0x10 + iVar12);
        local_70[0] = *(float *)(iVar10 + iVar12);
        local_60[1] = local_50[5];
        local_70[1] = local_50[1];
        local_60[2] = local_50[6];
        local_70[2] = local_50[2];
        local_60[3] = 0.0;
        local_70[3] = local_50[3];
        local_20 = (float *)((uint)*(ushort *)((int)pfVar13 + 0x1e) * 0x20 + iVar12);
        local_40 = *local_20;
        local_30 = local_20[4];
        local_38 = local_20[2];
        local_2c = local_20[5];
        local_1c[0] = *(ushort *)((int)pfVar13 + 0x1e);
        local_28 = local_20[6];
        local_3c = local_20[1];
        local_24 = 0;
        local_34 = local_20[3];
        local_a0 = 0.0;
        iVar10 = (int)local_60 + -(int)pfVar1;
        iVar12 = 3;
        pfVar13 = pfVar1;
        local_a8 = (float)param_3[0xb];
        do {
          fVar5 = (*(float *)((int)local_70 + -(int)pfVar1 + (int)pfVar13) - *pfVar13) * pfVar13[8];
          fVar6 = (*(float *)(iVar10 + (int)pfVar13) - *pfVar13) * pfVar13[8];
          if (fVar5 <= fVar6) {
            if (fVar5 < local_a0) {
              fVar5 = local_a0;
            }
            if (local_a8 <= fVar6) {
              fVar6 = local_a8;
            }
            local_a0 = fVar5;
          }
          else {
            fVar7 = fVar6;
            if (fVar6 < local_a0) {
              fVar7 = local_a0;
            }
            fVar6 = fVar5;
            if (local_a8 <= fVar5) {
              fVar6 = local_a8;
            }
            local_a0 = fVar7;
          }
          pfVar13 = pfVar13 + 1;
          iVar12 = iVar12 + -1;
          local_a8 = fVar6;
        } while (iVar12 != 0);
        local_a8 = 0.0;
        pfVar13 = (float *)(param_3 + 0xc);
        local_8c = 3;
        local_98 = (float)param_3[0xb];
        do {
          fVar5 = (*(float *)((int)pfVar13 + iVar10) - pfVar13[-8]) * *pfVar13;
          fVar7 = (*(float *)((int)local_60 + (0x10 - (int)pfVar1) + (int)pfVar13) - pfVar13[-8]) *
                  *pfVar13;
          if (fVar5 <= fVar7) {
            if (fVar5 < local_a8) {
              fVar5 = local_a8;
            }
            if (local_98 <= fVar7) {
              fVar7 = local_98;
            }
            local_a8 = fVar5;
          }
          else {
            fVar8 = fVar7;
            if (fVar7 < local_a8) {
              fVar8 = local_a8;
            }
            fVar7 = fVar5;
            if (local_98 <= fVar5) {
              fVar7 = local_98;
            }
            local_a8 = fVar8;
          }
          pfVar13 = pfVar13 + 1;
          local_8c = local_8c + -1;
          local_98 = fVar7;
        } while (local_8c != 0);
        bVar11 = local_a0 <= fVar6 |
                 -((!NAN(local_a8) && !NAN(fVar7)) && local_a8 < fVar7 != (local_a8 == fVar7)) & 2U;
        if (bVar11 != 3) {
          if (bVar11 < 4) goto switchD_00cf6612_switchD;
switchD_00cf6612_caseD_0:
          goto LAB_00cf66a8;
        }
        if (local_a0 <= local_a8) {
          param_3[0x10] = 0;
        }
        else {
          param_3[0x10] = 1;
        }
switchD_00cf6612_switchD:
        pfVar13 = local_20;
        switch(bVar11) {
        case 0:
          goto switchD_00cf6612_caseD_0;
        case 1:
          pfVar13 = local_50;
        case 2:
          break;
        case 3:
          iVar12 = param_3[0x10];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
          }
          iVar10 = param_2[1];
          param_2[1] = iVar10 + 1;
          pfVar13 = (float *)local_60[iVar12 * 0xc + 4];
          *(ushort *)(*param_2 + iVar10 * 2) = local_1c[iVar12 * -0x18];
        }
      }
      piVar4 = (int *)*param_3;
      fVar14 = (float10)(**(code **)(*(int *)piVar4[2] + 4))
                                  (*(undefined4 *)
                                    (*piVar4 + (uint)*(ushort *)((int)pfVar13 + 0x1e) * 8),piVar4[3]
                                  );
      piVar4[1] = (int)(float)fVar14;
      param_3[0xb] = (int)(float)fVar14;
LAB_00cf66a8:
      iVar12 = param_2[1];
      if (iVar3 < iVar12) {
        param_2[1] = iVar12 + -1;
        pfVar13 = (float *)((uint)*(ushort *)(*param_2 + -2 + iVar12 * 2) * 0x20 + *param_1);
        goto LAB_00cf6343;
      }
    }
  }
  return;
}

