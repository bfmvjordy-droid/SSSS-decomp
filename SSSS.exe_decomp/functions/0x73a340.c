// rea decompile_all
// name: FUN_0073a340
// address: 0x73a340
// body: available
// range: 0x73a340-0x73a4b9 inclusive
// range: 0x73a4c0-0x73a529 inclusive
// range: 0x73a530-0x73a635 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0073a340(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_8;
  
  if ((int)param_1 < param_2) {
    local_8 = param_2 - (int)param_1;
    iVar2 = (int)param_1 * 0xd0 + 0x38 + in_ECX;
    do {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar2 + iVar3 * 4);
        if (iVar1 != 0) {
          FUN_007dc2b0(iVar1);
          *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 2);
      *(undefined4 *)(iVar2 + 0xc0) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0xc4) = 0;
      if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar2 + 8))();
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      if (*(undefined4 **)(iVar2 + 0xc) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar2 + 0xc))();
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      if (*(undefined4 **)(iVar2 + 0x10) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar2 + 0x10))();
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      uVar4 = 0;
      if (*(int *)(iVar2 + 0x20) != 0) {
        do {
          if (*(int *)(*(int *)(iVar2 + 0x1c) + uVar4 * 4) != 0) {
            (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x1c) + uVar4 * 4))();
            *(undefined4 *)(*(int *)(iVar2 + 0x1c) + uVar4 * 4) = 0;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar2 + 0x20));
      }
      if (*(int *)(iVar2 + 0x1c) != 0) {
        FUN_00404860(*(int *)(iVar2 + 0x1c));
        *(undefined4 *)(iVar2 + 0x1c) = 0;
      }
      uVar4 = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      if (*(int *)(iVar2 + 0x28) != 0) {
        do {
          if (*(int *)(*(int *)(iVar2 + 0x24) + uVar4 * 4) != 0) {
            (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x24) + uVar4 * 4))();
            *(undefined4 *)(*(int *)(iVar2 + 0x24) + uVar4 * 4) = 0;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar2 + 0x28));
      }
      if (*(int *)(iVar2 + 0x24) != 0) {
        FUN_00404860(*(int *)(iVar2 + 0x24));
        *(undefined4 *)(iVar2 + 0x24) = 0;
      }
      uVar4 = 0;
      *(undefined4 *)(iVar2 + 0x28) = 0;
      if (*(int *)(iVar2 + 0x34) != 0) {
        do {
          if (*(int *)(*(int *)(iVar2 + 0x2c) + uVar4 * 4) != 0) {
            (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x2c) + uVar4 * 4))();
            *(undefined4 *)(*(int *)(iVar2 + 0x2c) + uVar4 * 4) = 0;
          }
          if (*(int *)(*(int *)(iVar2 + 0x30) + uVar4 * 4) != 0) {
            (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x30) + uVar4 * 4))();
            *(undefined4 *)(*(int *)(iVar2 + 0x30) + uVar4 * 4) = 0;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar2 + 0x34));
      }
      if (*(int *)(iVar2 + 0x2c) != 0) {
        FUN_00404860(*(int *)(iVar2 + 0x2c));
        *(undefined4 *)(iVar2 + 0x2c) = 0;
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        FUN_00404860(*(int *)(iVar2 + 0x30));
        *(undefined4 *)(iVar2 + 0x30) = 0;
      }
      uVar4 = 0;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      if (*(int *)(iVar2 + 0x40) != 0) {
        do {
          if (*(int *)(*(int *)(iVar2 + 0x38) + uVar4 * 4) != 0) {
            (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x38) + uVar4 * 4))();
            *(undefined4 *)(*(int *)(iVar2 + 0x38) + uVar4 * 4) = 0;
          }
          if (*(int *)(*(int *)(iVar2 + 0x3c) + uVar4 * 4) != 0) {
            (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x3c) + uVar4 * 4))();
            *(undefined4 *)(*(int *)(iVar2 + 0x3c) + uVar4 * 4) = 0;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar2 + 0x40));
      }
      if (*(int *)(iVar2 + 0x38) != 0) {
        FUN_00404860(*(int *)(iVar2 + 0x38));
        *(undefined4 *)(iVar2 + 0x38) = 0;
      }
      if (*(int *)(iVar2 + 0x3c) != 0) {
        FUN_00404860(*(int *)(iVar2 + 0x3c));
        *(undefined4 *)(iVar2 + 0x3c) = 0;
      }
      uVar4 = 0;
      *(undefined4 *)(iVar2 + 0x40) = 0;
      if (*(int *)(iVar2 + 0x48) != 0) {
        do {
          if (*(int *)(*(int *)(iVar2 + 0x44) + uVar4 * 4) != 0) {
            (**(code **)**(undefined4 **)(*(int *)(iVar2 + 0x44) + uVar4 * 4))();
            *(undefined4 *)(*(int *)(iVar2 + 0x44) + uVar4 * 4) = 0;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar2 + 0x48));
      }
      if (*(int *)(iVar2 + 0x44) != 0) {
        FUN_00404860(*(int *)(iVar2 + 0x44));
        *(undefined4 *)(iVar2 + 0x44) = 0;
      }
      *(undefined4 *)(iVar2 + 0x48) = 0;
      if (*(undefined4 **)(iVar2 + 0x4c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar2 + 0x4c))();
        *(undefined4 *)(iVar2 + 0x4c) = 0;
      }
      param_1 = (int *)(iVar2 + 0x50);
      piVar5 = (int *)(iVar2 + 0x58);
      param_2 = 2;
      do {
        if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*param_1)();
          *param_1 = 0;
        }
        iVar3 = 8;
        do {
          if ((undefined4 *)*piVar5 != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)*piVar5)();
            *piVar5 = 0;
          }
          piVar5 = piVar5 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        param_1 = param_1 + 1;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      piVar5 = (int *)(iVar2 + 0x98);
      iVar3 = 8;
      do {
        if (*piVar5 != 0) {
          FUN_00630100();
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      uVar4 = 0;
      if (*(int *)(iVar2 + 0x18) != 0) {
        do {
          *(undefined4 *)(*(int *)(iVar2 + 0x14) + uVar4 * 4) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar2 + 0x18));
      }
      if (*(int *)(iVar2 + 0x14) != 0) {
        FUN_00404860(*(int *)(iVar2 + 0x14));
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
      *(undefined4 *)(iVar2 + 0x18) = 0;
      iVar2 = iVar2 + 0xd0;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

