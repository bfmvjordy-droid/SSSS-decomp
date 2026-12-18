// rea decompile_all
// name: FUN_0075b2c0
// address: 0x75b2c0
// body: available
// range: 0x75b2c0-0x75b498 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075b2c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined1 local_190 [64];
  undefined1 local_150 [16];
  undefined1 local_140 [4];
  float local_13c;
  float local_ec;
  uint local_d8;
  undefined1 local_60 [16];
  undefined1 local_50 [24];
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_14;
  
  FUN_00607c90();
  FUN_00745290();
  local_34 = FUN_00739d40();
  FUN_00757e40(local_150,param_1,param_1 + 0x80,param_1 + 0x90,0,0);
  local_d8 = local_d8 | *(uint *)(param_1 + 0x138) & 0x20;
  FUN_006dbd60(param_1 + 0x114);
  fVar4 = (float10)FUN_00413a60(*(undefined4 *)(param_2 + 0x60));
  local_38 = (float)fVar4;
  if (*(int *)(param_1 + 0xf0) != 0) {
    iVar1 = FUN_0051bce0();
    local_14 = 1;
    if (iVar1 != 0) goto LAB_0075b369;
  }
  local_14 = 0;
LAB_0075b369:
  if (*(int *)(param_1 + 0xf8) != 0) {
    uVar2 = FUN_00519b60();
    *(undefined4 *)(param_1 + 0x100) = uVar2;
  }
  FUN_004cfb30(local_50,*(undefined4 *)(param_1 + 0x168));
  FUN_004cfb30(&local_30,*(undefined4 *)(param_1 + 0x16c));
  puVar3 = (undefined4 *)FUN_00413370(local_60,local_50);
  local_30 = *puVar3;
  local_2c = (float)puVar3[1];
  local_28 = puVar3[2];
  local_24 = puVar3[3];
  FUN_0041c0c0();
  local_2c = local_2c + 0.08;
  FUN_004cce20(PTR_DAT_01ed7e14,&local_30);
  FUN_004298a0(local_50);
  while( true ) {
    FUN_0074cf80(local_140,local_38);
    FUN_00442570(local_190);
    FUN_0041c0c0();
    if ((local_14 != 0) && (local_13c < 0.0)) {
      local_13c = 0.0;
    }
    FUN_007390d0(local_150);
    param_3 = param_3 + -1;
    if (param_3 < 1) break;
    fVar4 = (float10)FUN_007576a0(param_2);
    local_ec = (float)fVar4;
  }
  return 0;
}

