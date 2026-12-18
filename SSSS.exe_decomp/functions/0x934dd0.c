// rea decompile_all
// name: FUN_00934dd0
// address: 0x934dd0
// body: available
// range: 0x934dd0-0x934ef5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00934dd0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 local_338 [25];
  int local_2d4;
  undefined1 auStack_2d0 [4];
  uint auStack_2cc [161];
  int local_48;
  
  *param_2 = 0;
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = FUN_00934180(local_338,&DAT_01ffd4b8);
    if (iVar2 == 0) {
      return -1;
    }
  }
  else {
    puVar4 = local_338;
    for (iVar2 = 0xcd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_1;
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  iVar2 = FUN_0093dc50(*(undefined4 *)(in_ECX + 8),local_338);
  iVar2 = iVar2 + 8 + local_48;
  if ((local_2d4 != -1) && (*(int *)(in_ECX + 0x444) != 0)) {
    iVar1 = *(int *)(in_ECX + 0x504);
    iVar3 = iVar2 + 0x18;
    if (((-1 < iVar1) && (((iVar1 < 0x20 && (iVar1 != local_2d4)) && (auStack_2cc[iVar1 * 5] == 1)))
        ) && (4 < auStack_2cc[local_2d4 * 5])) {
      iVar3 = FUN_009392d0(*(undefined4 *)(in_ECX + 8),auStack_2d0 + iVar1 * 0x14);
      iVar3 = iVar2 + 0x144 + iVar3;
    }
    piVar5 = (int *)(in_ECX + 0x510);
    param_2 = (undefined4 *)0x2;
    iVar2 = iVar3;
    do {
      iVar3 = *piVar5;
      if ((iVar3 != -1) && (auStack_2cc[iVar3 * 5] != 0)) {
        iVar3 = FUN_009392d0(*(undefined4 *)(in_ECX + 8),auStack_2d0 + iVar3 * 0x14);
        iVar2 = iVar2 + 300 + iVar3;
      }
      piVar5 = piVar5 + 1;
      param_2 = (undefined4 *)((int)param_2 + -1);
    } while (param_2 != (undefined4 *)0x0);
  }
  return iVar2;
}

