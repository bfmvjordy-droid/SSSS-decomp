// rea decompile_all
// name: FUN_00834d80
// address: 0x834d80
// body: available
// range: 0x834d80-0x834db3 inclusive
// range: 0x834dc0-0x834f42 inclusive
// range: 0x834f50-0x834ff3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00834d80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 uint param_9,int param_10,undefined4 *param_11,int param_12,undefined4 param_13)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_15c [16];
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108 [64];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_108 + 0x41);
  iVar2 = 0;
  local_10c = in_ECX;
  if (0 < (int)param_9) {
    do {
      local_15c[iVar2] = *(undefined4 *)(*(int *)(param_10 + iVar2 * 4) + 0x84);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_9);
    uVar5 = param_9 - 1;
    if (uVar5 < 0x10) {
      cVar1 = FUN_00880510();
      if (cVar1 == '\0') {
        uVar5 = param_9 + 1;
        iVar2 = in_ECX + 0x4870 + (uVar5 * 0x16 + param_12) * 4;
        do {
          iVar4 = *(int *)(iVar2 + -0x58);
          iVar2 = iVar2 + -0x58;
          uVar5 = uVar5 - 1;
          if (iVar4 != 0) goto LAB_00834e51;
        } while (0 < (int)uVar5);
      }
      else {
        iVar2 = in_ECX + 0x4870 + (uVar5 * 0x16 + param_12) * 4;
        do {
          iVar4 = *(int *)(iVar2 + 0x58);
          iVar2 = iVar2 + 0x58;
          uVar5 = uVar5 + 1;
          if (iVar4 != 0) {
LAB_00834e51:
            (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar4);
            iVar2 = local_10c;
            if (param_11 == (undefined4 *)0x0) {
              puVar6 = local_108;
              local_110 = 0x3f800000;
              local_114 = 0x3f800000;
              local_118 = 0x3f800000;
              local_11c = 0x3f800000;
              uVar3 = param_9;
              do {
                *puVar6 = 0x3f800000;
                puVar6[1] = 0x3f800000;
                puVar6[2] = 0x3f800000;
                puVar6[3] = 0x3f800000;
                puVar6 = puVar6 + 4;
                uVar3 = uVar3 - 1;
              } while (uVar3 != 0);
            }
            else {
              puVar6 = local_108;
              for (iVar4 = (param_9 & 0xfffffff) * 4; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar6 = *param_11;
                param_11 = param_11 + 1;
                puVar6 = puVar6 + 1;
              }
            }
            if ((int)param_9 < (int)uVar5) {
              local_110 = 0;
              puVar6 = local_108 + param_9 * 4;
              local_114 = 0;
              local_118 = 0;
              local_11c = 0;
              iVar4 = uVar5 - param_9;
              do {
                *puVar6 = 0;
                puVar6[1] = 0;
                puVar6[2] = 0;
                puVar6[3] = 0;
                puVar6 = puVar6 + 4;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            (**(code **)(**(int **)(local_10c + 0x20) + 0x48))
                      (*(undefined4 *)(local_10c + 0xec),local_108,uVar5);
            iVar4 = 0;
            puVar6 = (undefined4 *)(iVar2 + 0x2c);
            do {
              (**(code **)(**(int **)(local_10c + 0x20) + 0x58))(*puVar6,local_15c[iVar4]);
              iVar4 = iVar4 + 1;
              puVar6 = puVar6 + 1;
            } while (iVar4 < (int)param_9);
            if ((int)param_9 < (int)uVar5) {
              puVar6 = (undefined4 *)(local_10c + 0x2c + param_9 * 4);
              iVar2 = uVar5 - param_9;
              do {
                (**(code **)(**(int **)(local_10c + 0x20) + 0x58))(*puVar6,0);
                puVar6 = puVar6 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_13);
            __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
            return;
          }
        } while ((int)uVar5 < 0x10);
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
  return;
}

