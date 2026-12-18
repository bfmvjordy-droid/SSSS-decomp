// rea decompile_all
// name: FUN_00835ad0
// address: 0x835ad0
// body: available
// range: 0x835ad0-0x835d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00835ad0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
            undefined *param_10,int param_11,undefined4 *param_12,int param_13,undefined4 param_14)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  undefined4 local_54 [16];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = 0;
  if (0 < param_9) {
    do {
      local_54[iVar2] = *(undefined4 *)(*(int *)((int)param_10 + iVar2 * 4) + 0x84);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_9);
  }
  uVar5 = param_9 - 1;
  param_10 = (undefined *)param_12;
  if (uVar5 < 0x10) {
    iVar2 = in_ECX + 0x5370 + (uVar5 * 0x16 + param_13) * 4;
    do {
      piVar1 = (int *)(iVar2 + 0x58);
      iVar2 = iVar2 + 0x58;
      uVar5 = uVar5 + 1;
      if (*piVar1 != 0) {
        (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*piVar1);
        if (param_11 == 0) {
          if (0 < param_9) {
            puVar3 = &DAT_01ff3690;
            local_14 = 0x3f800000;
            local_10 = 0x3f800000;
            local_c = 0x3f800000;
            local_8 = 0x3f800000;
            iVar2 = param_9;
            do {
              *puVar3 = 0x3f800000;
              puVar3[1] = 0x3f800000;
              puVar3[2] = 0x3f800000;
              puVar3[3] = 0x3f800000;
              puVar3 = puVar3 + 4;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
        }
        else if (0 < param_9) {
          puVar3 = &DAT_01ff3690;
          iVar2 = param_9;
          do {
            *puVar3 = *(undefined4 *)(param_11 + -0x1ff3690 + (int)puVar3);
            puVar3[1] = *(undefined4 *)(param_11 + -0x1ff368c + (int)puVar3);
            puVar3[2] = *(undefined4 *)(param_11 + -0x1ff3688 + (int)puVar3);
            puVar3[3] = *(undefined4 *)(param_11 + -0x1ff3684 + (int)puVar3);
            puVar3 = puVar3 + 4;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (param_9 < (int)uVar5) {
          local_14 = 0;
          local_10 = 0;
          local_c = 0;
          local_8 = 0;
          puVar3 = &DAT_01ff3690 + param_9 * 4;
          iVar2 = uVar5 - param_9;
          do {
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
            puVar3[3] = 0;
            puVar3 = puVar3 + 4;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (param_12 == (undefined4 *)0x0) {
          param_10 = &DAT_01ff3790;
          _DAT_01ff3790 = 0;
          _DAT_01ff3794 = 0;
          _DAT_01ff3798 = 0;
          _DAT_01ff37a0 = 0;
          local_8 = 0x477a0000;
          _DAT_01ff379c = 0;
          local_c = 0x477a0000;
          local_10 = 0x477a0000;
          _DAT_01ff37a4 = 0;
          local_14 = 0x477a0000;
          _DAT_01ff37a8 = 0;
          _DAT_01ff37ac = 0;
          _DAT_01ff37b0 = 0x477a0000;
          _DAT_01ff37b4 = 0x477a0000;
          _DAT_01ff37b8 = 0x477a0000;
          _DAT_01ff37bc = 0x477a0000;
        }
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                  (*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,uVar5);
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xf0),param_10,3);
        iVar2 = 0;
        if (0 < param_9) {
          param_12 = (undefined4 *)(in_ECX + 0x2c);
          do {
            (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*param_12,local_54[iVar2]);
            param_12 = param_12 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < param_9);
        }
        if (param_9 < (int)uVar5) {
          iVar2 = uVar5 - param_9;
          puVar3 = (undefined4 *)(in_ECX + 0x2c + param_9 * 4);
          do {
            (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*puVar3,0);
            puVar3 = puVar3 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        uVar4 = FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_14);
        return uVar4;
      }
    } while ((int)uVar5 < 0x10);
  }
  return 0x80004001;
}

