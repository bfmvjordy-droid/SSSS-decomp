// rea decompile_all
// name: FUN_0085fb00
// address: 0x85fb00
// body: available
// range: 0x85fb00-0x85fdcc inclusive
// range: 0x85fdd0-0x85ff4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0085fb00(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  FUN_0080c120();
  piVar1 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar1);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  piVar1 = *(int **)(in_ECX + 0x1fc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x220);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x220) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x224);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x224) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x228);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x228) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x22c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x22c) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x1e8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x204);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x204) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x208);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x208) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x20c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x20c) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x230);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x230) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x238);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x238) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x234);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x234) = 0;
  }
  if (*(int *)(in_ECX + 0x1a4) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x1a4) + -4);
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
  }
  piVar1 = *(int **)(in_ECX + 0x210);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(0);
    FUN_007e9450(piVar1);
    *(undefined4 *)(in_ECX + 0x210) = 0;
  }
  if (*(int *)(in_ECX + 0x218) != 0) {
    uVar3 = 0;
    if (*(int *)(in_ECX + 0xd8) != 0) {
      do {
        if (*(int *)(*(int *)(in_ECX + 0x218) + uVar3 * 4) != 0) {
          piVar1 = *(int **)(*(int *)(in_ECX + 0x218) + uVar3 * 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x10))(0);
            FUN_007e9450(piVar1);
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x218) + uVar3 * 4) = 0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(in_ECX + 0xd8));
    }
    if (*(int *)(in_ECX + 0x218) != 0) {
      FUN_007e9450(*(int *)(in_ECX + 0x218) + -4);
      *(undefined4 *)(in_ECX + 0x218) = 0;
    }
  }
  if (*(int *)(in_ECX + 0x21c) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x21c) + -4);
    *(undefined4 *)(in_ECX + 0x21c) = 0;
  }
  iVar2 = *(int *)(in_ECX + 0xb8);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x1f8) + iVar4 * 4) != 0) {
        piVar1 = *(int **)(*(int *)(in_ECX + 0x1f8) + iVar4 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x10))(0);
          FUN_007e9450(piVar1);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x1f8) + iVar4 * 4) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  if (*(int *)(in_ECX + 0x1f8) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x1f8) + -4);
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
  }
  if (*(int *)(in_ECX + 0x200) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x200) + -4);
    *(undefined4 *)(in_ECX + 0x200) = 0;
  }
  if (*(int *)(in_ECX + 0x1f0) != 0) {
    FUN_008826a0(*(undefined4 *)(in_ECX + 500),*(int *)(in_ECX + 0x1f0));
    if (*(int *)(in_ECX + 0x1f0) != 0) {
      FUN_007e9450(*(int *)(in_ECX + 0x1f0) + -4);
      *(undefined4 *)(in_ECX + 0x1f0) = 0;
    }
    *(undefined4 *)(in_ECX + 500) = 0;
  }
  FUN_0085d860();
  uVar3 = FUN_008815b0();
  return uVar3 & (-1 < (int)uVar3) - 1;
}

