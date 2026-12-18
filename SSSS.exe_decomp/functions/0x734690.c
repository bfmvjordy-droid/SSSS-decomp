// rea decompile_all
// name: FUN_00734690
// address: 0x734690
// body: available
// range: 0x734690-0x7348a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00734690(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float *local_74;
  undefined1 local_5c [28];
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_28 [4];
  undefined1 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_28 + 0x24;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f18448;
  local_1c = ExceptionList;
  local_74 = (float *)0x7346c8;
  ExceptionList = &local_1c;
  local_24 = (undefined1 *)FUN_00404d30();
  local_74 = (float *)0x3c888889;
  FUN_00734460();
  if (*(int *)(in_ECX + 8) == 0) {
    ExceptionList = local_1c;
    return;
  }
  local_74 = (float *)0x7346ec;
  uVar2 = FUN_00734490();
  local_74 = (float *)0x26;
  iVar3 = FUN_00460e50();
  if (iVar3 == 0) {
    local_74 = (float *)0x28;
    iVar3 = FUN_00460e50();
    if (iVar3 == 0) goto LAB_00734732;
    piVar1 = (int *)(in_ECX + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(uint *)(in_ECX + 0xc) = uVar2 - 1;
    }
  }
  else {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    if (uVar2 <= *(uint *)(in_ECX + 0xc)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  local_74 = (float *)0x0;
  FUN_00734480();
LAB_00734732:
  local_74 = (float *)0x70;
  iVar3 = FUN_00460e50();
  if (iVar3 != 0) {
    local_74 = (float *)0xffff0000;
    local_40 = 30.0;
    local_3c = 100.0;
    local_38 = 0;
    local_34 = 0x3f800000;
    FUN_0041c1e0();
    local_74 = (float *)0x734777;
    iVar3 = FUN_006a81a0();
    local_24 = (undefined1 *)(iVar3 / 2);
    local_40 = (float)(int)local_24;
    local_74 = (float *)0x73478c;
    iVar3 = FUN_006a81b0();
    local_24 = (undefined1 *)(iVar3 / 2);
    local_74 = (float *)0x1;
    local_3c = (float)(int)local_24;
    FUN_007ca550(2);
    local_74 = (float *)&DAT_011bc458;
    FUN_007d2580();
    local_74 = _DAT_01afd050;
    FUN_007ca570();
    local_74 = (float *)&DAT_011bc444;
    FUN_00544b60();
    local_74 = (float *)&DAT_01afd040;
    local_14 = 0;
    FUN_007d58c0(local_5c,&DAT_01afd050);
    local_14 = 0xffffffff;
    local_74 = (float *)0x73480a;
    FUN_00544470();
    local_74 = &local_40;
    FUN_007cee40();
    local_24 = (undefined1 *)&local_74;
    FUN_004968b0(local_28);
    FUN_007d19a0(0x3f800000);
  }
  local_74 = (float *)0x25;
  iVar3 = FUN_00460e30();
  if ((iVar3 != 0) && (1.0 < (float)_DAT_01afd050)) {
    _DAT_01afd050 = (float *)((float)_DAT_01afd050 - 0.5);
    _DAT_01afd054 = _DAT_01afd054 - 0.5;
  }
  if (DAT_01eefa6c == 0) {
    DAT_01eefa6c = 1;
  }
  local_74 = (float *)0x734895;
  FUN_007b39a0();
  ExceptionList = local_1c;
  return;
}

