// rea decompile_all
// name: FUN_005cbea0
// address: 0x5cbea0
// body: available
// range: 0x5cbea0-0x5cc127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005cbea0(int param_1)

{
  code *pcVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x184) = 0;
  *(undefined4 *)(in_ECX + 400) = 0;
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  if (param_1 < 0) {
    param_1 = 0;
LAB_005cbed6:
    *(undefined4 *)(in_ECX + 0x184) = 0;
    *(undefined4 *)(in_ECX + 400) = 0;
  }
  else {
    if (param_1 < 1000) {
      if (param_1 < 100) goto LAB_005cbed6;
    }
    else {
      param_1 = 999;
    }
    *(undefined4 *)(in_ECX + 0x184) = 1;
    *(int *)(in_ECX + 400) = param_1 / 100;
  }
  if (param_1 < 10) {
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined4 *)(in_ECX + 0x194) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x188) = 1;
    *(int *)(in_ECX + 0x194) = (param_1 + *(int *)(in_ECX + 400) * -100) / 10;
  }
  *(int *)(in_ECX + 0x198) =
       param_1 + (*(int *)(in_ECX + 0x194) + *(int *)(in_ECX + 400) * 10) * -10;
  *(undefined4 *)(in_ECX + 0x18c) = 1;
  if (*(int **)(in_ECX + 0x164) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(0);
    FUN_00540c90(0,0x40a00000,0);
  }
  if (*(int **)(in_ECX + 0x168) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
    if (*(int *)(*(int *)(in_ECX + 0x19c) * 0x20 + *(int *)(in_ECX + 0x1a0)) == 0) {
      FUN_00540c90(0,0x40a00000,0);
    }
    else {
      FUN_00541ae0(0);
    }
  }
  if (*(int **)(in_ECX + 0x16c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(0);
    FUN_00540c90(0,0x40a00000,0);
  }
  if (*(int **)(in_ECX + 0x170) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
    FUN_00541ae0(0);
  }
  if (*(int **)(in_ECX + 0x174) != (int *)0x0) {
    pcVar1 = *(code **)(**(int **)(in_ECX + 0x174) + 0x1c);
    if (*(int *)(in_ECX + 0x184) == 0) {
      (*pcVar1)(0);
    }
    else {
      (*pcVar1)(1);
      FUN_00541ae0((float)*(int *)(in_ECX + 400));
    }
  }
  if (*(int **)(in_ECX + 0x178) != (int *)0x0) {
    pcVar1 = *(code **)(**(int **)(in_ECX + 0x178) + 0x1c);
    if (*(int *)(in_ECX + 0x188) == 0) {
      (*pcVar1)(0);
    }
    else {
      (*pcVar1)(1);
      FUN_00541ae0((float)*(int *)(in_ECX + 0x194));
    }
  }
  if (*(int **)(in_ECX + 0x17c) != (int *)0x0) {
    pcVar1 = *(code **)(**(int **)(in_ECX + 0x17c) + 0x1c);
    if (*(int *)(in_ECX + 0x18c) == 0) {
      (*pcVar1)(0);
    }
    else {
      (*pcVar1)(1);
      FUN_00541ae0((float)*(int *)(in_ECX + 0x198));
    }
  }
  if (*(int **)(in_ECX + 0x180) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(1);
    FUN_00541ae0(0);
  }
  return;
}

