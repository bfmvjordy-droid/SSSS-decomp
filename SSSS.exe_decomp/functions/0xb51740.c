// rea decompile_all
// name: FUN_00b51740
// address: 0xb51740
// body: available
// range: 0xb51740-0xb51913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb5190f to 0xb50730 FUN_00b50730 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b51740(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b9c330();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x17c));
  FUN_00b98b30();
  *(undefined4 *)(in_ECX + 0x110) = 0;
  if ((*(uint *)(in_ECX + 0x114) & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0x10c),*(uint *)(in_ECX + 0x114) * 8);
  }
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  if ((*(uint *)(in_ECX + 0x108) & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0x100),*(uint *)(in_ECX + 0x108) * 4);
  }
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0x80000000;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  if ((*(uint *)(in_ECX + 0xdc) & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0xd4),*(uint *)(in_ECX + 0xdc) << 4);
  }
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0x80000000;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  if ((*(uint *)(in_ECX + 0xd0) & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 200),(*(uint *)(in_ECX + 0xd0) & 0x3fffffff) * 0x30);
  }
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0x80000000;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  if ((*(uint *)(in_ECX + 0xc4) & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0xbc),(*(uint *)(in_ECX + 0xc4) & 0x3fffffff) * 0x30);
  }
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0x80000000;
  iVar1 = *(int *)(in_ECX + 0xb4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_00b51370();
  }
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  if ((*(uint *)(in_ECX + 0xb8) & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0xb0),(*(uint *)(in_ECX + 0xb8) & 0x3fffffff) * 0x30);
  }
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0x80000000;
  FUN_00b50730();
  return;
}

