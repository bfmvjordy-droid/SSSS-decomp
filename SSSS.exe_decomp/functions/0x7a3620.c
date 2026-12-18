// rea decompile_all
// name: FUN_007a3620
// address: 0x7a3620
// body: available
// range: 0x7a3620-0x7a3790 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a3620(int param_1,int param_2)

{
  undefined1 local_d0 [64];
  undefined1 local_90 [76];
  undefined1 local_44 [40];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00412980();
  local_1c = FUN_00404980(0);
  local_18 = FUN_0041c5f0();
  FUN_00404940();
  local_14 = thunk_FUN_00505350();
  FUN_00410e70(-(param_2 != 0) & 3);
  FUN_006a6050(*(undefined4 *)(param_1 + 0x6c));
  FUN_00410e90(*(undefined4 *)(param_1 + 0x70));
  FUN_00410ea0(0);
  FUN_00411820();
  FUN_006a7030(*(undefined4 *)(param_1 + 0x60));
  if (*(uint *)(param_1 + 0x68) != 0) {
    if ((*(uint *)(param_1 + 0x68) & 1) != 0) {
      FUN_006a6070(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    }
    if ((*(byte *)(param_1 + 0x68) & 4) != 0) {
      FUN_006a6110(*(undefined4 *)(param_1 + 0x50));
    }
    if ((*(byte *)(param_1 + 0x68) & 8) != 0) {
      FUN_006a6090(*(undefined4 *)(param_1 + 0x54));
    }
    if ((*(byte *)(param_1 + 0x68) & 0x10) != 0) {
      FUN_006a60c0(*(undefined4 *)(param_1 + 0x28));
      FUN_006a60f0(*(undefined4 *)(param_1 + 0x2c),1);
    }
    if ((*(byte *)(param_1 + 0x68) & 0x20) != 0) {
      FUN_00434e10(local_d0);
      FUN_004423a0(local_90);
      FUN_00449a80(local_90);
      FUN_006023b0(1,local_44,local_d0);
    }
    if ((*(byte *)(param_1 + 0x68) & 0x80) != 0) {
      FUN_0043f200(1,0,0,0,0);
    }
    if ((*(uint *)(param_1 + 0x68) & 0x100) != 0) {
      FUN_0043f280(1,0,0,0);
    }
  }
  return;
}

