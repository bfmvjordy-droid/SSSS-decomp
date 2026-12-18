// rea decompile_all
// name: FUN_00527640
// address: 0x527640
// body: available
// range: 0x527640-0x5276e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5276dc to 0x526d20 FUN_00526d20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00527640(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  FUN_00527460();
  FUN_00527490();
  uVar1 = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x18) = uVar1;
  *(undefined4 *)(in_ECX + 0x1c) = uVar1;
  *(undefined4 *)(in_ECX + 0x20) = uVar1;
  *(undefined4 *)(in_ECX + 0x24) = uVar1;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x50);
  iVar2 = FUN_00526e70();
  if (iVar2 == 0) {
    *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) * 0.5;
  }
  iVar2 = FUN_00526e40();
  if (iVar2 == 0) {
    iVar2 = FUN_00526e50();
    if (iVar2 == 0) {
      iVar2 = FUN_00526e60();
      if (iVar2 == 0) {
        iVar2 = FUN_00526e80();
        if (iVar2 == 0) {
          uVar1 = 0;
          goto LAB_005276c2;
        }
      }
    }
  }
  uVar1 = *(undefined4 *)(in_ECX + 0x58);
LAB_005276c2:
  *(undefined4 *)(in_ECX + 0x54) = uVar1;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  FUN_00526d20();
  return;
}

