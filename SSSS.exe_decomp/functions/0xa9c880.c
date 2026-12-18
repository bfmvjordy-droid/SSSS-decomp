// rea decompile_all
// name: FUN_00a9c880
// address: 0xa9c880
// body: available
// range: 0xa9c880-0xa9d144 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a9c880(int *param_1,int *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  byte bVar7;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float *local_d0;
  float local_cc;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float *local_80;
  float local_7c [4];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float *local_50;
  float local_4c [4];
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_cc = (float)param_1[6];
  if (local_cc != 0.0) {
    local_d0 = (float *)((int)local_cc * 0x30 + *param_1);
    local_3c = param_2[1];
    local_f0 = *local_d0;
    local_ec = local_d0[1];
    local_e8 = local_d0[2];
    local_e4 = local_d0[3];
    local_e0 = local_d0[4];
    local_dc = local_d0[5];
    local_d8 = local_d0[6];
    pfVar1 = (float *)(param_3 + 0x10);
    local_c0 = *(float *)(param_3 + 0x10);
    if (*(float *)(param_3 + 0x10) < local_f0) {
      local_c0 = local_f0;
    }
    local_bc = *(float *)(param_3 + 0x14);
    if (*(float *)(param_3 + 0x14) < local_ec) {
      local_bc = local_ec;
    }
    local_b8 = *(float *)(param_3 + 0x18);
    if (*(float *)(param_3 + 0x18) < local_e8) {
      local_b8 = local_e8;
    }
    local_b4 = *(float *)(param_3 + 0x1c);
    if (*(float *)(param_3 + 0x1c) < local_e4) {
      local_b4 = local_e4;
    }
    local_b0 = local_c0;
    if (local_e0 <= local_c0) {
      local_b0 = local_e0;
    }
    local_ac = local_bc;
    if (local_dc <= local_bc) {
      local_ac = local_dc;
    }
    local_a8 = local_b8;
    if (local_d8 <= local_b8) {
      local_a8 = local_d8;
    }
    fVar6 = *(float *)(param_3 + 0x14) - local_ac;
    fVar3 = *(float *)(param_3 + 0x18) - local_a8;
    fVar6 = (*pfVar1 - local_b0) * (*pfVar1 - local_b0) + fVar6 * fVar6 + fVar3 * fVar3;
    fVar3 = *(float *)(param_3 + 0x20);
    if ((!NAN(fVar6) && !NAN(fVar3)) && fVar6 < fVar3 != (fVar6 == fVar3)) {
      local_d4 = local_d0[7];
LAB_00a9ca90:
      while( true ) {
        local_4c[3] = local_d0[9];
        if (local_4c[3] == 0.0) break;
        iVar4 = *param_1;
        local_7c[0] = local_4c[3];
        local_a0[0] = *(float *)((int)local_4c[3] * 0x30 + iVar4);
        local_80 = (float *)((int)local_4c[3] * 0x30 + iVar4);
        local_a0[1] = local_80[1];
        local_a0[2] = local_80[2];
        local_a0[3] = local_80[3];
        local_90 = local_80[4];
        local_8c = local_80[5];
        local_88 = local_80[6];
        local_84 = local_80[7];
        local_4c[0] = local_d0[10];
        local_50 = (float *)((int)local_4c[0] * 0x30 + iVar4);
        local_7c[3] = *local_50;
        local_6c = local_50[1];
        local_68 = local_50[2];
        local_64 = local_50[3];
        local_60 = local_50[4];
        local_5c = local_50[5];
        local_58 = local_50[6];
        local_54 = local_50[7];
        local_c0 = *pfVar1;
        if (*pfVar1 < local_a0[0]) {
          local_c0 = local_a0[0];
        }
        local_bc = *(float *)(param_3 + 0x14);
        if (*(float *)(param_3 + 0x14) < local_a0[1]) {
          local_bc = local_a0[1];
        }
        local_b8 = *(float *)(param_3 + 0x18);
        if (*(float *)(param_3 + 0x18) < local_a0[2]) {
          local_b8 = local_a0[2];
        }
        local_b4 = *(float *)(param_3 + 0x1c);
        if (*(float *)(param_3 + 0x1c) < local_a0[3]) {
          local_b4 = local_a0[3];
        }
        local_30 = local_c0;
        if (local_90 <= local_c0) {
          local_30 = local_90;
        }
        local_2c = local_bc;
        if (local_8c <= local_bc) {
          local_2c = local_8c;
        }
        local_28 = local_b8;
        if (local_88 <= local_b8) {
          local_28 = local_88;
        }
        fVar6 = *(float *)(param_3 + 0x14) - local_2c;
        fVar3 = *(float *)(param_3 + 0x18) - local_28;
        local_34 = (*pfVar1 - local_30) * (*pfVar1 - local_30) + fVar6 * fVar6 + fVar3 * fVar3;
        local_b0 = *pfVar1;
        if (*pfVar1 < local_7c[3]) {
          local_b0 = local_7c[3];
        }
        local_ac = *(float *)(param_3 + 0x14);
        if (*(float *)(param_3 + 0x14) < local_6c) {
          local_ac = local_6c;
        }
        local_a8 = *(float *)(param_3 + 0x18);
        if (*(float *)(param_3 + 0x18) < local_68) {
          local_a8 = local_68;
        }
        local_a4 = *(float *)(param_3 + 0x1c);
        if (*(float *)(param_3 + 0x1c) < local_64) {
          local_a4 = local_64;
        }
        local_20 = local_b0;
        if (local_60 <= local_b0) {
          local_20 = local_60;
        }
        local_1c = local_ac;
        if (local_5c <= local_ac) {
          local_1c = local_5c;
        }
        local_18 = local_a8;
        if (local_58 <= local_a8) {
          local_18 = local_58;
        }
        local_38 = local_a4;
        if (local_54 <= local_a4) {
          local_38 = local_54;
        }
        fVar6 = *(float *)(param_3 + 0x14) - local_1c;
        fVar3 = *(float *)(param_3 + 0x18) - local_18;
        fVar6 = (*pfVar1 - local_20) * (*pfVar1 - local_20) + fVar6 * fVar6 + fVar3 * fVar3;
        fVar3 = *(float *)(param_3 + 0x20);
        if (*(float *)(param_3 + 0x20) < fVar6) {
          bVar7 = 0;
        }
        else {
          bVar7 = 2;
        }
        bVar7 = bVar7 | ((!NAN(local_34) && !NAN(fVar3)) && local_34 < fVar3 != (local_34 == fVar3))
        ;
        if (bVar7 != 3) {
          if (bVar7 < 4) goto switchD_00a9cf39_switchD;
switchD_00a9cf39_caseD_0:
          goto LAB_00a9d0d5;
        }
        *(uint *)(param_3 + 0x24) = (uint)(fVar6 < local_34);
switchD_00a9cf39_switchD:
        switch(bVar7) {
        case 0:
          goto switchD_00a9cf39_caseD_0;
        case 1:
          local_f0 = local_a0[0];
          local_ec = local_a0[1];
          local_e8 = local_a0[2];
          local_e4 = local_a0[3];
          local_e0 = local_90;
          local_dc = local_8c;
          local_d8 = local_88;
          local_d4 = local_84;
          local_d0 = local_80;
          local_cc = local_4c[3];
          break;
        case 2:
          local_f0 = local_7c[3];
          local_ec = local_6c;
          local_e8 = local_68;
          local_e4 = local_64;
          local_e0 = local_60;
          local_dc = local_5c;
          local_d8 = local_58;
          local_d4 = local_54;
          local_d0 = local_50;
          local_cc = local_4c[0];
          break;
        case 3:
          iVar4 = *(int *)(param_3 + 0x24);
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar5 = param_2[1];
          param_2[1] = iVar5 + 1;
          local_d0 = (float *)local_a0[iVar4 * 0xc + 8];
          *(float *)(*param_2 + iVar5 * 4) = local_4c[iVar4 * -0xc];
          local_f0 = local_a0[iVar4 * 0xc];
          local_ec = local_a0[iVar4 * 0xc + 1];
          local_e8 = local_a0[iVar4 * 0xc + 2];
          local_e4 = local_a0[iVar4 * 0xc + 3];
          local_e0 = local_a0[iVar4 * 0xc + 4];
          local_dc = local_a0[iVar4 * 0xc + 5];
          local_d8 = local_a0[iVar4 * 0xc + 6];
          local_d4 = local_a0[iVar4 * 0xc + 7];
          local_cc = local_7c[iVar4 * 0xc];
        }
      }
      FUN_00a95be0(&local_f0,pfVar1,param_3 + 0x20);
LAB_00a9d0d5:
      iVar4 = param_2[1];
      if (local_3c < iVar4) {
        pfVar2 = (float *)(*param_2 + -4 + iVar4 * 4);
        param_2[1] = iVar4 + -1;
        local_d0 = (float *)((int)*pfVar2 * 0x30 + *param_1);
        local_f0 = *local_d0;
        local_ec = local_d0[1];
        local_e8 = local_d0[2];
        local_e4 = local_d0[3];
        local_e0 = local_d0[4];
        local_dc = local_d0[5];
        local_d8 = local_d0[6];
        local_d4 = local_d0[7];
        local_cc = *pfVar2;
        goto LAB_00a9ca90;
      }
    }
  }
  return;
}

