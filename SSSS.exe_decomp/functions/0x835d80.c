// rea decompile_all
// name: FUN_00835d80
// address: 0x835d80
// body: available
// range: 0x835d80-0x835f85 inclusive
// range: 0x835f90-0x83625d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00835d80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,int param_10,float *param_11,float *param_12,int param_13,
                 undefined4 param_14)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108 [64];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_108 + 0x41));
  uVar7 = param_9 - 1;
  if (uVar7 < 0x10) {
    if (param_9 == 1) {
      local_118 = *param_11;
      local_114 = param_11[1];
      local_110 = param_11[2];
      local_10c = param_11[3];
      if (param_12 != (float *)0x0) {
        local_118 = *param_12 * local_118;
        local_114 = *param_12 * local_114;
        local_110 = *param_12 * local_110;
        local_10c = *param_12 * local_10c;
      }
      FUN_00834b20(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                   &local_118,param_13,param_14);
      __security_check_cookie((uint)local_8 ^ (uint)(local_108 + 0x41));
      return;
    }
    iVar5 = in_ECX + 0x5e70 + (uVar7 * 0x16 + param_13) * 4;
    do {
      piVar1 = (int *)(iVar5 + 0x58);
      iVar5 = iVar5 + 0x58;
      uVar7 = uVar7 + 1;
      if (*piVar1 != 0) {
        (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*piVar1);
        iVar5 = 0;
        if (0 < param_9) {
          local_11c = (undefined4 *)(in_ECX + 0x2c);
          do {
            (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
                      (*local_11c,*(undefined4 *)(param_10 + iVar5 * 4));
            local_11c = local_11c + 1;
            iVar5 = iVar5 + 1;
          } while (iVar5 < param_9);
        }
        if (param_9 < (int)uVar7) {
          local_11c = (undefined4 *)(uVar7 - param_9);
          puVar9 = (undefined4 *)(in_ECX + 0x2c + param_9 * 4);
          do {
            (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*puVar9,0);
            puVar9 = puVar9 + 1;
            local_11c = (undefined4 *)((int)local_11c + -1);
          } while (local_11c != (undefined4 *)0x0);
        }
        if (param_12 == (float *)0x0) {
          if (0 < param_9) {
            pfVar4 = local_108;
            local_10c = 1.0;
            local_110 = 1.0;
            local_114 = 1.0;
            local_118 = 1.0;
            iVar5 = param_9;
            do {
              *pfVar4 = 1.0;
              pfVar4[1] = 1.0;
              pfVar4[2] = 1.0;
              pfVar4[3] = 1.0;
              pfVar4 = pfVar4 + 4;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
        else {
          iVar5 = 0;
          if (3 < param_9) {
            iVar8 = (param_9 - 4U >> 2) + 1;
            iVar5 = iVar8 * 4;
            pfVar4 = local_108 + 4;
            pfVar6 = param_12 + 2;
            do {
              fVar2 = pfVar6[-2];
              iVar8 = iVar8 + -1;
              fVar3 = pfVar6[-1];
              pfVar4[-4] = fVar2;
              pfVar4[-3] = fVar2;
              pfVar4[-2] = fVar2;
              pfVar4[-1] = fVar2;
              fVar2 = *pfVar6;
              *pfVar4 = fVar3;
              pfVar4[1] = fVar3;
              pfVar4[2] = fVar3;
              pfVar4[3] = fVar3;
              local_118 = pfVar6[1];
              pfVar4[4] = fVar2;
              pfVar4[5] = fVar2;
              pfVar4[6] = fVar2;
              pfVar4[7] = fVar2;
              pfVar4[8] = local_118;
              pfVar4[9] = local_118;
              pfVar4[10] = local_118;
              pfVar4[0xb] = local_118;
              pfVar4 = pfVar4 + 0x10;
              pfVar6 = pfVar6 + 4;
              local_114 = local_118;
              local_110 = local_118;
              local_10c = local_118;
            } while (iVar8 != 0);
          }
          if (iVar5 < param_9) {
            pfVar4 = local_108 + iVar5 * 4;
            do {
              local_118 = param_12[iVar5];
              iVar5 = iVar5 + 1;
              *pfVar4 = local_118;
              pfVar4[1] = local_118;
              pfVar4[2] = local_118;
              pfVar4[3] = local_118;
              pfVar4 = pfVar4 + 4;
              local_114 = local_118;
              local_110 = local_118;
              local_10c = local_118;
            } while (iVar5 < param_9);
          }
        }
        if (param_9 < (int)uVar7) {
          local_10c = 0.0;
          local_110 = 0.0;
          local_114 = 0.0;
          iVar5 = uVar7 - param_9;
          local_118 = 0.0;
          pfVar4 = local_108 + param_9 * 4;
          do {
            *pfVar4 = 0.0;
            pfVar4[1] = 0.0;
            pfVar4[2] = 0.0;
            pfVar4[3] = 0.0;
            pfVar4 = pfVar4 + 4;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                  (*(undefined4 *)(in_ECX + 0xec),local_108,uVar7);
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xf0),param_11,1);
        FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_14);
        __security_check_cookie((uint)local_8 ^ (uint)(local_108 + 0x41));
        return;
      }
    } while ((int)uVar7 < 0x10);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_108 + 0x41));
  return;
}

