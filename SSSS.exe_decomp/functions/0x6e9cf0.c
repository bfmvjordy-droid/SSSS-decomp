// rea decompile_all
// name: FUN_006e9cf0
// address: 0x6e9cf0
// body: available
// range: 0x6e9cf0-0x6e9e3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e9cf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  if ((*(char *)(in_ECX + 0x247) == '\0') && (iVar1 = FUN_00607c90(), iVar1 != 0)) {
    FUN_0051d630(9,0);
    FUN_0051d630(10,0);
    FUN_0051d630(0x18,1);
    iVar1 = FUN_00601ad0();
    if (((iVar1 == 2) || (iVar1 = FUN_00601ad0(), iVar1 == 1)) &&
       (iVar1 = FUN_00602aa0(), iVar1 != 0)) {
      uVar3 = 1;
      FUN_00602aa0(1);
      FUN_007915b0(uVar3);
    }
    iVar1 = 0;
    do {
      FUN_00518cc0(iVar1);
      iVar2 = FUN_0053b000();
      if (iVar2 != 0) {
        FUN_0077c050();
        FUN_0077c030(1);
        FUN_007846e0();
        if (iVar1 == 1) {
          FUN_006e7290(iVar2,1);
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
    if ((param_2 != 0) && (param_1 == 0)) {
      FUN_006054a0();
    }
    FUN_0054f610();
    if (*(int *)(in_ECX + 0x34a4) != 0) {
      FUN_007e2600(500);
    }
    if (*(int *)(in_ECX + 0x34a8) != 0) {
      FUN_007e2600(500);
    }
    iVar1 = 0;
    do {
      FUN_00518cc0(iVar1);
      iVar2 = FUN_0053b000();
      if (iVar2 != 0) {
        FUN_00514050();
        FUN_00526d20();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
    *(undefined1 *)(in_ECX + 0x247) = 1;
    *(undefined4 *)(in_ECX + 0x248) = 0x3f800000;
  }
  return;
}

