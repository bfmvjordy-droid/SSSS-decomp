// rea decompile_all
// name: FUN_0075f2f0
// address: 0x75f2f0
// body: available
// range: 0x75f2f0-0x75f3d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0075f2f0(int param_1)

{
  int iVar1;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [24];
  undefined4 local_18;
  int local_14;
  
  local_18 = FUN_00745290();
  FUN_00764a90();
  iVar1 = FUN_00739d40();
  *(undefined4 *)(iVar1 + 0x18 + *(int *)(param_1 + 0x80) * 8) = 0;
  local_14 = FUN_00744a10();
  if (local_14 != -1) {
    iVar1 = FUN_007444f0(local_14);
    FUN_00763770(iVar1,param_1);
    if ((0.0 < *(float *)(*(int *)(param_1 + 0x9c) + 0x78)) &&
       (*(short *)(*(int *)(param_1 + 0x9c) + 0x98) == -0x3f)) {
      *(uint *)(iVar1 + 0x134) = *(uint *)(iVar1 + 0x134) | 0x200;
    }
    FUN_0075f160(local_40,local_60,local_30,local_50,iVar1 + 0x40,param_1,iVar1,
                 *(undefined4 *)(iVar1 + 0x168),*(undefined4 *)(iVar1 + 0x16c));
    FUN_007596f0(local_40,local_30,0);
    FUN_00744a90(&local_14);
  }
  return;
}

