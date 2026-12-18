// rea decompile_all
// name: FUN_00768960
// address: 0x768960
// body: available
// range: 0x768960-0x768a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00768960(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_2 + 0x48) == 0) {
    if (*(int *)(param_2 + 0x50) == 0) {
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 0x54);
    }
    else {
      *(int *)(param_1 + 0xf8) = *(int *)(param_2 + 0x50);
      uVar1 = FUN_00519b60();
      *(undefined4 *)(param_1 + 0x100) = uVar1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0x48);
    uVar1 = FUN_00519bc0();
    *(undefined4 *)(param_1 + 0xf8) = uVar1;
    uVar1 = FUN_00519b60();
    *(undefined4 *)(param_1 + 0x100) = uVar1;
    uVar1 = FUN_007328a0();
    *(undefined4 *)(param_1 + 0x164) = uVar1;
  }
  *(undefined2 *)(param_1 + 0x180) = (undefined2)param_3;
  puVar2 = (undefined4 *)FUN_0045f140(&param_3,0x43480000);
  *(undefined4 *)(param_1 + 0x120) = *puVar2;
  FUN_0045f130(0);
  *(undefined4 *)(param_1 + 0x118) = param_3;
  *(undefined2 *)(param_1 + 0x188) = 0xffff;
  *(undefined2 *)(param_1 + 0x18a) = 0xffff;
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 0x30);
  *(undefined2 *)(param_1 + 0x192) = *(undefined2 *)(param_2 + 0x38);
  *(undefined2 *)(param_1 + 0x194) = *(undefined2 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_2 + 0x70);
  *(undefined2 *)(param_1 + 0x18c) = *(undefined2 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x15c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x178) = 0x29;
  FUN_007c2860();
  piVar3 = (int *)FUN_007c12f0();
  if (*piVar3 == 0) {
    *(undefined4 *)(param_1 + 0x154) = 0x42700000;
    return;
  }
  *(undefined4 *)(param_1 + 0x154) = 0x41f00000;
  return;
}

