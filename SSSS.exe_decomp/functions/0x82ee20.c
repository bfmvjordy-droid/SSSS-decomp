// rea decompile_all
// name: FUN_0082ee20
// address: 0x82ee20
// body: available
// range: 0x82ee20-0x82efdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0082ee20(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x216cc) = param_1;
  FUN_0082ec80(param_1);
  (**(code **)(**(int **)(in_ECX + 0x21650) + 4))();
  (**(code **)(**(int **)(in_ECX + 0x21678) + 4))();
  if (*(int **)(in_ECX + 0x21664) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x21664) + 4))();
    *(undefined4 *)(in_ECX + 0x21664) = 0;
  }
  if (*(int **)(in_ECX + 0x21668) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x21668) + 4))();
    *(undefined4 *)(in_ECX + 0x21668) = 0;
  }
  if (*(int **)(in_ECX + 0x2166c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x2166c) + 4))();
    *(undefined4 *)(in_ECX + 0x2166c) = 0;
  }
  if (*(int **)(in_ECX + 0x21670) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x21670) + 4))();
    *(undefined4 *)(in_ECX + 0x21670) = 0;
  }
  if (*(int **)(in_ECX + 0x21674) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x21674) + 4))();
    *(undefined4 *)(in_ECX + 0x21674) = 0;
  }
  if (*(int **)(in_ECX + 0x21680) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x21680) + 4))();
    *(undefined4 *)(in_ECX + 0x21680) = 0;
  }
  if (*(int **)(in_ECX + 0x2167c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x2167c) + 4))();
    *(undefined4 *)(in_ECX + 0x2167c) = 0;
  }
  if (*(int **)(in_ECX + 0x21688) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x21688) + 4))();
    *(undefined4 *)(in_ECX + 0x21688) = 0;
  }
  if (*(int **)(in_ECX + 0x2168c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x2168c) + 4))();
    *(undefined4 *)(in_ECX + 0x2168c) = 0;
  }
  if (*(int **)(in_ECX + 0x21690) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x21690) + 4))();
    *(undefined4 *)(in_ECX + 0x21690) = 0;
  }
  if (*(int **)(in_ECX + 0x216e0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x216e0) + 4))();
    *(undefined4 *)(in_ECX + 0x216e0) = 0;
  }
  if (*(int **)(in_ECX + 0x216e4) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x216e4) + 4))();
    *(undefined4 *)(in_ECX + 0x216e4) = 0;
  }
  if (*(int **)(in_ECX + 0x216e8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x216e8) + 4))();
    *(undefined4 *)(in_ECX + 0x216e8) = 0;
  }
  if (*(int **)(in_ECX + 0x216ec) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x216ec) + 4))();
    *(undefined4 *)(in_ECX + 0x216ec) = 0;
  }
  if (*(int **)(in_ECX + 0x216f0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x216f0) + 4))();
    *(undefined4 *)(in_ECX + 0x216f0) = 0;
  }
  if (*(int *)(in_ECX + 0x216a4) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x216a4) + -4);
    *(undefined4 *)(in_ECX + 0x216a4) = 0;
  }
  *(undefined4 *)(in_ECX + 0x2169c) = 0;
  FUN_00881b50();
  return;
}

