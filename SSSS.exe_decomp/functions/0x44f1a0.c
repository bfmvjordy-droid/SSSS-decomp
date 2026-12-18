// rea decompile_all
// name: FUN_0044f1a0
// address: 0x44f1a0
// body: available
// range: 0x44f1a0-0x44f356 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0044f1a0(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f21dae;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar5 = (uint *)0x0;
  param_1[6] = 0xfb;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0xb),0);
  local_8 = 0;
  uVar6 = 1 << (param_2 & 0x1f);
  param_1[4] = uVar6;
  uVar4 = -(uint)((int)((ulonglong)uVar6 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar6 * 0x10);
  uVar4 = -(uint)(0xfffffffb < uVar4) | uVar4 + 4;
  if (uVar4 < 0x10) {
    uVar4 = 0x10;
  }
  else {
    uVar4 = uVar4 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    puVar2 = (uint *)FUN_00401290(uVar1);
  }
  else {
    puVar2 = (uint *)(*DAT_026b62ec)(uVar4,0x10,0,0xffffffff,0);
  }
  local_8._0_1_ = 1;
  if (puVar2 != (uint *)0x0) {
    puVar5 = puVar2 + 1;
    *puVar2 = uVar6;
    _eh_vector_constructor_iterator_
              (puVar5,0x10,uVar6,(_func_void_void_ptr *)&LAB_0044dae0,
               (_func_void_void_ptr *)&LAB_0044daf0);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  *param_1 = puVar5;
  uVar4 = (uint)((ulonglong)(uint)param_1[4] * 4) |
          -(uint)((int)((ulonglong)(uint)param_1[4] * 4 >> 0x20) != 0);
  if (uVar4 < 0x10) {
    uVar4 = 0x10;
  }
  else {
    uVar4 = uVar4 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar3 = FUN_00401290(uVar1);
  }
  else {
    uVar3 = (*DAT_026b62ec)(uVar4,0x10,0,0xffffffff,0);
  }
  param_1[1] = uVar3;
  if ((uint)param_1[4] < 0x10) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = param_1[4] + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar3 = FUN_00401290();
  }
  else {
    uVar3 = (*DAT_026b62ec)(uVar1,0x10,0,0xffffffff,0);
  }
  param_1[2] = uVar3;
  if ((uint)param_1[4] < 0x10) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = param_1[4] + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar3 = FUN_00401290();
  }
  else {
    uVar3 = (*DAT_026b62ec)(uVar1,0x10,0,0xffffffff,0);
  }
  param_1[3] = uVar3;
  FUN_0044fad0();
  ExceptionList = local_10;
  return param_1;
}

