// rea decompile_all
// name: FUN_0064acc0
// address: 0x64acc0
// body: available
// range: 0x64acc0-0x64aefa inclusive
// range: 0x64af00-0x64b085 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0064acc0(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int local_110 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [28];
  float *local_84;
  int local_80;
  int local_7c;
  int *local_78;
  float *local_74;
  int local_70 [9];
  float *local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_1c;
  int local_18;
  float local_14;
  
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0;
  local_70[4] = 0;
  local_70[5] = 0;
  local_70[6] = 0;
  local_70[7] = 0;
  local_70[8] = 0;
  local_18 = 0;
  pfVar4 = param_1;
  do {
    iVar6 = 0;
    local_14 = pfVar4[2];
    pfVar3 = param_1 + 6;
    iVar8 = 2;
    do {
      iVar2 = iVar8;
      if ((pfVar3[-4] < local_14) || ((pfVar3[-4] == local_14 && (*pfVar4 < pfVar3[-6])))) {
        iVar6 = iVar6 + 1;
      }
      if ((*pfVar3 < local_14) || ((*pfVar3 == local_14 && (*pfVar4 < pfVar3[-2])))) {
        iVar6 = iVar6 + 1;
      }
      if ((pfVar3[4] < local_14) || ((pfVar3[4] == local_14 && (*pfVar4 < pfVar3[2])))) {
        iVar6 = iVar6 + 1;
      }
      if ((pfVar3[8] < local_14) || ((pfVar3[8] == local_14 && (*pfVar4 < pfVar3[6])))) {
        iVar6 = iVar6 + 1;
      }
      pfVar3 = pfVar3 + 0x10;
      iVar8 = iVar2 + -1;
    } while (iVar8 != 0);
    local_70[iVar6 + 1] = local_18;
    local_18 = local_18 + 1;
    pfVar4 = pfVar4 + 4;
  } while (local_18 < 8);
  local_18 = 8;
  iVar2 = iVar2 + 6;
  piVar5 = local_70 + 8;
  do {
    if (*piVar5 == -1) {
      if (iVar2 < 7) {
        piVar9 = piVar5;
        piVar7 = piVar5;
        for (iVar8 = 7 - iVar2; piVar7 = piVar7 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar9 = *piVar7;
          piVar9 = piVar9 + 1;
        }
      }
      local_18 = local_18 + -1;
      local_70[8] = 0;
    }
    piVar5 = piVar5 + -1;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  pfVar4 = param_1 + local_70[1] * 4;
  local_110[0] = local_70[1];
  local_1c = local_110;
  local_110[1] = local_70[2];
  pfVar3 = (float *)FUN_00413370(&local_40,pfVar4);
  local_30 = *pfVar3;
  local_28 = pfVar3[2];
  local_2c = pfVar3[1];
  local_24 = pfVar3[3];
  *param_3 = 0;
  local_7c = local_70[local_18];
  local_74 = param_1 + local_70[local_18] * 4;
  local_70[0] = local_70[local_18 + -1];
  local_14 = 2.8026e-45;
  local_44 = 1;
  local_84 = param_1 + local_70[local_18 + -1] * 4;
  local_80 = local_18 + -3;
  local_48 = 2;
  do {
    iVar8 = 2;
    if (local_14 != (float)local_18) {
      do {
        local_4c = param_1 + local_70[(int)local_14 + 1] * 4;
        pfVar4 = (float *)FUN_00413370(local_a0,pfVar4);
        local_40 = *pfVar4;
        local_38 = pfVar4[2];
        local_3c = pfVar4[1];
        local_34 = pfVar4[3];
        fVar1 = pfVar4[2] * local_30 - *pfVar4 * local_28;
        if (0.0 < fVar1) {
          local_78 = local_1c + iVar8 + -2;
          do {
            iVar8 = iVar8 + -1;
            local_78 = local_78 + -1;
            if (iVar8 < 2) goto LAB_0064af8f;
            iVar6 = *local_78;
            pfVar4 = (float *)FUN_00413370(local_c0,param_1 + iVar6 * 4);
            local_30 = *pfVar4;
            local_2c = pfVar4[1];
            local_28 = pfVar4[2];
            local_24 = pfVar4[3];
            pfVar4 = (float *)FUN_00413370(local_a0,param_1 + iVar6 * 4);
            local_40 = *pfVar4;
            local_38 = pfVar4[2];
            local_3c = pfVar4[1];
            local_34 = pfVar4[3];
            fVar1 = pfVar4[2] * local_30 - *pfVar4 * local_28;
          } while (0.0 < fVar1);
        }
        if (fVar1 == 0.0) {
          iVar8 = iVar8 + -1;
        }
LAB_0064af8f:
        local_1c[iVar8] = local_70[(int)local_14 + 1];
        iVar6 = iVar8 + -1;
        iVar8 = iVar8 + 1;
        pfVar4 = param_1 + local_1c[iVar6] * 4;
        pfVar3 = (float *)FUN_00413370(local_d0,pfVar4);
        local_30 = *pfVar3;
        local_24 = pfVar3[3];
        local_14 = (float)((int)local_14 + local_44);
        local_2c = pfVar3[1];
        local_28 = pfVar3[2];
      } while (local_14 != (float)local_18);
    }
    pfVar4 = local_74;
    *param_3 = *param_3 + iVar8 + -1;
    piVar5 = local_1c + iVar8 + -1;
    *piVar5 = local_7c;
    piVar5[1] = local_70[0];
    local_1c = piVar5;
    pfVar3 = (float *)FUN_00413370(local_b0,local_74);
    local_30 = *pfVar3;
    local_2c = pfVar3[1];
    local_24 = pfVar3[3];
    local_48 = local_48 + -1;
    local_28 = pfVar3[2];
    local_14 = (float)local_80;
    local_44 = -1;
    local_18 = -1;
    if (local_48 == 0) {
      iVar8 = 0;
      if (0 < *param_3) {
        do {
          pfVar4 = param_1 + local_110[iVar8] * 4;
          iVar8 = iVar8 + 1;
          *param_2 = *pfVar4;
          param_2[1] = pfVar4[1];
          param_2[2] = pfVar4[2];
          param_2[3] = pfVar4[3];
          param_2 = param_2 + 4;
        } while (iVar8 < *param_3);
      }
      return;
    }
  } while( true );
}

