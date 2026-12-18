// rea decompile_all
// name: FUN_00e0f8e0
// address: 0xe0f8e0
// body: available
// range: 0xe0f8e0-0xe0fc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00e0f8e0(float *param_1,int *param_2,int param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  float local_d0;
  float local_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float fStack_b4;
  undefined1 local_b0 [16];
  float fStack_a0;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 *local_80;
  uint local_7c;
  undefined1 *local_78;
  undefined1 local_74 [64];
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  iVar7 = param_2[1];
  local_80 = local_74;
  local_7c = 0;
  local_78 = &DAT_80000010;
  puVar6 = &DAT_80000010;
joined_r0x00e0f90f:
  iVar7 = iVar7 + -1;
  if (iVar7 < 0) {
    iVar7 = local_7c - 1;
    local_bc = 0.0;
    local_c0 = 0.0;
    if (-1 < iVar7) {
      do {
        iVar4 = *(int *)(*(int *)(local_80 + iVar7 * 4) + 0x14);
        if (iVar4 == param_3) {
          iVar4 = *(int *)(*(int *)(local_80 + iVar7 * 4) + 0x18);
        }
        FUN_00e0f8e0(&local_d0,param_2,iVar4,param_4);
        local_bc = local_d0 + local_bc;
        if (local_c0 < local_d0) {
          local_c0 = local_d0;
        }
        iVar7 = iVar7 + -1;
        local_cc = local_c0;
      } while (-1 < iVar7);
      puVar6 = local_78;
    }
    if ((*(char *)(param_3 + 0xe8) == '\x05') || (*(char *)(param_3 + 0xe8) == '\x04')) {
      *param_1 = DAT_01b055e0;
      local_7c = 0;
      if (-1 < (int)puVar6) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_80,(int)puVar6 * 4);
        return param_1;
      }
    }
    else {
      (**(code **)(*(int *)(param_3 + 0xe0) + 0x20))(local_b0);
      fStack_34 = fStack_b4;
      fStack_30 = fStack_a0;
      fStack_2c = fStack_8c;
      uStack_28 = 0;
      fVar2 = fStack_a0;
      if (fStack_a0 < fStack_b4) {
        fVar2 = fStack_b4;
      }
      fVar3 = fStack_8c;
      if (fStack_8c < fVar2) {
        fVar3 = fVar2;
      }
      if (local_c0 == 0.0) {
        *param_1 = fVar3;
        local_80 = (undefined1 *)0x0;
        if (-1 < (int)local_7c) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_84,local_7c * 4);
          return param_1;
        }
      }
      else {
        fVar2 = fVar3 * *param_4;
        if (local_c0 <= fVar3 * *param_4) {
          fVar2 = local_c0;
        }
        local_d0 = fStack_c4;
        if (fStack_c4 < fVar2) {
          local_d0 = fVar2;
        }
        fStack_c4 = local_d0;
        if (local_d0 < fStack_b4) {
          fStack_c4 = fStack_b4;
        }
        local_bc = local_d0;
        if (local_d0 < fStack_a0) {
          local_bc = fStack_a0;
        }
        fVar2 = local_d0;
        if (local_d0 < fStack_8c) {
          fVar2 = fStack_8c;
        }
        local_cc = 0.0;
        fVar3 = local_d0;
        if (local_d0 < 0.0) {
          fVar3 = 0.0;
        }
        fStack_c8 = local_d0;
        fStack_b4 = fStack_c4;
        fStack_a0 = local_bc;
        fStack_8c = fVar2;
        fStack_24 = local_d0;
        fStack_20 = local_d0;
        fStack_1c = local_d0;
        fStack_18 = local_d0;
        FUN_00c58250(&fStack_b4);
        local_d0 = local_bc * *param_4;
        local_cc = fStack_c4 + local_bc;
        if (local_d0 <= fStack_c4 + local_bc) {
          local_cc = local_d0;
        }
        if (fVar3 < local_cc) {
          fVar3 = local_cc;
        }
        *param_1 = fVar3;
        uStack_84 = 0;
        if (-1 < (int)local_80) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_88,(int)local_80 * 4);
        }
      }
    }
    return param_1;
  }
  iVar4 = *param_2;
  iVar1 = *(int *)(iVar4 + iVar7 * 4);
  iVar5 = *(int *)(iVar1 + 0x14);
  if (iVar5 != param_3) goto LAB_00e0f923;
  iVar5 = *(int *)(iVar1 + 0x18);
  goto LAB_00e0f92e;
LAB_00e0f923:
  if (*(int *)(iVar1 + 0x18) == param_3) {
LAB_00e0f92e:
    if (iVar5 != 0) {
      param_2[1] = param_2[1] + -1;
      if (param_2[1] != iVar7) {
        *(undefined4 *)(iVar4 + iVar7 * 4) = *(undefined4 *)(iVar4 + param_2[1] * 4);
        puVar6 = local_78;
      }
      if (local_7c == ((uint)puVar6 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_80,4);
      }
      *(int *)(local_80 + local_7c * 4) = iVar1;
      local_7c = local_7c + 1;
      puVar6 = local_78;
    }
  }
  goto joined_r0x00e0f90f;
}

