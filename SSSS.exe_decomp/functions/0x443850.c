// rea decompile_all
// name: FUN_00443850
// address: 0x443850
// body: available
// range: 0x443850-0x443e15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00443850(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f235ec;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  param_1[0xa0] = 0x3c888889;
  *param_1 = &PTR_FUN_01a7f108;
  param_1[0x9b] = 0;
  param_1[0xa1] = 0;
  param_1[0x9c] = 0;
  param_1[0xa2] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0xa3] = 0x3c888889;
  param_1[0x9f] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xb8] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0x42700000;
  param_1[0xc5] = 0;
  param_1[0xc6] = 1;
  param_1[0xc9] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 1;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 1;
  param_1[0xcf] = 0x3f800000;
  param_1[0xd0] = 0;
  param_1[0xd1] = 1;
  param_1[0xd2] = 1;
  param_1[0xd5] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  DAT_026b68e4 = (LPCRITICAL_SECTION)(param_1 + 0xe2);
  InitializeCriticalSectionAndSpinCount(DAT_026b68e4,0);
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  piVar1 = param_1 + 0xec;
  local_8._0_1_ = 3;
  DAT_026b68d4 = piVar1;
  param_1[0xed] = 0;
  iVar3 = FUN_00445310(uVar2);
  *piVar1 = iVar3;
  *(int *)iVar3 = iVar3;
  *(int *)(*piVar1 + 4) = *piVar1;
  local_8._0_1_ = 4;
  FUN_004ac570(param_1 + 0xef);
  param_1[0xff] = param_1 + 0x100;
  local_8._0_1_ = 6;
  param_1[0x100] = &PTR_FUN_01a80ff8;
  _eh_vector_constructor_iterator_
            (param_1 + 0x101,0x30,2,(_func_void_void_ptr *)&LAB_004adcf0,
             (_func_void_void_ptr *)&LAB_004add50);
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x11b),0);
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  memset(param_1 + 1,0,0xf4);
  memset(param_1 + 0x3e,0,0xf4);
  memset(param_1 + 0x7b,0,0x80);
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = &DAT_004af090;
  }
  param_1[1] = puVar4;
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = &DAT_004af090;
  }
  param_1[2] = puVar4;
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = FUN_004af0a0;
  }
  param_1[3] = puVar4;
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = FUN_004af0c0;
  }
  param_1[4] = puVar4;
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = FUN_004af0a0;
  }
  param_1[0x40] = puVar4;
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = FUN_004af110;
  }
  param_1[0x61] = puVar4;
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = FUN_004af140;
  }
  param_1[0x62] = puVar4;
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = FUN_004af170;
  }
  param_1[99] = puVar4;
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = FUN_004af1a0;
  }
  param_1[100] = puVar4;
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = FUN_004af1d0;
  }
  param_1[0x65] = puVar4;
  if (DAT_026b5e20 == 0) {
    puVar4 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    param_1[0x6c] = 0;
  }
  else {
    *puVar4 = &PTR_FUN_01a7f1cc;
    puVar4[1] = param_1;
    puVar4[2] = FUN_004af200;
    param_1[0x6c] = puVar4;
  }
  ExceptionList = local_10;
  return param_1;
}

