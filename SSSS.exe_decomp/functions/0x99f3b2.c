// rea decompile_all
// name: FUN_0099f3b2
// address: 0x99f3b2
// body: available
// range: 0x99f3b2-0x99f43a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0099f3b2(void)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  
  if (*(char *)((int)unaff_ESI + 0x6a) == '\0') {
    if (*(char *)((int)unaff_ESI + 0x6f) != '\0') {
      if (*(char *)(unaff_ESI + 0x1a) == '\0') goto LAB_0099f40a;
      goto LAB_0099f3c4;
    }
  }
  else {
LAB_0099f3c4:
    FUN_0099ec3d(5,unaff_ESI[8],0,0,0);
    FUN_009a3e6f(*unaff_ESI,unaff_ESI[1]);
    FUN_0099ec3d(6,unaff_ESI[8],0,0,0);
    unaff_ESI[1] = 0;
    *(undefined1 *)((int)unaff_ESI + 0x6f) = 0;
  }
  if (*(char *)(unaff_ESI + 0x1a) != '\0') {
    unaff_ESI[3] = 7;
    unaff_ESI[5] = 3;
    return 0;
  }
LAB_0099f40a:
  if (*(char *)(unaff_ESI + 0x1b) == '\0') {
    if (*(char *)((int)unaff_ESI + 0x6d) == '\0') {
      uVar1 = FUN_0099f36d();
      unaff_ESI[0x17] = uVar1;
      unaff_ESI[3] = 6;
    }
    else {
      unaff_ESI[3] = 5;
    }
  }
  else {
    unaff_ESI[3] = 4;
  }
  return 0;
}

