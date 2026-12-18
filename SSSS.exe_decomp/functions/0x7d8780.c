// rea decompile_all
// name: FUN_007d8780
// address: 0x7d8780
// body: available
// range: 0x7d8780-0x7d88e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d8780(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a6f8;
  local_10 = ExceptionList;
  if (*(int *)(in_ECX + 4) != 0) {
    ExceptionList = &local_10;
    FUN_004049b0();
    local_8 = 0;
    FUN_00404a40();
    iVar1 = FUN_007d8220();
    while (iVar1 != 0) {
      FUN_004456e0(1);
      FUN_00404ad0();
      fVar2 = (float10)FUN_004049f0();
      if ((float10)8.0 < fVar2) {
        FUN_00404a10();
        break;
      }
      iVar1 = FUN_007d8220();
    }
    if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x18) + 0xc))();
      if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x18))();
        *(undefined4 *)(in_ECX + 0x18) = 0;
      }
    }
    if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x1c) + 0xc))();
      if (*(undefined4 **)(in_ECX + 0x1c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x1c))();
        *(undefined4 *)(in_ECX + 0x1c) = 0;
      }
    }
    if (*(int **)(in_ECX + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x20) + 0xc))();
      if (*(undefined4 **)(in_ECX + 0x20) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x20))();
        *(undefined4 *)(in_ECX + 0x20) = 0;
      }
    }
    if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))();
      if (*(undefined4 **)(in_ECX + 0x24) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x24))();
        *(undefined4 *)(in_ECX + 0x24) = 0;
      }
    }
    if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x2c) + 0xc))();
      if (*(undefined4 **)(in_ECX + 0x2c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x2c))();
        *(undefined4 *)(in_ECX + 0x2c) = 0;
      }
    }
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    FUN_005e5440();
    memset((void *)(in_ECX + 0x48),0,0x60);
    *(undefined4 *)(in_ECX + 4) = 0;
    local_8 = 0xffffffff;
    FUN_004049e0();
  }
  ExceptionList = local_10;
  return;
}

