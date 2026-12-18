// rea decompile_all
// name: FUN_00836300
// address: 0x836300
// body: available
// range: 0x836300-0x8363b9 inclusive
// range: 0x8363c0-0x836455 inclusive
// range: 0x836460-0x8367bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00836300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 float param_9,int param_10,int param_11,undefined4 param_12,int param_13,
                 int param_14,undefined4 param_15)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *local_11c;
  undefined4 local_108 [64];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_108 + 0x41);
  uVar7 = param_10 - 1;
  if (uVar7 < 0x10) {
    if ((param_9 == 1.0) || (param_9 <= 0.0)) {
      FUN_00835d80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,param_11
                   ,param_12,param_13,param_14,param_15);
      __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
      return;
    }
    iVar5 = in_ECX + 0x63f0 + (uVar7 * 0x16 + param_14) * 4;
    do {
      piVar1 = (int *)(iVar5 + 0x58);
      iVar5 = iVar5 + 0x58;
      uVar7 = uVar7 + 1;
      if (*piVar1 != 0) {
        (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*piVar1);
        iVar5 = 0;
        if (0 < param_10) {
          local_11c = (undefined4 *)(in_ECX + 0x2c);
          do {
            (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
                      (*local_11c,*(undefined4 *)(param_11 + iVar5 * 4));
            local_11c = local_11c + 1;
            iVar5 = iVar5 + 1;
          } while (iVar5 < param_10);
        }
        if (param_10 < (int)uVar7) {
          local_11c = (undefined4 *)(uVar7 - param_10);
          puVar4 = (undefined4 *)(in_ECX + 0x2c + param_10 * 4);
          do {
            (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*puVar4,0);
            puVar4 = puVar4 + 1;
            local_11c = (undefined4 *)((int)local_11c + -1);
          } while (local_11c != (undefined4 *)0x0);
        }
        if (param_13 == 0) {
          if (0 < param_10) {
            puVar4 = local_108;
            iVar5 = param_10;
            do {
              *puVar4 = 0x3f800000;
              puVar4[1] = 0x3f800000;
              puVar4[2] = 0x3f800000;
              puVar4[3] = 0x3f800000;
              puVar4 = puVar4 + 4;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
        else {
          iVar5 = 0;
          if (3 < param_10) {
            iVar8 = (param_10 - 4U >> 2) + 1;
            iVar5 = iVar8 * 4;
            puVar4 = local_108 + 4;
            puVar6 = (undefined4 *)(param_13 + 8);
            do {
              uVar2 = puVar6[-2];
              iVar8 = iVar8 + -1;
              uVar3 = puVar6[-1];
              puVar4[-4] = uVar2;
              puVar4[-3] = uVar2;
              puVar4[-2] = uVar2;
              puVar4[-1] = uVar2;
              uVar2 = *puVar6;
              *puVar4 = uVar3;
              puVar4[1] = uVar3;
              puVar4[2] = uVar3;
              puVar4[3] = uVar3;
              uVar3 = puVar6[1];
              puVar4[4] = uVar2;
              puVar4[5] = uVar2;
              puVar4[6] = uVar2;
              puVar4[7] = uVar2;
              puVar4[8] = uVar3;
              puVar4[9] = uVar3;
              puVar4[10] = uVar3;
              puVar4[0xb] = uVar3;
              puVar4 = puVar4 + 0x10;
              puVar6 = puVar6 + 4;
            } while (iVar8 != 0);
          }
          if (iVar5 < param_10) {
            puVar4 = local_108 + iVar5 * 4;
            do {
              uVar2 = *(undefined4 *)(param_13 + iVar5 * 4);
              iVar5 = iVar5 + 1;
              *puVar4 = uVar2;
              puVar4[1] = uVar2;
              puVar4[2] = uVar2;
              puVar4[3] = uVar2;
              puVar4 = puVar4 + 4;
            } while (iVar5 < param_10);
          }
        }
        if (param_10 < (int)uVar7) {
          iVar5 = uVar7 - param_10;
          puVar4 = local_108 + param_10 * 4;
          do {
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[2] = 0;
            puVar4[3] = 0;
            puVar4 = puVar4 + 4;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                  (*(undefined4 *)(in_ECX + 0xec),local_108,uVar7);
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xf0),param_12,1);
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x38))
                  (*(undefined4 *)(in_ECX + 0x11c),1.0 / param_9);
        FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_15);
        __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
        return;
      }
    } while ((int)uVar7 < 0x10);
  }
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
  return;
}

