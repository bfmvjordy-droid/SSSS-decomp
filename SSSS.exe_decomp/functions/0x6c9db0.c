// rea decompile_all
// name: FUN_006c9db0
// address: 0x6c9db0
// body: available
// range: 0x6c9db0-0x6c9ed0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6c9de8 to 0x6c9cb0 FUN_006c9cb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6c9e27 to 0x6c9cb0 FUN_006c9cb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c9db0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xb8))();
  if (cVar1 != '\0') {
    return;
  }
  if ((in_ECX[0x7a] != 0) && (iVar2 = FUN_007e1010(), iVar2 == 0)) {
    return;
  }
  iVar2 = FUN_0065c6a0();
  if (iVar2 != 0) {
    FUN_006c9cb0();
    return;
  }
  if (in_ECX[0x78] != 0) {
    if (in_ECX[0x78] != 1) {
      return;
    }
    if ((in_ECX[0x72] != 0) && (in_ECX[0x72] != 1)) {
      return;
    }
    iVar2 = FUN_006b0740();
    if (iVar2 == 0) {
      return;
    }
    FUN_006c9cb0();
    return;
  }
  if (in_ECX[0x72] == 0) {
    if (in_ECX[0x74] != 0) {
      FUN_007547e0();
      thunk_FUN_00754290();
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
    if (in_ECX[0x6e] != 0) {
      FUN_0057d0c0();
    }
  }
  else {
    if (in_ECX[0x72] != 1) goto LAB_006c9ec9;
    if (in_ECX[0x74] != 0) {
      FUN_007547e0();
      thunk_FUN_00754290();
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
  }
  if (in_ECX[0x6f] != 0) {
    FUN_00569220();
  }
LAB_006c9ec9:
  in_ECX[0x78] = in_ECX[0x78] + 1;
  return;
}

