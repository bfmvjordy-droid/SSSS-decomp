// rea decompile_all
// name: FUN_008e61eb
// address: 0x8e61eb
// body: available
// range: 0x8e61eb-0x8e62b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e61eb(void)

{
  int iVar1;
  int unaff_ESI;
  uint uVar2;
  int *piVar3;
  undefined4 local_20 [2];
  int local_18;
  undefined4 local_14;
  int local_8;
  
  local_14 = *(undefined4 *)(unaff_ESI + 0x240);
  local_18 = unaff_ESI + 0x308;
  local_20[0] = *(undefined4 *)(unaff_ESI + 0x244);
  if (*(code **)(unaff_ESI + 600) != (code *)0x0) {
    (**(code **)(unaff_ESI + 600))();
  }
  uVar2 = 0;
  do {
    iVar1 = *(int *)(unaff_ESI + uVar2 * 4);
    if (iVar1 != 0) {
      FUN_008e5385(iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x48);
  FUN_0091212f(unaff_ESI + 0x24c,local_20);
  FUN_008e5efe();
  piVar3 = (int *)(unaff_ESI + 0x120);
  local_8 = 0x48;
  do {
    if (*piVar3 != 0) {
      FUN_008e598a(*piVar3,local_20);
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_008e5f12();
  if (*(code **)(unaff_ESI + 0x260) != (code *)0x0) {
    (**(code **)(unaff_ESI + 0x260))();
  }
  return;
}

