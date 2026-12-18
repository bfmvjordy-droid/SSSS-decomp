// rea decompile_all
// name: FUN_00e40e30
// address: 0xe40e30
// body: available
// range: 0xe40e30-0xe40ee8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e40e30(void)

{
  LPVOID pvVar1;
  int *piVar2;
  undefined4 *in_ECX;
  uint unaff_EBX;
  undefined4 unaff_retaddr;
  int local_4;
  
  local_4 = ((uint)in_ECX >> 8) << 8;
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkTypeInfoRegistry::vftable;
  FUN_009dd5b0(local_4);
  local_4 = ((uint)in_ECX >> 8) << 8;
  in_ECX[6] = 1;
  in_ECX[7] = 1;
  *in_ECX = hkClassPointerVtable::TypeInfoRegistry::vftable;
  in_ECX[8] = 0;
  FUN_009dd5b0(local_4);
  pvVar1 = TlsGetValue(DAT_022a13a8);
  piVar2 = (int *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x1c);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = -0xffff;
    *piVar2 = (int)hkDynamicClassNameRegistry::vftable;
    piVar2[2] = 0;
    FUN_009dd5b0(unaff_EBX & 0xffffff00);
  }
  (**(code **)(*piVar2 + 0x2c))(unaff_retaddr);
  if (((int *)in_ECX[8] != (int *)0x0) && ((int *)in_ECX[8] != piVar2)) {
    FUN_00536040();
  }
  in_ECX[8] = piVar2;
  return;
}

