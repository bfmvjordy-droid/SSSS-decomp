// rea decompile_all
// name: FUN_00ed2f40
// address: 0xed2f40
// body: available
// range: 0xed2f40-0xed3157 inclusive
// range: 0xed3160-0xed331c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_00ed2f40(undefined4 *param_1,int param_2,float param_3,char param_4,float param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int *piVar12;
  undefined4 extraout_EDX;
  float *pfVar13;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  float local_98;
  int local_94;
  uint local_90;
  int local_8c;
  float local_88;
  float local_84 [5];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_24 [12];
  float local_18;
  
  local_84[0] = param_5;
  if ((0.0 < param_5) && (0.0 < param_3)) {
    *(undefined4 *)(param_6 + 0x20) = 0;
    *(undefined4 *)(param_6 + 0x24) = 0;
    *(undefined4 *)(param_6 + 0x28) = 0;
    pfVar13 = (float *)(param_6 + 0x10);
    *(undefined4 *)(param_6 + 0x2c) = 0;
    *(undefined4 *)(param_6 + 0x30) = 0;
    local_94 = 0;
    *(undefined4 *)(param_6 + 0x34) = 0;
    local_90 = 0;
    *(undefined4 *)(param_6 + 0x38) = 0;
    local_8c = -0x80000000;
    *(undefined4 *)(param_6 + 0x3c) = 0;
    *(undefined4 *)(param_6 + 0x40) = 0;
    *(undefined4 *)(param_6 + 0x44) = 0;
    *(undefined4 *)(param_6 + 0x48) = 0;
    *(undefined4 *)(param_6 + 0x4c) = 0;
    *pfVar13 = 0.0;
    *(undefined4 *)(param_6 + 0x14) = 0;
    *(undefined4 *)(param_6 + 0x18) = 0;
    *(undefined4 *)(param_6 + 0x1c) = 0;
    local_88 = 1e-05;
    if (param_4 == '\0') {
      fVar4 = (float)*(int *)(param_2 + 0x18);
    }
    else {
      local_a0 = *(float *)(param_2 + 0x18);
      fVar10 = local_a0;
      if (0 < (int)local_a0) {
        FUN_009afb80(&local_98,&PTR_vftable_01b05524,&local_94,
                     (uint)local_a0 & ((int)local_a0 < 0) - 1,4);
        fVar10 = local_a0;
      }
      fVar4 = 0.0;
      local_a0 = 0.0;
      local_9c = 0;
      local_90 = (uint)fVar10;
      if (0 < *(int *)(param_2 + 0x18)) {
        local_a8 = 0.0;
        do {
          piVar12 = (int *)(*(int *)(param_2 + 0x14) + (int)local_a8);
          iVar1 = *(int *)(param_2 + 8);
          iVar2 = *piVar12;
          iVar3 = piVar12[2];
          fVar6 = *(float *)(iVar1 + iVar3 * 0x10) - *(float *)(piVar12[1] * 0x10 + iVar1);
          pfVar11 = (float *)(piVar12[1] * 0x10 + iVar1);
          fVar8 = *(float *)(iVar1 + 4 + iVar3 * 0x10) - pfVar11[1];
          fVar4 = *(float *)(iVar1 + 8 + iVar3 * 0x10) - pfVar11[2];
          fVar9 = *(float *)(iVar1 + iVar2 * 0x10) - *pfVar11;
          fVar7 = *(float *)(iVar1 + 4 + iVar2 * 0x10) - pfVar11[1];
          local_18 = *(float *)(iVar1 + 8 + iVar2 * 0x10) - pfVar11[2];
          fVar5 = local_18 * fVar8 - fVar7 * fVar4;
          fVar10 = fVar4 * fVar9 - local_18 * fVar6;
          fVar4 = fVar7 * fVar6 - fVar8 * fVar9;
          local_98 = fVar5 * fVar5 + fVar10 * fVar10 + fVar4 * fVar4;
          if (NAN(local_98) || local_98 < 0.0 == (local_98 == 0.0)) {
            local_98 = SQRT(local_98);
          }
          else {
            local_98 = 0.0;
          }
          local_a4 = local_98;
          if (local_98 < local_88) {
            local_a4 = local_88;
          }
          *(float *)(local_94 + local_9c * 4) = local_a4;
          iVar1 = local_9c * 4;
          local_a8 = (float)((int)local_a8 + 0x10);
          local_9c = local_9c + 1;
          *(float *)(local_94 + -4 + local_9c * 4) = *(float *)(local_94 + iVar1) * _DAT_01b056e0;
          fVar4 = *(float *)(local_94 + -4 + local_9c * 4) + local_a0;
          local_a0 = fVar4;
        } while (local_9c < *(int *)(param_2 + 0x18));
      }
    }
    local_9c = 0;
    if (0 < *(int *)(param_2 + 0x18)) {
      local_88 = (1.0 / fVar4) * param_5;
      local_a4 = 0.0;
      do {
        piVar12 = (int *)(*(int *)(param_2 + 0x14) + (int)local_a4);
        local_a8 = local_88;
        iVar1 = *(int *)(param_2 + 8);
        local_a0 = (float)(*piVar12 * 0x10 + iVar1);
        local_98 = (float)(piVar12[2] * 0x10 + iVar1);
        if (param_4 != '\0') {
          local_a8 = local_88 * *(float *)(local_94 + local_9c * 4);
        }
        local_84[1] = 0.0;
        local_84[2] = 0.0;
        local_70 = 0.0;
        local_6c = 0.0;
        local_68 = 0.0;
        local_64 = 0.0;
        local_60 = 0;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        piVar12 = (int *)FUN_00ed1fd0(local_24,local_a0,piVar12[1] * 0x10 + iVar1,local_98,local_a8,
                                      param_3,local_84 + 1);
        if (*piVar12 != 1) {
          *pfVar13 = local_70 * local_a8 + *pfVar13;
          *(float *)(param_6 + 0x14) = local_6c * local_a8 + *(float *)(param_6 + 0x14);
          *(float *)(param_6 + 0x18) = local_68 * local_a8 + *(float *)(param_6 + 0x18);
          *(float *)(param_6 + 0x1c) = local_a8 * local_64 + *(float *)(param_6 + 0x1c);
          FUN_00ecf340(&local_70,&local_a8,&local_60);
          FUN_009caca0(&local_60);
        }
        local_a4 = (float)((int)local_a4 + 0x10);
        local_9c = local_9c + 1;
      } while (local_9c < *(int *)(param_2 + 0x18));
    }
    *(float *)(param_6 + 4) = param_5;
    param_5 = 1.0 / param_5;
    *pfVar13 = *pfVar13 * param_5;
    *(float *)(param_6 + 0x14) = *(float *)(param_6 + 0x14) * param_5;
    *(float *)(param_6 + 0x18) = *(float *)(param_6 + 0x18) * param_5;
    *(float *)(param_6 + 0x1c) = param_5 * *(float *)(param_6 + 0x1c);
    FUN_00ecf280(pfVar13,local_84,param_6 + 0x20);
    *param_1 = extraout_EDX;
    if (-1 < local_8c) {
      local_90 = extraout_EDX;
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_94,local_8c * 4);
    }
    return param_1;
  }
  *param_1 = 1;
  return param_1;
}

