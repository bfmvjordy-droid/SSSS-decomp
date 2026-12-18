// rea decompile_all
// name: FUN_00d40a30
// address: 0xd40a30
// body: available
// range: 0xd40a30-0xd40fda inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d40a30(float *param_1,float *param_2,int param_3,undefined4 *param_4,float param_5,
                 float param_6)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  float fVar12;
  float *pfVar13;
  float fVar14;
  float *local_88;
  int local_84;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_18;
  
  param_6 = param_6 * *(float *)(param_3 + 0x20);
  local_88 = (float *)*param_4;
  iVar1 = *(int *)(param_3 + 0x30);
  iVar2 = *(int *)(param_3 + 0x34);
  fVar12 = (float)((int)((int)param_6 + 0x7f800000U ^ (uint)param_6) >> 0x1f &
                  0x7f000000U - (int)param_6);
  fVar12 = (2.0 - fVar12 * param_6) * fVar12;
  fVar12 = (2.0 - fVar12 * param_6) * fVar12;
  fVar12 = fVar12 * (2.0 - fVar12 * param_6);
  fVar4 = *param_1 - *(float *)(iVar1 + 0x70);
  fVar5 = param_1[1] - *(float *)(iVar1 + 0x74);
  fVar6 = param_1[2] - *(float *)(iVar1 + 0x78);
  fVar3 = *param_2 - *(float *)(iVar2 + 0x70);
  fVar14 = param_2[1] - *(float *)(iVar2 + 0x74);
  local_18 = param_2[2] - *(float *)(iVar2 + 0x78);
  local_50 = *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x28) +
             *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x24) +
             *(float *)(iVar1 + 0x40) * *(float *)(iVar1 + 0x20);
  local_4c = *(float *)(iVar1 + 0x58) * *(float *)(iVar1 + 0x28) +
             *(float *)(iVar1 + 0x54) * *(float *)(iVar1 + 0x24) +
             *(float *)(iVar1 + 0x20) * *(float *)(iVar1 + 0x50);
  local_48 = *(float *)(iVar1 + 0x68) * *(float *)(iVar1 + 0x28) +
             *(float *)(iVar1 + 100) * *(float *)(iVar1 + 0x24) +
             *(float *)(iVar1 + 0x20) * *(float *)(iVar1 + 0x60);
  local_40 = *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x28) +
             *(float *)(iVar2 + 0x40) * *(float *)(iVar2 + 0x20) +
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x24);
  local_3c = *(float *)(iVar2 + 0x58) * *(float *)(iVar2 + 0x28) +
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x20) +
             *(float *)(iVar2 + 0x54) * *(float *)(iVar2 + 0x24);
  local_38 = *(float *)(iVar2 + 0x68) * *(float *)(iVar2 + 0x28) +
             *(float *)(iVar2 + 100) * *(float *)(iVar2 + 0x24) +
             *(float *)(iVar2 + 0x60) * *(float *)(iVar2 + 0x20);
  local_30 = local_48 * fVar5 - local_4c * fVar6;
  local_2c = fVar6 * local_50 - local_48 * fVar4;
  local_28 = local_4c * fVar4 - fVar5 * local_50;
  local_60[0] = ((local_38 * fVar14 - local_3c * local_18) * fVar12 + (*param_2 - *param_1)) -
                local_30 * fVar12;
  local_60[1] = ((local_18 * local_40 - local_38 * fVar3) * fVar12 + (param_2[1] - param_1[1])) -
                local_2c * fVar12;
  local_60[2] = ((local_3c * fVar3 - fVar14 * local_40) * fVar12 + (param_2[2] - param_1[2])) -
                local_28 * fVar12;
  local_60[3] = ((param_2[3] - param_1[3]) + fVar12 * 0.0) - fVar12 * 0.0;
  if (((*(LONG **)(param_3 + 0x50) != (LONG *)0x0) &&
      (*(float *)(param_3 + 0x48) <
       local_60[2] * local_60[2] + local_60[0] * local_60[0] + local_60[1] * local_60[1])) &&
     (uVar10 = InterlockedExchangeAdd(*(LONG **)(param_3 + 0x50),1), uVar10 < 0x80)) {
    *(undefined4 *)(*(int *)(param_3 + 0x50) + 4 + uVar10 * 4) = *(undefined4 *)(param_3 + 0x4c);
  }
  local_84 = 0;
  pfVar13 = (float *)&DAT_01b05798;
  pfVar11 = local_88 + 5;
  do {
    fVar12 = *(float *)(param_3 + 0x24);
    *local_88 = pfVar13[-2];
    local_88[1] = pfVar13[-1];
    local_88[2] = *pfVar13;
    local_88[3] = pfVar13[1];
    fVar14 = *param_1 - *(float *)(iVar1 + 0x70);
    fVar5 = param_1[1] - *(float *)(iVar1 + 0x74);
    fVar3 = param_1[2] - *(float *)(iVar1 + 0x78);
    fVar6 = *param_2 - *(float *)(iVar2 + 0x70);
    fVar9 = param_2[1] - *(float *)(iVar2 + 0x74);
    fVar7 = param_2[2] - *(float *)(iVar2 + 0x78);
    fVar4 = fVar5 * *pfVar13 - fVar3 * pfVar13[-1];
    fVar3 = fVar3 * pfVar13[-2] - fVar14 * *pfVar13;
    fVar14 = fVar14 * pfVar13[-1] - fVar5 * pfVar13[-2];
    fVar8 = fVar7 * pfVar13[-1] - fVar9 * *pfVar13;
    fVar7 = fVar6 * *pfVar13 - fVar7 * pfVar13[-2];
    fVar5 = fVar9 * pfVar13[-2] - fVar6 * pfVar13[-1];
    pfVar11[-1] = *(float *)(iVar1 + 0x60) * fVar14 +
                  *(float *)(iVar1 + 0x40) * fVar4 + fVar3 * *(float *)(iVar1 + 0x50);
    *pfVar11 = fVar14 * *(float *)(iVar1 + 100) +
               fVar3 * *(float *)(iVar1 + 0x54) + fVar4 * *(float *)(iVar1 + 0x44);
    pfVar11[1] = fVar14 * *(float *)(iVar1 + 0x68) +
                 fVar3 * *(float *)(iVar1 + 0x58) + fVar4 * *(float *)(iVar1 + 0x48);
    pfVar11[2] = fVar3 * *(float *)(iVar1 + 0x5c) + fVar4 * *(float *)(iVar1 + 0x4c) +
                 *(float *)(iVar1 + 0x6c) * fVar14;
    pfVar11[3] = fVar5 * *(float *)(iVar2 + 0x60) +
                 *(float *)(iVar2 + 0x40) * fVar8 + fVar7 * *(float *)(iVar2 + 0x50);
    pfVar11[4] = fVar5 * *(float *)(iVar2 + 100) +
                 fVar7 * *(float *)(iVar2 + 0x54) + *(float *)(iVar2 + 0x44) * fVar8;
    pfVar11[5] = fVar5 * *(float *)(iVar2 + 0x68) +
                 *(float *)(iVar2 + 0x48) * fVar8 + *(float *)(iVar2 + 0x58) * fVar7;
    pfVar11[6] = fVar5 * *(float *)(iVar2 + 0x6c) +
                 fVar7 * *(float *)(iVar2 + 0x5c) + *(float *)(iVar2 + 0x4c) * fVar8;
    local_30 = pfVar11[-1] * pfVar11[-1] * *(float *)(iVar1 + 0x30) +
               *(float *)(iVar2 + 0x30) * pfVar11[3] * pfVar11[3];
    local_2c = *(float *)(iVar2 + 0x34) * pfVar11[4] * pfVar11[4] +
               *(float *)(iVar1 + 0x34) * *pfVar11 * *pfVar11;
    local_28 = *(float *)(iVar1 + 0x38) * pfVar11[1] * pfVar11[1] +
               *(float *)(iVar2 + 0x38) * pfVar11[5] * pfVar11[5];
    fVar14 = *(float *)(iVar1 + 0x30) + *(float *)(iVar2 + 0x30);
    fVar3 = *(float *)(iVar2 + 0x34) + *(float *)(iVar1 + 0x34);
    fVar4 = *(float *)(iVar2 + 0x38) + *(float *)(iVar1 + 0x38);
    fVar5 = *(float *)(iVar1 + 0x3c) + *(float *)(iVar2 + 0x3c);
    local_50 = _DAT_01b05800;
    if (_DAT_01b05800 < fVar14) {
      local_50 = fVar14;
    }
    local_4c = _DAT_01b05804;
    if (_DAT_01b05804 < fVar3) {
      local_4c = fVar3;
    }
    local_48 = _DAT_01b05808;
    if (_DAT_01b05808 < fVar4) {
      local_48 = fVar4;
    }
    local_44 = _DAT_01b0580c;
    if (_DAT_01b0580c < fVar5) {
      local_44 = fVar5;
    }
    local_44 = local_2c + local_30 + local_28 + local_44;
    pfVar11[6] = local_44;
    fVar14 = (float)((int)((int)local_44 + 0x7f800000U ^ (uint)local_44) >> 0x1f &
                    0x7f000000U - (int)local_44);
    fVar14 = (2.0 - fVar14 * local_44) * fVar14;
    fVar14 = (2.0 - fVar14 * local_44) * fVar14;
    pfVar11[2] = fVar14 * (2.0 - fVar14 * local_44) * fVar12;
    pfVar11[-2] = local_60[local_84] * *(float *)(param_3 + 0x20);
    if (param_5 == 3.40282e+38) {
      *local_88 = *local_88 + 1.1920929e-07;
      *(undefined1 *)local_88 = 5;
    }
    else {
      pfVar11[6] = param_5;
      *local_88 = *local_88 + 1.1920929e-07;
      *(undefined1 *)local_88 = 6;
    }
    local_84 = local_84 + 1;
    local_88 = local_88 + 0xc;
    pfVar11 = pfVar11 + 0xc;
    pfVar13 = pfVar13 + 4;
  } while (local_84 < 3);
  *param_4 = local_88;
  return;
}

