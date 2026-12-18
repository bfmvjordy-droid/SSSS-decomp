// rea decompile_all
// name: FUN_007f6320
// address: 0x7f6320
// body: available
// range: 0x7f6320-0x7f659c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_007f6320(undefined4 *param_1,float *param_2,float *param_3,undefined4 *param_4,
            undefined1 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_60 [17];
  undefined4 local_1c;
  undefined4 *local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  local_c = *(undefined4 *)(in_ECX + 0x454);
  uVar1 = *(uint *)(in_ECX + 0x5f8);
  if (((*(char *)(in_ECX + 0xb4c) != '\0') && (*(char *)(in_ECX + 0x372) != '\0')) &&
     (*(char *)(in_ECX + 0x36f) != '\0')) {
    local_c = FUN_007eab90(local_c);
  }
  cVar3 = *(char *)(in_ECX + 0xb4b);
  if (cVar3 != '\0') {
    local_c = FUN_007eab90(local_c);
  }
  local_5 = *(float *)(in_ECX + 0x5f4) != 1.0;
  local_60[0x10] = *(undefined4 *)(in_ECX + 0x5f4);
  bVar2 = 0.0 < *(float *)(in_ECX + 0x5b4);
  if ((*(int *)(in_ECX + 0xac0) == -1) && (*(float *)(in_ECX + 0xac4) < 0.0)) {
    bVar2 = false;
  }
  if ((*(int *)(in_ECX + 0xac0) == 0) || (!bVar2)) {
    local_1c = 0;
  }
  else {
    local_1c = 0x3f800000;
  }
  local_14 = *(float *)(in_ECX + 0x600);
  local_10 = *(float *)(in_ECX + 0x5fc);
  if ((*(char *)(in_ECX + 0x373) != '\0') && (cVar3 == '\0')) {
    if (((uVar1 & 0xffff0000) == 0x70000) && (*(char *)(in_ECX + 0xb4c) != '\0')) {
      local_c = 0xf;
    }
    local_10 = local_10 / local_14;
    local_14 = 1.0;
  }
  if (*(char *)(in_ECX + 0x7ec) == '\0') {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_18 = (undefined4 *)(in_ECX + 0x66c);
  }
  if (*(char *)(in_ECX + 0x7ed) == '\0') {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(in_ECX + 0x6ac);
  }
  if ((_DAT_01ff1440 & 1) == 0) {
    _DAT_01ff1440 = _DAT_01ff1440 | 1;
  }
  FUN_007f4f20(local_60);
  cVar3 = FUN_0080c270(local_60);
  if (cVar3 == '\0') {
    puVar6 = local_60;
    puVar7 = &DAT_01ff1400;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_0080a360(&DAT_01ff1400,&DAT_01ff1400,puVar5);
    }
    puVar5 = &DAT_01ff1400;
  }
  if ((_DAT_01ff1440 & 2) == 0) {
    _DAT_01ff1440 = _DAT_01ff1440 | 2;
  }
  local_60[0xe] = 0;
  local_60[0xd] = 0;
  local_60[0xc] = 0;
  local_60[0xb] = 0;
  local_60[9] = 0;
  local_60[8] = 0;
  local_60[7] = 0;
  local_60[6] = 0;
  local_60[4] = 0;
  local_60[3] = 0;
  local_60[2] = 0;
  local_60[1] = 0;
  local_60[0xf] = 0x3f800000;
  local_60[10] = 0x3f800000;
  local_60[5] = 0x3f800000;
  local_60[0] = 0x3f800000;
  cVar3 = FUN_0080c270(local_60);
  if (cVar3 == '\0') {
    puVar6 = local_60;
    puVar7 = &DAT_01ff13c0;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    if (local_18 != (undefined4 *)0x0) {
      FUN_0080a360(&DAT_01ff13c0,&DAT_01ff13c0,local_18);
    }
    local_18 = &DAT_01ff13c0;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_c;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = local_10;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = local_14;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_1c;
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = local_5;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = local_60[0x10];
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = local_18;
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = puVar5;
  }
  return 0;
}

