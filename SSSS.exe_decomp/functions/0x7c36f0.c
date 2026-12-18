// rea decompile_all
// name: FUN_007c36f0
// address: 0x7c36f0
// body: available
// range: 0x7c36f0-0x7c38af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c36f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  
  FUN_00607c90();
  FUN_00418190();
  FUN_00418190();
  FUN_00418190();
  FUN_00418190();
  FUN_00418190();
  FUN_00418190();
  FUN_00418190();
  FUN_00418190();
  if (*(int *)(in_ECX + 0x70) != 0) {
    FUN_007bcde0();
  }
  if (*(int *)(in_ECX + 0x74) != 0) {
    FUN_007b8240();
  }
  if (*(int *)(in_ECX + 0x80) != 0) {
    uVar4 = 0;
    do {
      FUN_007b9c20(uVar4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x13);
  }
  iVar1 = thunk_FUN_005bc7f0();
  iVar2 = FUN_005141d0();
  if (iVar2 == 0x13) {
    FUN_006a2c00();
  }
  else {
    FUN_00745290();
    FUN_00744e20();
    if (iVar1 != 0) {
      FUN_0069a600(0,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3e800000,0x3f7fbe77,
                   0x3f800000,0x3f800000,0x3f800000,0);
    }
  }
  FUN_00506490(0);
  iVar1 = FUN_00745290();
  *(undefined4 *)(iVar1 + 0x530) = 0x3f800000;
  FUN_00747a80();
  FUN_00747df0();
  FUN_007c30b0();
  FUN_007c2e00();
  iVar1 = FUN_005141d0();
  if ((iVar1 != 0x13) && (iVar1 = FUN_00602aa0(), iVar1 != 0)) {
    FUN_00791940(0);
  }
  *(undefined4 *)(in_ECX + 0x50) = 1;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  if (*(int *)(in_ECX + 0xcc) != 0) {
    FUN_0056bcd0();
    *(undefined4 *)(in_ECX + 0xe4) = 0;
  }
  FUN_007e1f90();
  FUN_007e2860(in_ECX + 0xa0);
  if (*(int *)(in_ECX + 0xec) != 0) {
    FUN_007e0240();
    FUN_007df4f0();
  }
  uVar3 = FUN_00602610();
  iVar1 = FUN_00504a60(uVar3);
  if (iVar1 - 1U < 6) {
    uVar3 = 1;
    FUN_007e1f90(1);
    FUN_007e0980(uVar3);
  }
  return;
}

