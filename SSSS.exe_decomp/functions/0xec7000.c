// rea decompile_all
// name: FUN_00ec7000
// address: 0xec7000
// body: available
// range: 0xec7000-0xec7614 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec7000(undefined4 *param_1,int param_2,int param_3,float *param_4,int *param_5,
                 int param_6)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_c8;
  float local_c4;
  float local_c0;
  int local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  int local_a4;
  float local_a0;
  int local_9c;
  float local_98;
  float local_94;
  float local_90 [7];
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  float local_50;
  int *local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  param_5[1] = 0;
  iVar6 = *(int *)(param_2 + 0xc);
  if ((int)(param_5[2] & 0x3fffffffU) < iVar6) {
    iVar1 = (param_5[2] & 0x3fffffffU) * 2;
    if (iVar6 < iVar1) {
      iVar6 = iVar1;
    }
    FUN_009afb80(&local_c8,&PTR_vftable_01b05524,param_5,iVar6,4);
    if (local_c8 != 0) goto LAB_00ec704d;
  }
  else {
    local_c8 = 0;
  }
  local_bc = *(int *)(param_2 + 0xc);
  if ((int)(param_5[2] & 0x3fffffffU) < local_bc) {
    iVar6 = (param_5[2] & 0x3fffffffU) * 2;
    iVar1 = local_bc;
    if (local_bc < iVar6) {
      iVar1 = iVar6;
    }
    FUN_009afb80(&local_b8,&PTR_vftable_01b05524,param_5,iVar1,4);
  }
  iVar6 = local_bc - param_5[1];
  puVar4 = (undefined4 *)(*param_5 + param_5[1] * 4);
  if (0 < iVar6) {
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0xffffffff;
      puVar4 = puVar4 + 1;
    }
  }
  param_5[1] = local_bc;
  local_a4 = 0;
  local_9c = 0;
  local_48 = 0;
  if (0 < *(int *)(param_2 + 0x18)) {
    local_bc = 0;
    do {
      iVar6 = *(int *)(param_2 + 8);
      piVar8 = (int *)(*(int *)(param_2 + 0x14) + local_bc);
      iVar7 = local_bc + *(int *)(param_2 + 0x14);
      iVar1 = *(int *)(*(int *)(param_2 + 0x14) + local_bc) * 0x10;
      local_90[0] = *(float *)(iVar1 + iVar6);
      iVar1 = iVar1 + iVar6;
      local_90[1] = *(float *)(iVar1 + 4);
      local_90[2] = *(float *)(iVar1 + 8);
      local_90[3] = *(float *)(iVar1 + 0xc);
      pfVar2 = (float *)(*(int *)(iVar7 + 4) * 0x10 + iVar6);
      local_90[4] = *pfVar2;
      local_90[5] = pfVar2[1];
      local_90[6] = pfVar2[2];
      local_74 = pfVar2[3];
      iVar1 = *(int *)(iVar7 + 8) * 0x10;
      local_6c = *(float *)(iVar1 + 4 + iVar6);
      pfVar2 = (float *)(iVar1 + iVar6);
      local_70 = *pfVar2;
      local_68 = pfVar2[2];
      local_c4 = pfVar2[3];
      local_4c = piVar8;
      local_64 = local_c4;
      local_54 = local_90[4];
      if (local_90[0] <= local_90[4]) {
        local_54 = local_90[0];
      }
      local_30 = local_54;
      local_b0 = local_90[5];
      if (local_90[1] <= local_90[5]) {
        local_b0 = local_90[1];
      }
      local_2c = local_b0;
      local_a8 = local_90[6];
      if (local_90[2] <= local_90[6]) {
        local_a8 = local_90[2];
      }
      local_28 = local_a8;
      local_a0 = local_74;
      if (local_90[3] <= local_74) {
        local_a0 = local_90[3];
      }
      local_24 = local_a0;
      local_94 = local_90[4];
      if (local_90[4] < local_90[0]) {
        local_94 = local_90[0];
      }
      local_20 = local_94;
      local_98 = local_90[5];
      if (local_90[5] < local_90[1]) {
        local_98 = local_90[1];
      }
      local_1c = local_98;
      local_ac = local_90[6];
      if (local_90[6] < local_90[2]) {
        local_ac = local_90[2];
      }
      local_18 = local_ac;
      local_c0 = local_74;
      if (local_74 < local_90[3]) {
        local_c0 = local_90[3];
      }
      local_14 = local_c0;
      local_38 = local_70;
      if (local_54 <= local_70) {
        local_38 = local_54;
      }
      local_44 = local_6c;
      if (local_b0 <= local_6c) {
        local_44 = local_b0;
      }
      local_3c = local_68;
      if (local_a8 <= local_68) {
        local_3c = local_a8;
      }
      local_34 = local_c4;
      if (local_a0 <= local_c4) {
        local_34 = local_a0;
      }
      local_40 = local_70;
      if (local_70 < local_94) {
        local_40 = local_94;
      }
      local_58 = local_6c;
      if (local_6c < local_98) {
        local_58 = local_98;
      }
      local_50 = local_68;
      if (local_68 < local_ac) {
        local_50 = local_ac;
      }
      local_b8 = local_c4;
      if (local_c4 < local_c0) {
        local_b8 = local_c0;
      }
      local_b4 = local_c0;
      if ((((*param_4 <= local_40) && (param_4[1] <= local_58)) && (param_4[2] <= local_50)) &&
         (((local_38 <= param_4[4] && (local_44 <= param_4[5])) && (local_3c <= param_4[6])))) {
        local_a4 = local_a4 + 1;
        pfVar2 = local_90;
        iVar6 = 0;
        do {
          if (*(int *)(*param_5 + piVar8[iVar6] * 4) == -1) {
            *(int *)(*param_5 + piVar8[iVar6] * 4) = local_9c;
            local_9c = local_9c + 1;
            if (param_6 == 1) {
              if (*(uint *)(param_3 + 0xc) == (*(uint *)(param_3 + 0x10) & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_3 + 8),0x10);
              }
              pfVar3 = (float *)(*(int *)(param_3 + 0xc) * 0x10 + *(int *)(param_3 + 8));
              *pfVar3 = *pfVar2;
              pfVar3[1] = pfVar2[1];
              pfVar3[2] = pfVar2[2];
              pfVar3[3] = pfVar2[3];
              *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
              piVar8 = local_4c;
            }
          }
          iVar6 = iVar6 + 1;
          pfVar2 = pfVar2 + 4;
        } while (iVar6 < 3);
        if (param_6 == 1) {
          if (*(uint *)(param_3 + 0x18) == (*(uint *)(param_3 + 0x1c) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_3 + 0x14),0x10);
          }
          puVar4 = (undefined4 *)(*(int *)(param_3 + 0x18) * 0x10 + *(int *)(param_3 + 0x14));
          *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
          *puVar4 = *(undefined4 *)(*param_5 + *local_4c * 4);
          puVar4[1] = *(undefined4 *)(*param_5 + local_4c[1] * 4);
          puVar4[2] = *(undefined4 *)(*param_5 + local_4c[2] * 4);
          puVar4[3] = local_4c[3];
        }
      }
      local_48 = local_48 + 1;
      local_bc = local_bc + 0x10;
    } while (local_48 < *(int *)(param_2 + 0x18));
  }
  iVar6 = local_9c;
  if (param_6 == 0) {
    uVar5 = *(uint *)(param_3 + 0x1c) & 0x3fffffff;
    if ((int)uVar5 < local_a4) {
      iVar1 = uVar5 * 2;
      if (iVar1 <= local_a4) {
        iVar1 = local_a4;
      }
      FUN_009afb80(&local_bc,&PTR_vftable_01b05524,param_3 + 0x14,iVar1,0x10);
      if (local_bc != 0) goto LAB_00ec704d;
    }
    else {
      local_bc = 0;
    }
    uVar5 = *(uint *)(param_3 + 0x10) & 0x3fffffff;
    if ((int)uVar5 < iVar6) {
      iVar1 = uVar5 * 2;
      if (iVar1 <= iVar6) {
        iVar1 = iVar6;
      }
      FUN_009afb80(&local_b8,&PTR_vftable_01b05524,param_3 + 8,iVar1,0x10);
      if (local_b8 != 0.0) {
LAB_00ec704d:
        *param_1 = 1;
        return;
      }
    }
  }
  *param_1 = 0;
  return;
}

