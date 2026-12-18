// rea decompile_all
// name: FUN_004f8b40
// address: 0x4f8b40
// body: available
// range: 0x4f8b40-0x4f8c7d inclusive
// range: 0x4f8c80-0x4f8cfc inclusive
// range: 0x4f8d00-0x4f8f77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f8b40(int *param_1,int param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_2c;
  uint local_28;
  uint local_1c;
  uint local_14;
  
  local_14 = (int)(param_5 - param_3) / 2 + param_3;
  FUN_004f9140(param_2,param_3,param_2,local_14,param_4,param_5 - 1);
  uVar8 = local_14 + 1;
  if (param_3 < local_14) {
    while( true ) {
      uVar2 = local_14;
      if (*(uint *)(param_2 + 8) <= local_14) {
        uVar2 = local_14 - *(uint *)(param_2 + 8);
      }
      puVar3 = *(uint **)(*(int *)(param_2 + 4) + uVar2 * 4);
      uVar2 = local_14 - 1;
      if (*(uint *)(param_2 + 8) <= uVar2) {
        uVar2 = uVar2 - *(uint *)(param_2 + 8);
      }
      puVar5 = *(uint **)(*(int *)(param_2 + 4) + uVar2 * 4);
      if (*puVar5 < *puVar3) break;
      if (*puVar5 == *puVar3) {
        if ((puVar5[3] < puVar3[3]) || ((puVar5[3] <= puVar3[3] && (puVar5[2] < puVar3[2])))) break;
      }
      uVar2 = local_14 - 1;
      if (*(uint *)(param_2 + 8) <= uVar2) {
        uVar2 = uVar2 - *(uint *)(param_2 + 8);
      }
      uVar7 = local_14;
      if (*(uint *)(param_2 + 8) <= local_14) {
        uVar7 = local_14 - *(uint *)(param_2 + 8);
      }
      puVar3 = *(uint **)(*(int *)(param_2 + 4) + uVar2 * 4);
      puVar5 = *(uint **)(*(int *)(param_2 + 4) + uVar7 * 4);
      if (*puVar5 < *puVar3) break;
      if (*puVar5 == *puVar3) {
        if ((puVar5[3] < puVar3[3]) || ((puVar5[3] <= puVar3[3] && (puVar5[2] < puVar3[2])))) break;
      }
      local_14 = local_14 - 1;
      if (local_14 <= param_3) break;
    }
  }
  uVar2 = uVar8;
  local_28 = local_14;
  if (uVar8 < param_5) {
    uVar7 = *(uint *)(param_2 + 8);
    iVar1 = *(int *)(param_2 + 4);
    puVar3 = (uint *)FUN_004f9010();
    local_2c = uVar8 - uVar7;
    while( true ) {
      uVar2 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = local_2c;
      }
      puVar5 = *(uint **)(iVar1 + uVar2 * 4);
      uVar6 = *puVar3;
      uVar2 = uVar8;
      if (*puVar5 < uVar6) break;
      if (*puVar5 == uVar6) {
        if ((puVar5[3] < puVar3[3]) || ((puVar5[3] <= puVar3[3] && (puVar5[2] < puVar3[2])))) break;
      }
      uVar4 = uVar8;
      if (uVar7 <= uVar8) {
        uVar4 = local_2c;
      }
      puVar5 = *(uint **)(iVar1 + uVar4 * 4);
      if (uVar6 < *puVar5) break;
      if (uVar6 == *puVar5) {
        if ((puVar3[3] < puVar5[3]) || ((puVar3[3] <= puVar5[3] && (puVar3[2] < puVar5[2])))) break;
      }
      local_2c = local_2c + 1;
      uVar8 = uVar8 + 1;
      uVar2 = uVar8;
      if (param_5 <= uVar8) break;
    }
  }
joined_r0x004f8cf5:
  do {
    uVar7 = local_28;
    if (uVar2 < param_5) {
      uVar6 = *(uint *)(param_2 + 8);
      uVar4 = uVar2;
      if (uVar6 <= uVar2) {
        uVar4 = uVar2 - uVar6;
      }
      iVar1 = *(int *)(param_2 + 4);
      puVar3 = *(uint **)(iVar1 + uVar4 * 4);
      puVar5 = (uint *)FUN_004f9010();
      local_1c = uVar8;
      if (*puVar3 <= *puVar5) {
        if (*puVar5 == *puVar3) {
          if ((puVar5[3] < puVar3[3]) || ((puVar5[3] <= puVar3[3] && (puVar5[2] < puVar3[2]))))
          goto LAB_004f8d8a;
        }
        uVar4 = uVar2;
        if (uVar6 <= uVar2) {
          uVar4 = uVar2 - uVar6;
        }
        puVar3 = *(uint **)(iVar1 + uVar4 * 4);
        if (*puVar3 < *puVar5) goto joined_r0x004f8da1;
        if (*puVar3 == *puVar5) {
          if ((puVar3[3] < puVar5[3]) || ((puVar3[3] <= puVar5[3] && (puVar3[2] < puVar5[2]))))
          goto joined_r0x004f8da1;
        }
        local_1c = uVar8 + 1;
        FUN_004f9240(param_2,uVar8,param_2,uVar2);
      }
LAB_004f8d8a:
      uVar8 = local_1c;
      uVar2 = uVar2 + 1;
      goto joined_r0x004f8cf5;
    }
joined_r0x004f8da1:
    local_28 = uVar7;
    if (param_3 < local_28) {
      uVar7 = local_14;
      if (*(uint *)(param_2 + 8) <= local_14) {
        uVar7 = local_14 - *(uint *)(param_2 + 8);
      }
      iVar1 = *(int *)(param_2 + 4);
      puVar3 = *(uint **)(iVar1 + uVar7 * 4);
      uVar7 = local_28 - 1;
      uVar6 = uVar7;
      if (*(uint *)(param_2 + 8) <= uVar7) {
        uVar6 = uVar7 - *(uint *)(param_2 + 8);
      }
      puVar5 = *(uint **)(iVar1 + uVar6 * 4);
      if (*puVar3 <= *puVar5) {
        if (*puVar5 == *puVar3) {
          if ((puVar5[3] < puVar3[3]) || ((puVar5[3] <= puVar3[3] && (puVar5[2] < puVar3[2]))))
          goto joined_r0x004f8da1;
        }
        uVar6 = uVar7;
        if (*(uint *)(param_2 + 8) <= uVar7) {
          uVar6 = uVar7 - *(uint *)(param_2 + 8);
        }
        uVar4 = local_14;
        if (*(uint *)(param_2 + 8) <= local_14) {
          uVar4 = local_14 - *(uint *)(param_2 + 8);
        }
        puVar3 = *(uint **)(*(int *)(param_2 + 4) + uVar6 * 4);
        puVar5 = *(uint **)(iVar1 + uVar4 * 4);
        if (*puVar5 < *puVar3) goto LAB_004f8e6c;
        if (*puVar5 == *puVar3) {
          if ((puVar5[3] < puVar3[3]) || ((puVar5[3] <= puVar3[3] && (puVar5[2] < puVar3[2]))))
          goto LAB_004f8e6c;
        }
        local_14 = local_14 - 1;
        FUN_004f9240(param_2,local_14,param_2,uVar7);
      }
      goto joined_r0x004f8da1;
    }
LAB_004f8e6c:
    if (local_28 == param_3) {
      if (uVar2 == param_5) {
        *param_1 = param_2;
        param_1[1] = local_14;
        param_1[2] = param_2;
        param_1[3] = uVar8;
        return;
      }
      if (uVar8 != uVar2) {
        FUN_004f9240(param_2,local_14,param_2,uVar8);
      }
      uVar8 = uVar8 + 1;
      FUN_004f9240(param_2,local_14,param_2,uVar2);
      uVar2 = uVar2 + 1;
      local_14 = local_14 + 1;
    }
    else if (uVar2 == param_5) {
      local_14 = local_14 - 1;
      local_28 = local_28 - 1;
      if (local_28 != local_14) {
        FUN_004f9240(param_2,local_28,param_2,local_14);
      }
      uVar8 = uVar8 - 1;
      FUN_004f9240(param_2,local_14,param_2,uVar8);
    }
    else {
      local_28 = local_28 - 1;
      FUN_004f9240(param_2,uVar2,param_2,local_28);
      uVar2 = uVar2 + 1;
    }
  } while( true );
}

