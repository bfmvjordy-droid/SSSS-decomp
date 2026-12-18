// rea decompile_all
// name: FUN_0099ef2f
// address: 0x99ef2f
// body: available
// range: 0x99ef2f-0x99f02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0099ef2f(void)

{
  int *piVar1;
  undefined4 *unaff_ESI;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  piVar1 = unaff_ESI + 1;
  if (*piVar1 != 0) {
    FUN_009a3e8b(*unaff_ESI,*piVar1,&local_14);
    unaff_ESI[10] = local_14;
    unaff_ESI[0xb] = local_10;
    unaff_ESI[3] = 2;
    return 1;
  }
  if (DAT_0229fab0 == 0) {
    if ((*(char *)((int)unaff_ESI + 0x69) == '\0') ||
       (FUN_009a3ded(*unaff_ESI,unaff_ESI[8],&local_8), local_8 != 0)) {
      FUN_0099ec3d(1,unaff_ESI[8],0,0,0);
      local_c = FUN_009a3e46(*unaff_ESI,unaff_ESI[8],
                             ((*(char *)(unaff_ESI + 0x1c) != '\x01') - 1U & 7) + 3,0,piVar1);
      FUN_0099ec3d(2,unaff_ESI[8],0,0,0);
      if ((local_c == 0) && (*piVar1 != 0)) {
        *(undefined1 *)((int)unaff_ESI + 0x6f) = 1;
        FUN_009a3e8b(*unaff_ESI,*piVar1,&local_14);
        unaff_ESI[10] = local_14;
        unaff_ESI[0xb] = local_10;
        unaff_ESI[3] = 2;
        return 0;
      }
      unaff_ESI[5] = 2;
      unaff_ESI[6] = local_c;
    }
    else {
      unaff_ESI[5] = 1;
    }
    unaff_ESI[3] = 7;
  }
  return 0;
}

