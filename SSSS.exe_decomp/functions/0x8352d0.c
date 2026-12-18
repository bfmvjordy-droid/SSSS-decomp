// rea decompile_all
// name: FUN_008352d0
// address: 0x8352d0
// body: available
// range: 0x8352d0-0x8352fc inclusive
// range: 0x835300-0x8355d5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008352d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 float param_9,uint param_10,int param_11,undefined4 *param_12,int param_13,
                 undefined4 param_14)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined4 local_160 [16];
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  uint local_110;
  undefined4 *local_10c;
  undefined4 local_108 [64];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_108 + 0x41);
  iVar2 = 0;
  if (0 < (int)param_10) {
    do {
      local_160[iVar2] = *(undefined4 *)(*(int *)(param_11 + iVar2 * 4) + 0x84);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_10);
  }
  if ((param_9 != 1.0) && (0.0 < param_9)) {
    uVar5 = param_10 - 1;
    if (uVar5 < 0x10) {
      iVar2 = in_ECX + 0x4df0 + (uVar5 * 0x16 + param_13) * 4;
      do {
        piVar1 = (int *)(iVar2 + 0x58);
        iVar2 = iVar2 + 0x58;
        uVar5 = uVar5 + 1;
        if (*piVar1 != 0) {
          local_110 = uVar5;
          (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*piVar1);
          if (param_12 == (undefined4 *)0x0) {
            if (0 < (int)param_10) {
              puVar3 = local_108;
              local_120 = 0x3f800000;
              local_11c = 0x3f800000;
              local_118 = 0x3f800000;
              local_114 = 0x3f800000;
              uVar4 = param_10;
              do {
                *puVar3 = 0x3f800000;
                puVar3[1] = 0x3f800000;
                puVar3[2] = 0x3f800000;
                puVar3[3] = 0x3f800000;
                puVar3 = puVar3 + 4;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
          }
          else if (0 < (int)param_10) {
            puVar3 = local_108;
            for (iVar2 = (param_10 & 0xfffffff) * 4; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar3 = *param_12;
              param_12 = param_12 + 1;
              puVar3 = puVar3 + 1;
            }
            uVar5 = local_110;
          }
          if ((int)param_10 < (int)uVar5) {
            local_120 = 0;
            local_11c = 0;
            local_118 = 0;
            puVar3 = local_108 + param_10 * 4;
            local_114 = 0;
            iVar2 = uVar5 - param_10;
            do {
              *puVar3 = 0;
              puVar3[1] = 0;
              puVar3[2] = 0;
              puVar3[3] = 0;
              puVar3 = puVar3 + 4;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            uVar5 = local_110;
          }
          (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                    (*(undefined4 *)(in_ECX + 0xec),local_108,uVar5);
          local_10c = (undefined4 *)(1.0 / param_9);
          (**(code **)(**(int **)(in_ECX + 0x20) + 0x38))(*(undefined4 *)(in_ECX + 0x11c),local_10c)
          ;
          iVar2 = 0;
          if (0 < (int)param_10) {
            local_10c = (undefined4 *)(in_ECX + 0x2c);
            do {
              (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*local_10c,local_160[iVar2]);
              local_10c = local_10c + 1;
              iVar2 = iVar2 + 1;
            } while (iVar2 < (int)param_10);
          }
          if ((int)param_10 < (int)local_110) {
            iVar2 = local_110 - param_10;
            puVar3 = (undefined4 *)(in_ECX + 0x2c + param_10 * 4);
            do {
              (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*puVar3,0);
              puVar3 = puVar3 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_14);
          __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
          return;
        }
      } while ((int)uVar5 < 0x10);
    }
    __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
    return;
  }
  FUN_00834b20(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,local_160,
               param_12,param_13,param_14);
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
  return;
}

