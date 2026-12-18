// rea decompile_all
// name: FUN_00a22630
// address: 0xa22630
// body: available
// range: 0xa22630-0xa226b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 FUN_00a22630(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  uint uVar3;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_30 = in_ECX[4];
  uVar2 = in_ECX[2];
  uVar3 = in_ECX[3];
  uVar1 = in_ECX[1];
  if ((int)uVar3 <= (int)uVar1) {
    if ((int)uVar1 <= (int)uVar3) {
      if (*in_ECX <= uVar2) goto LAB_00a22658;
    }
    uVar2 = *in_ECX;
    uVar3 = uVar1;
  }
LAB_00a22658:
  local_2c = in_ECX[5];
  if (((int)local_2c <= (int)uVar3) && (((int)local_2c < (int)uVar3 || (local_30 < uVar2)))) {
    local_30 = uVar2;
    local_2c = uVar3;
  }
  local_28 = local_30;
  local_24 = local_2c;
  local_20 = local_30;
  local_1c = local_2c;
  local_18 = local_30;
  local_14 = local_2c;
  FUN_00a22220(&local_34,&local_30);
  return (&DAT_019eebe0)[local_34 & 7];
}

