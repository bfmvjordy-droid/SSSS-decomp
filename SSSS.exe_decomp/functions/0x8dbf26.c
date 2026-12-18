// rea decompile_all
// name: FUN_008dbf26
// address: 0x8dbf26
// body: available
// range: 0x8dbf26-0x8dc068 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008dbf26(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  float10 fVar3;
  float10 fVar4;
  int local_2c;
  float local_28;
  code *local_24;
  code *local_20;
  code *local_1c;
  int local_18;
  undefined4 local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  
  cVar2 = FUN_0090a881(*(undefined4 *)(param_2 + 0x78));
  if ((cVar2 == '\x01') || (cVar2 == '\x02')) {
    FUN_0090a83b(*(undefined4 *)(param_2 + 0x78));
    FUN_008d59ec(*(undefined4 *)(param_2 + 0x84));
  }
  fVar3 = (float10)FUN_0090a8a4(*(undefined4 *)(param_2 + 0x78));
  *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_2 + 0x80) = param_3;
  FUN_0091f259(&local_2c,0x28);
  local_14 = 0x3f800000;
  local_2c = param_2;
  local_24 = FUN_008dbc35;
  local_20 = FUN_008dbc9a;
  local_1c = FUN_008dbcae;
  local_18 = param_2;
  local_10 = FUN_008dbc02;
  local_c = FUN_008dbc68;
  local_8 = FUN_008dbc83;
  local_28 = (float)fVar3;
  FUN_0090a787(*(undefined4 *)(param_2 + 0x78),&local_2c);
  FUN_0090a8de(*(undefined4 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x94));
  FUN_0090a8ba(*(undefined4 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x90));
  FUN_0090a907(*(undefined4 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x8c));
  FUN_0090a93e(*(undefined4 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x98));
  if (*(int *)(param_2 + 0x94) < 1) {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = 0;
  }
  fVar4 = (float10)FUN_008ea7eb(*(undefined4 *)(param_2 + 0x88),uVar1);
  FUN_008d4958(*(undefined4 *)(param_2 + 0x80),0x85,(float)fVar4);
  fVar3 = (float10)FUN_008ea7eb(*(undefined4 *)(param_2 + 0x88),(float)fVar3);
  FUN_008d4958(*(undefined4 *)(param_2 + 0x84),0x85,(float)fVar3);
  FUN_0090a7d1(*(undefined4 *)(param_2 + 0x78));
  return;
}

