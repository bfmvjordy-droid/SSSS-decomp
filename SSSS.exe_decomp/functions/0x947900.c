// rea decompile_all
// name: FUN_00947900
// address: 0x947900
// body: available
// range: 0x947900-0x9479b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00947900(int *param_1)

{
  int in_EAX;
  int in_ECX;
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  if (in_EAX == 0) {
    FUN_009473f0("E2004090217");
    return false;
  }
  if (*(int *)(in_EAX + 4) == 0) {
    FUN_009473f0("E2004090218");
    return false;
  }
  if (in_ECX == 0) {
    iVar1 = (*(int *)(in_EAX + 0x24) - *(int *)(in_EAX + 0x14)) + *(int *)(in_EAX + 0x20);
    iVar2 = *(int *)(in_EAX + 0x10);
    if (iVar1 <= *(int *)(in_EAX + 0x10)) {
      iVar2 = iVar1;
    }
    if (unaff_EDI <= iVar2) {
      *param_1 = unaff_EDI;
      return true;
    }
  }
  else if (in_ECX == 1) {
    iVar1 = (*(int *)(in_EAX + 0x24) - *(int *)(in_EAX + 0x18)) + *(int *)(in_EAX + 0x20);
    iVar2 = *(int *)(in_EAX + 0xc);
    if (iVar1 <= *(int *)(in_EAX + 0xc)) {
      iVar2 = iVar1;
    }
    if (unaff_EDI <= iVar2) {
      *param_1 = unaff_EDI;
      return true;
    }
  }
  else {
    iVar2 = 0;
    if (*(code **)(in_EAX + 0x3c) != (code *)0x0) {
      (**(code **)(in_EAX + 0x3c))(*(undefined4 *)(in_EAX + 0x40),0xfffffffd);
    }
  }
  *param_1 = iVar2;
  return iVar2 == unaff_EDI;
}

