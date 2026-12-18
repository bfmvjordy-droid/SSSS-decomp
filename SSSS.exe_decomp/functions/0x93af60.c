// rea decompile_all
// name: FUN_0093af60
// address: 0x93af60
// body: available
// range: 0x93af60-0x93b0c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093af60(void)

{
  int iVar1;
  int unaff_ESI;
  undefined4 local_ec;
  int local_e8 [37];
  undefined4 local_54;
  int local_50 [19];
  
  local_ec = 0;
  memset(local_e8,0,0x94);
  local_54 = 0;
  memset(local_50,0,0x4c);
  if (0 < *(int *)(unaff_ESI + 0x1188)) {
    if (*(int *)(unaff_ESI + 0x1194) == 1) {
      if (*(int *)(unaff_ESI + 0x1178) == 0) {
        return;
      }
      if (*(int *)(unaff_ESI + 0x1198) == 1) {
        return;
      }
    }
    else {
      iVar1 = FUN_00942b00(*(undefined4 *)(unaff_ESI + 0x1148),&local_ec);
      while (iVar1 != 0) {
        if (*(int *)(unaff_ESI + 0x1188) <= local_e8[0]) {
          *(undefined4 *)(unaff_ESI + 0x1194) = 1;
          break;
        }
        FUN_00942b90(*(undefined4 *)(unaff_ESI + 0x1148),&local_ec);
        FUN_00942bc0(*(undefined4 *)(unaff_ESI + 0x1148),&local_ec);
        iVar1 = FUN_00942b00(*(undefined4 *)(unaff_ESI + 0x1148),&local_ec);
      }
    }
    if (((*(int *)(unaff_ESI + 0x1178) != 0) && (*(int *)(unaff_ESI + 0x1198) != 1)) &&
       (iVar1 = FUN_009430e0(*(int *)(unaff_ESI + 0x1178),&local_54), iVar1 != 0)) {
      while (local_50[0] < *(int *)(unaff_ESI + 0x1188)) {
        FUN_00943140(*(undefined4 *)(unaff_ESI + 0x1178),&local_54);
        FUN_00943170(*(undefined4 *)(unaff_ESI + 0x1178),&local_54);
        iVar1 = FUN_009430e0(*(undefined4 *)(unaff_ESI + 0x1178),&local_54);
        if (iVar1 == 0) {
          return;
        }
      }
      *(undefined4 *)(unaff_ESI + 0x1198) = 1;
    }
  }
  return;
}

