// rea decompile_all
// name: FUN_008e131a
// address: 0x8e131a
// body: available
// range: 0x8e131a-0x8e13be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008e131a(uint param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0xfffffffe;
    pcVar1 = "E2012110801";
LAB_008e132c:
    FUN_0091ec08(0,pcVar1,uVar2);
    return 0;
  }
  if (DAT_01ff3f68 == 0) {
    uVar2 = 0xfffffffa;
    pcVar1 = "E2012110802";
    goto LAB_008e132c;
  }
  FUN_0091f250(param_2,0,0x108);
  if (*(int *)(DAT_01ff3f68 + 0x44) == 0) {
    pcVar1 = "W2012110803:ACF file is not registered.";
  }
  else {
    if (*(char *)(DAT_01ff3f68 + 0x8b0) != '\0') {
      if (*(uint *)(DAT_01ff3f68 + 0x758) == 0) {
        pcVar1 = "E2012110805:The ACF file has no dsp setting snapshot.";
      }
      else {
        if ((param_1 & 0xffff) < *(uint *)(DAT_01ff3f68 + 0x758)) {
          uVar2 = FUN_009062f0(DAT_01ff3f68 + 0x728,param_1,param_2);
          return uVar2;
        }
        pcVar1 = "E2012110806:The specified index is beyond the number of dsp setting snapshots.";
      }
      uVar2 = 0;
      goto LAB_008e136f;
    }
    pcVar1 = "W2012110804:The target information of the ACF does not match.";
  }
  uVar2 = 1;
LAB_008e136f:
  FUN_0091ebbb(uVar2,pcVar1);
  return 0;
}

