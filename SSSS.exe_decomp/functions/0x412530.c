// rea decompile_all
// name: FUN_00412530
// address: 0x412530
// body: available
// range: 0x412530-0x4126dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00412530(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int local_8;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    FUN_0040f360(**(int **)(in_ECX + 8) + 0x96c);
    local_8 = *(int *)(*(int *)(in_ECX + 8) + 4);
    if (local_8 != 0) {
      iVar4 = 0;
      do {
        uVar2 = *(uint *)(iVar4 + 0xa68 + **(int **)(in_ECX + 8));
        iVar1 = iVar4 + 0x800 + **(int **)(in_ECX + 8);
        if (uVar2 != 0) {
          if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
            FUN_00402b90(uVar2);
          }
          else {
            FUN_00402af0(uVar2);
          }
          *(undefined4 *)(iVar1 + 0x268) = 0;
        }
        if (*(undefined4 **)(iVar1 + 0x260) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(iVar1 + 0x260))(1);
        }
        iVar4 = iVar4 + 0xb10;
        local_8 = local_8 + -1;
        *(undefined4 *)(iVar1 + 0x260) = 0;
      } while (local_8 != 0);
    }
  }
  piVar3 = *(int **)(in_ECX + 8);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != 0) {
      FUN_00413110();
    }
    if ((&DAT_02480db0)[(uint)piVar3 >> 0x10] == '\0') {
      FUN_00402b90(piVar3);
    }
    else {
      FUN_00402af0(piVar3);
    }
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  uVar2 = DAT_026b5f48;
  if (DAT_026b5f48 != 0) {
    FUN_00470c10(DAT_026b5f48 + 0xc);
    if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
      FUN_00402b90(uVar2);
    }
    else {
      FUN_00402af0(uVar2);
    }
    DAT_026b5f48 = 0;
  }
  if (DAT_026b5f40 != (undefined4 *)0x0) {
    (**(code **)*DAT_026b5f40)(1);
    DAT_026b5f40 = (undefined4 *)0x0;
  }
  if (DAT_026b5f38 != (undefined4 *)0x0) {
    (**(code **)*DAT_026b5f38)(1);
    DAT_026b5f38 = (undefined4 *)0x0;
  }
  if (DAT_026b5f3c != (undefined4 *)0x0) {
    (**(code **)*DAT_026b5f3c)(1);
    DAT_026b5f3c = (undefined4 *)0x0;
  }
  if (DAT_026b5f4c != (undefined4 *)0x0) {
    (**(code **)*DAT_026b5f4c)(1);
    DAT_026b5f4c = (undefined4 *)0x0;
  }
  if (DAT_026b5f50 != (undefined4 *)0x0) {
    (**(code **)*DAT_026b5f50)(1);
    DAT_026b5f50 = (undefined4 *)0x0;
  }
  if (((*(byte *)(in_ECX + 0x1c) & 4) != 0) && (DAT_026b5e2c != (undefined4 *)0x0)) {
    (**(code **)*DAT_026b5e2c)(1);
    DAT_026b5e2c = (undefined4 *)0x0;
  }
  return;
}

