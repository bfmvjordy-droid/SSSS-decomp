// rea decompile_all
// name: FUN_00a34260
// address: 0xa34260
// body: available
// range: 0xa34260-0xa344de inclusive
// range: 0xa344e0-0xa34601 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a34260(int param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  float fVar10;
  float10 fVar11;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_a8;
  int local_a4;
  uint local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  undefined4 *local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 *local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0x80000000;
  iVar4 = param_1 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
  local_7c = *(int *)(iVar4 + 8);
  local_84 = *(int *)(iVar4 + 4);
  local_6c = 0x80000000;
  local_54 = 0x80000000;
  iVar4 = *(int *)(in_ECX + 0x14);
  local_74 = 0;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0xffffffff;
  local_5c = 0;
  local_58 = 0;
  local_c0 = *(float *)(iVar4 + 0x10);
  local_bc = *(float *)(iVar4 + 0x14);
  local_b8 = *(float *)(iVar4 + 0x18);
  local_38 = (double)local_c0;
  local_b4 = *(float *)(iVar4 + 0x1c);
  local_30 = (double)local_bc;
  local_28 = (double)local_b8;
  local_20 = (double)local_b4;
  fVar2 = *(float *)(iVar4 + 0x1c);
  fVar10 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  local_c4 = 0;
  fVar10 = (2.0 - fVar2 * fVar10) * fVar10;
  fVar10 = (2.0 - fVar2 * fVar10) * fVar10;
  local_18 = (double)(fVar10 * (2.0 - fVar2 * fVar10));
  local_94 = in_ECX;
  if (0 < local_7c) {
    do {
      iVar4 = 0;
      local_c0 = 0.0;
      local_bc = 0.0;
      local_b8 = -0.0;
      FUN_00a2ef50(param_1,*(undefined4 *)(local_84 + local_c4 * 4),&local_c0);
      fVar2 = local_bc;
      if ((int)(local_a0 & 0x3fffffff) < (int)local_bc) {
        fVar10 = (float)((local_a0 & 0x3fffffff) * 2);
        if ((int)fVar10 <= (int)local_bc) {
          fVar10 = local_bc;
        }
        FUN_009afb80(&local_88,&PTR_vftable_01b05524,&local_a8,fVar10,4);
      }
      else {
        local_88 = 0;
      }
      local_a4 = (int)fVar2;
      if (0 < (int)fVar2) {
        do {
          iVar9 = *(int *)(*(int *)(local_94 + 0x10) + 8);
          iVar8 = *(int *)((int)local_c0 + iVar4 * 4) * 0x40;
          iVar6 = iVar8 + 0x20 + iVar9;
          fVar11 = (float10)local_18;
          puVar1 = (undefined4 *)(local_a8 + iVar4 * 4);
          local_50 = (float)((float10)*(double *)(iVar8 + 0x20 + iVar9) * fVar11 + (float10)local_38
                            );
          local_4c = (float)((float10)*(double *)(iVar6 + 8) * fVar11 + (float10)local_30);
          local_48 = (float)((float10)*(double *)(iVar6 + 0x10) * fVar11 + (float10)local_28);
          local_44 = (float)(fVar11 * (float10)*(double *)(iVar6 + 0x18) + (float10)local_20);
          uVar5 = FUN_00ae5520(&local_50);
          iVar4 = iVar4 + 1;
          *puVar1 = uVar5;
        } while (iVar4 < (int)fVar2);
      }
      iVar4 = 1;
      local_9c = 0;
      if (1 < (int)fVar2) {
        iVar6 = 0;
        iVar9 = 4;
        do {
          if (*(int *)(iVar9 + local_a8) < *(int *)(iVar6 + local_a8)) {
            iVar6 = iVar9;
            local_9c = iVar4;
          }
          iVar4 = iVar4 + 1;
          iVar9 = iVar9 + 4;
        } while (iVar4 < (int)fVar2);
      }
      iVar4 = local_9c + 1;
      if ((float)iVar4 == fVar2) {
        iVar4 = 0;
      }
      local_90 = iVar4 + 1;
      iVar6 = local_90;
      if ((float)local_90 == fVar2) {
        iVar6 = 0;
      }
      if (2 < (int)fVar2) {
        local_98 = (int)fVar2 + -2;
        while( true ) {
          local_78 = param_1;
          puVar1 = (undefined4 *)(local_a8 + iVar6 * 4);
          local_80 = (undefined4 *)(local_a8 + iVar4 * 4);
          local_8c = (undefined4 *)(local_a8 + local_9c * 4);
          if (*(uint *)(param_2 + 0x18) == (*(uint *)(param_2 + 0x1c) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_2 + 0x14),0x10);
          }
          iVar4 = *(int *)(param_2 + 0x18);
          *(int *)(param_2 + 0x18) = iVar4 + 1;
          uVar5 = *local_80;
          uVar3 = *local_8c;
          puVar7 = (undefined4 *)(iVar4 * 0x10 + *(int *)(param_2 + 0x14));
          puVar7[2] = *puVar1;
          *puVar7 = uVar3;
          puVar7[1] = uVar5;
          puVar7[3] = local_78;
          if ((float)local_90 == fVar2) {
            local_90 = 0;
          }
          iVar9 = local_90 + 1;
          iVar6 = iVar9;
          if ((float)iVar9 == fVar2) {
            iVar6 = 0;
          }
          local_98 = local_98 + -1;
          if (local_98 == 0) break;
          iVar4 = local_90;
          local_90 = iVar9;
        }
        local_98 = 0;
        local_90 = iVar9;
      }
      local_bc = 0.0;
      if (-1 < (int)local_b8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c0,(int)local_b8 * 4);
      }
      local_c4 = local_c4 + 1;
      local_c0 = 0.0;
      local_b8 = -0.0;
    } while (local_c4 < local_7c);
  }
  FUN_00a145b0(&local_74);
  FUN_00a1d090();
  local_a4 = 0;
  if (-1 < (int)local_a0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_a8,local_a0 * 4);
  }
  return;
}

