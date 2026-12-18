// rea decompile_all
// name: FUN_00917856
// address: 0x917856
// body: available
// range: 0x917856-0x9179b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00917856(int param_1)

{
  int iVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined1 local_20 [12];
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_14 + 0x10);
  fVar2 = (float10)*(float *)(param_1 + 0x18);
  iVar1 = FUN_00e6bbf0();
  if (iVar1 == 0) {
    FUN_0091c110(*(undefined4 *)(param_1 + 0x124),(float)fVar2,(float)extraout_ST1,local_20,local_14
                );
  }
  else if (iVar1 == 1) {
    FUN_0091c1bd(*(undefined4 *)(param_1 + 0x124),(float)fVar2,(float)extraout_ST1,local_20,local_14
                );
  }
  else if (iVar1 == 2) {
    FUN_0091c2d9(*(undefined4 *)(param_1 + 0x124),(float)fVar2,(float)extraout_ST1,local_20,local_14
                );
  }
  else if (iVar1 == 3) {
    FUN_0091c37e(*(undefined4 *)(param_1 + 0x124),(float)fVar2,(float)extraout_ST1,
                 (float)extraout_ST0,local_20,local_14);
  }
  else if (iVar1 == 4) {
    FUN_0091c49b(*(undefined4 *)(param_1 + 0x124),(float)fVar2,(float)extraout_ST1,
                 (float)extraout_ST0,local_20,local_14);
  }
  else {
    if (iVar1 != 5) goto LAB_009179a9;
    FUN_0091c5b8(*(undefined4 *)(param_1 + 0x124),(float)fVar2,(float)extraout_ST1,
                 (float)extraout_ST0,local_20,local_14);
  }
  FUN_0091bd79(param_1 + 0x20,local_20,local_14);
LAB_009179a9:
  __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
  return;
}

