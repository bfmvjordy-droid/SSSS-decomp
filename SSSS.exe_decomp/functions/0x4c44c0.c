// rea decompile_all
// name: FUN_004c44c0
// address: 0x4c44c0
// body: available
// range: 0x4c44c0-0x4c44d9 inclusive
// range: 0x4c44e0-0x4c455c inclusive
// range: 0x4c4560-0x4c46b8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004c44c0(uint param_1)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = param_1;
  uVar7 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 4) + uVar7 * 4) != 0) {
        uVar5 = *(uint *)(*(int *)(param_1 + 4) + uVar7 * 4);
        if ((&DAT_02480db0)[uVar5 >> 0x10] == '\0') {
          FUN_00402b90(uVar5);
        }
        else {
          FUN_00402af0(uVar5);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  pvVar3 = *(void **)(param_1 + 4);
  if (pvVar3 != *(void **)(param_1 + 8)) {
    memmove(pvVar3,*(void **)(param_1 + 8),0);
    *(void **)(param_1 + 8) = pvVar3;
  }
  piVar1 = (int *)(param_1 + 0x18);
  piVar2 = (int *)(param_1 + 0x14);
  param_1 = 0;
  if (*piVar1 - *piVar2 >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(iVar4 + 0x14) + param_1 * 4) != 0) {
        uVar7 = *(uint *)(*(int *)(iVar4 + 0x14) + param_1 * 4);
        if ((&DAT_02480db0)[uVar7 >> 0x10] == '\0') {
          if (DAT_026b5e20 == 0) {
            if (((uVar7 < DAT_026b5e24) || (DAT_026b5e28 <= uVar7)) && (uVar7 != 0)) {
              free((void *)((uVar7 - *(int *)(uVar7 - 4)) + -0x10));
            }
          }
          else if (uVar7 != 0) {
            uVar7 = (uVar7 - *(int *)(uVar7 - 4)) - 0x10;
            if ((uVar7 < DAT_026b5e24) || (DAT_026b5e28 <= uVar7)) {
              FUN_00402220();
            }
            else {
              FUN_00402090();
            }
          }
        }
        else if (DAT_026b5e20 != 0) {
          uVar5 = 4;
          uVar6 = 0x10;
          do {
            if (*(uint *)((uVar7 & 0xffff0000) + 0xfff0) <= uVar6) break;
            uVar5 = uVar5 + 1;
            uVar6 = uVar6 << 1 | (uint)((int)uVar6 < 0);
          } while (uVar5 < 0xd);
          FUN_00401890(uVar7);
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < (uint)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2));
  }
  pvVar3 = *(void **)(iVar4 + 0x14);
  if (pvVar3 != *(void **)(iVar4 + 0x18)) {
    memmove(pvVar3,*(void **)(iVar4 + 0x18),0);
    *(void **)(iVar4 + 0x18) = pvVar3;
  }
  pvVar3 = *(void **)(iVar4 + 0x24);
  if (pvVar3 != *(void **)(iVar4 + 0x28)) {
    memmove(pvVar3,*(void **)(iVar4 + 0x28),0);
    *(void **)(iVar4 + 0x28) = pvVar3;
  }
  FUN_004c6360(*(undefined4 *)(*(int *)(iVar4 + 0x38) + 4));
  *(int *)(*(int *)(iVar4 + 0x38) + 4) = *(int *)(iVar4 + 0x38);
  *(undefined4 *)*(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar4 + 0x38);
  *(int *)(*(int *)(iVar4 + 0x38) + 8) = *(int *)(iVar4 + 0x38);
  *(undefined4 *)(iVar4 + 0x3c) = 0;
  return;
}

