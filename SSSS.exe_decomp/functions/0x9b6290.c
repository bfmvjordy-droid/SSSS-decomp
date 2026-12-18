// rea decompile_all
// name: FUN_009b6290
// address: 0x9b6290
// body: available
// range: 0x9b6290-0x9b63a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b6290(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_c;
  uint local_8;
  uint local_4;
  
  piVar5 = &DAT_022a7cd4;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  iVar4 = DAT_022a7cd4;
  if (DAT_022a7cd4 != 0) {
    do {
      if ((**(int **)(iVar4 + 0xc) == 0) && (*(code **)(iVar4 + 4) != (code *)0x0)) {
        iVar2 = (**(code **)(iVar4 + 4))();
        if (iVar2 != 0) {
          **(int **)(iVar4 + 0xc) = iVar2;
          goto LAB_009b62d4;
        }
        if (local_8 == (local_4 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b0551c,&local_c,4);
        }
        *(int *)(local_c + local_8 * 4) = iVar4;
        local_8 = local_8 + 1;
        iVar4 = *(int *)(iVar4 + 8);
        *(undefined4 *)(*piVar5 + 8) = 0;
        *piVar5 = iVar4;
      }
      else {
LAB_009b62d4:
        piVar5 = (int *)(iVar4 + 8);
        iVar4 = *piVar5;
      }
      uVar3 = local_8;
    } while (iVar4 != 0);
    while (uVar1 = uVar3, uVar3 != 0) {
      while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
        iVar4 = *(int *)(local_c + uVar1 * 4);
        iVar2 = (**(code **)(iVar4 + 4))();
        uVar3 = local_8;
        if (iVar2 != 0) {
          **(int **)(iVar4 + 0xc) = iVar2;
          *piVar5 = iVar4;
          uVar3 = local_8 - 1;
          piVar5 = (int *)(iVar4 + 8);
          local_8 = uVar3;
          if (uVar3 != uVar1) {
            *(undefined4 *)(local_c + uVar1 * 4) = *(undefined4 *)(local_c + uVar3 * 4);
          }
        }
      }
    }
  }
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 4);
  }
  return;
}

