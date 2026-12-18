// rea decompile_all
// name: FUN_008c7110
// address: 0x8c7110
// body: available
// range: 0x8c7110-0x8c7169 inclusive
// range: 0x8c7170-0x8c727f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c7110(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_8;
  
  iVar3 = param_1;
  uVar1 = *(undefined4 *)(param_1 + 100);
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x2c4) = 0;
  if ((*(int *)(param_1 + 0x2c8) != 0) || (local_8 = FUN_008c4d80(param_1,0), local_8 == 0)) {
    puVar2 = *(uint **)(param_1 + 0x2c8);
    if (param_2 != *(uint *)puVar2[2]) {
      return 6;
    }
    uVar4 = 0;
    if (param_2 != 0) {
      do {
        if (param_3[uVar4] < -0x10000) {
          return 6;
        }
        if (0x10000 < param_3[uVar4]) {
          return 6;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_2);
    }
    if ((puVar2[9] != 0) || (local_8 = FUN_008c4a30(param_1), local_8 == 0)) {
      uVar4 = 0;
      if (puVar2[1] == 0) {
        uVar4 = FUN_00894f00(uVar1,4,0,param_2,0,&local_8);
        puVar2[1] = uVar4;
        if (local_8 != 0) {
          return local_8;
        }
        param_1 = 1;
      }
      else {
        param_1 = 0;
        if (param_2 != 0) {
          piVar5 = param_3;
          do {
            if (*(int *)((puVar2[1] - (int)param_3) + (int)piVar5) != *piVar5) {
              param_1 = 2;
              break;
            }
            uVar4 = uVar4 + 1;
            piVar5 = piVar5 + 1;
          } while (uVar4 < param_2);
        }
      }
      *puVar2 = param_2;
      memcpy((void *)puVar2[1],param_3,param_2 * 4);
      *(undefined1 *)(iVar3 + 0x2c4) = 1;
      if (*(int *)(iVar3 + 0x2a0) != 0) {
        if (param_1 == 1) {
          FUN_008c51b0(iVar3);
        }
        else if (param_1 == 2) {
          FUN_00891fe0(uVar1,*(int *)(iVar3 + 0x2a0));
          *(undefined4 *)(iVar3 + 0x2a0) = 0;
          FUN_008c5c20();
          return local_8;
        }
      }
    }
  }
  return local_8;
}

