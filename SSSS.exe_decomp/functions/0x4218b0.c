// rea decompile_all
// name: FUN_004218b0
// address: 0x4218b0
// body: available
// range: 0x4218b0-0x4219a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004218b0(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  FUN_004646d0();
  iVar5 = FUN_00464650();
  if ((*(uint *)(in_ECX + 0xc) & 0x20000) != 0) {
    FUN_00422c00();
  }
  if ((_DAT_026b9e80 & 1) == 0) {
    _DAT_026b9e80 = _DAT_026b9e80 | 1;
    FUN_0045f1f0();
    _atexit((_func_4879 *)&LAB_01129db0);
  }
  uVar1 = *(uint *)(in_ECX + 0xc);
  if ((uVar1 & 0x100) == 0) {
    if ((uVar1 & 0x200) == 0) {
      uVar3 = _DAT_026b7560;
    }
    else {
      uVar3 = _DAT_026b7558;
    }
  }
  else {
    uVar3 = _DAT_026b7550;
  }
  if ((uVar1 & 0x400) == 0) {
    if ((uVar1 & 0x800) == 0) {
      uVar4 = _DAT_026b7564;
    }
    else {
      uVar4 = _DAT_026b755c;
    }
  }
  else {
    uVar4 = _DAT_026b7554;
  }
  *(undefined4 *)(iVar5 + 0x10) = uVar3;
  *(undefined4 *)(iVar5 + 0x14) = uVar4;
  if (*(int *)(in_ECX + 0x1c) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 0xc))();
    (**(code **)(**(int **)(in_ECX + 0x1c) + 0xb8))();
  }
  for (piVar2 = *(int **)(in_ECX + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[5]) {
    (**(code **)(*piVar2 + 0xc))();
  }
  FUN_00464780();
  return;
}

