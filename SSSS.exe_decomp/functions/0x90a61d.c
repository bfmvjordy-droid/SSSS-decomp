// rea decompile_all
// name: FUN_0090a61d
// address: 0x90a61d
// body: available
// range: 0x90a61d-0x90a786 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090a61d(void)

{
  int iVar1;
  int unaff_ESI;
  int iVar2;
  float local_8;
  
  if (*(char *)(unaff_ESI + 0x42) != '\0') {
    return;
  }
  iVar1 = *(int *)(unaff_ESI + 0x60);
  iVar2 = *(int *)(unaff_ESI + 0x6c) + _DAT_01ff4b84;
  if (((-1 < iVar1) && (*(int *)(unaff_ESI + 0x18) != 0)) && (*(int *)(unaff_ESI + 0x58) <= iVar2))
  {
    if (iVar1 < 1) {
      local_8 = 0.0;
    }
    else {
      local_8 = (1.0 - (float)(iVar2 - *(int *)(unaff_ESI + 0x58)) / (float)iVar1) *
                *(float *)(unaff_ESI + 0x1c);
    }
    if (1.0 < local_8) {
      local_8 = 1.0;
    }
    if (local_8 < 0.0) {
      local_8 = 0.0;
    }
    (**(code **)(unaff_ESI + 0x20))(*(int *)(unaff_ESI + 0x18),local_8);
    *(float *)(unaff_ESI + 0x74) = local_8;
  }
  if ((*(int *)(unaff_ESI + 0x2c) != 0) && (*(int *)(unaff_ESI + 0x5c) <= iVar2)) {
    if (*(int *)(unaff_ESI + 100) < 1) {
      local_8 = *(float *)(unaff_ESI + 0x30);
    }
    else {
      local_8 = ((float)(iVar2 - *(int *)(unaff_ESI + 0x5c)) / (float)*(int *)(unaff_ESI + 100)) *
                *(float *)(unaff_ESI + 0x30);
    }
    if (1.0 < local_8) {
      local_8 = 1.0;
    }
    if (local_8 < 0.0) {
      local_8 = 0.0;
    }
    (**(code **)(unaff_ESI + 0x34))(*(int *)(unaff_ESI + 0x2c),local_8);
    if ((*(float *)(unaff_ESI + 0x70) <= 0.0) && (0.0 < local_8)) {
      (**(code **)(unaff_ESI + 0x3c))(*(undefined4 *)(unaff_ESI + 0x2c));
    }
    *(float *)(unaff_ESI + 0x70) = local_8;
  }
  *(int *)(unaff_ESI + 0x6c) = iVar2;
  if (*(int *)(unaff_ESI + 0x18) != 0) {
    if (iVar2 - *(int *)(unaff_ESI + 0x58) < *(int *)(unaff_ESI + 0x68) + *(int *)(unaff_ESI + 0x60)
       ) {
      return;
    }
    if (*(char *)(unaff_ESI + 0x43) == '\0') {
      (**(code **)(unaff_ESI + 0x24))(*(int *)(unaff_ESI + 0x18));
      *(undefined1 *)(unaff_ESI + 0x43) = 1;
    }
    iVar1 = (**(code **)(unaff_ESI + 0x28))(*(undefined4 *)(unaff_ESI + 0x18));
    if (iVar1 == 0) {
      return;
    }
  }
  if ((*(int *)(unaff_ESI + 0x2c) == 0) ||
     (*(int *)(unaff_ESI + 100) <= iVar2 - *(int *)(unaff_ESI + 0x5c))) {
    *(undefined1 *)(unaff_ESI + 0x41) = 3;
  }
  return;
}

