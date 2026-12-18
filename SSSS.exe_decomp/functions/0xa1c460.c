// rea decompile_all
// name: FUN_00a1c460
// address: 0xa1c460
// body: available
// range: 0xa1c460-0xa1c569 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a1c460(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                 undefined4 *param_5)

{
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_70 [32];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [44];
  
  FUN_009f5650(param_1,&local_90,0xe);
  FUN_009f5650(param_2,local_70,0xe);
  FUN_009f5650(param_3,&local_b0,0xe);
  FUN_00a172e0(local_70,&local_b0);
  FUN_00a1bc10(local_50,local_90,local_8c);
  FUN_00a1bc10(local_40,local_88,local_84);
  FUN_00a1bc10(local_30,local_80,local_7c);
  FUN_00a16090(&local_b0,local_70);
  FUN_00a16090(&local_b0,&local_90);
  *param_4 = local_a4 >> 0x1f & 0xf;
  if ((((local_a0 == 0 && local_98 == 0) && local_a8 == 0) && local_b0 == 0) &&
      (((local_9c == 0 && local_94 == 0) && local_a4 == 0) && local_ac == 0)) {
    *param_5 = 0xf;
    return;
  }
  *param_5 = 0;
  return;
}

