// rea decompile_all
// name: FUN_007d17d0
// address: 0x7d17d0
// body: available
// range: 0x7d17d0-0x7d1939 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d17d0(float param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a143;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x94) != 0) {
    ExceptionList = &local_10;
    FUN_007d0e60();
  }
  if (param_1 == 0.0) {
    ExceptionList = local_10;
    return;
  }
  *(float *)(in_ECX + 0xac) = param_1;
  *(undefined4 *)(in_ECX + 0x94) = 1;
  *(undefined4 *)(in_ECX + 0xa8) = 2;
  FUN_00422c60(&param_2);
  FUN_007cdf20(&param_1);
  FUN_007cdf40(local_18);
  cVar1 = FUN_007ce0a0(local_18);
  while (cVar1 != '\0') {
    uVar3 = 0;
    local_1c = FUN_004046a0(0x80,0,0xffffffff,0);
    local_8 = 0;
    if (local_1c != 0) {
      uVar3 = FUN_00463990();
    }
    local_8 = 0xffffffff;
    local_14 = uVar3;
    puVar2 = (undefined4 *)thunk_FUN_007ca910();
    FUN_00493710(*puVar2);
    puVar2 = (undefined4 *)FUN_004968a0();
    local_30 = *puVar2;
    local_28 = puVar2[7];
    local_2c = puVar2[1];
    local_24 = puVar2[0xf];
    FUN_007cb280(&local_30);
    FUN_004967a0(in_ECX + 0xb0);
    FUN_007d1180(&local_14);
    FUN_007ce080(local_20,0);
    cVar1 = FUN_007ce0a0(local_18);
  }
  ExceptionList = local_10;
  return;
}

