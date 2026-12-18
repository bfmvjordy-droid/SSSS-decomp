// rea decompile_all
// name: FUN_00608cf0
// address: 0x608cf0
// body: available
// range: 0x608cf0-0x608f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00608cf0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  undefined4 uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0fa20;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00404d30();
  FUN_00720040();
  FUN_00720400();
  iVar2 = FUN_0051d650(0x24);
  FUN_0051d650(0);
  iVar3 = FUN_007c2860();
  bVar1 = true;
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_007c12f0();
    if (*piVar4 != 0) {
      bVar1 = false;
    }
  }
  FUN_0051e850();
  FUN_0051d630(0x26,0);
  iVar3 = FUN_0051d650(0x20);
  if (iVar3 != 0) {
    iVar3 = FUN_0051d650(0x25);
    if (iVar3 == 0) {
      FUN_0051ddb0(1);
      uVar6 = 0x26;
    }
    else {
      FUN_0051ddb0(0);
      uVar6 = 0x25;
    }
    FUN_0051d630(uVar6,iVar3 == 0);
    iVar3 = FUN_005053d0();
    if (iVar3 == 1) {
      iVar3 = FUN_00608c40();
      if (iVar3 == 0) {
        iVar2 = 1;
        goto LAB_00608dc9;
      }
    }
    if (iVar2 == 0) {
      FUN_0051d630(0x20,0);
    }
  }
LAB_00608dc9:
  iVar3 = FUN_0051d650(0x23);
  if ((iVar3 == 0) && (iVar2 == 0)) {
    iVar2 = FUN_0051d650(0x21);
    if (iVar2 != 0) {
      FUN_0051d630(0x21,0);
      FUN_006034b0();
    }
  }
  else {
    iVar2 = FUN_0051d650(0x21);
    if (iVar2 == 0) {
      FUN_0051d630(0x21,1);
      FUN_006034e0();
    }
  }
  iVar2 = FUN_007a2580();
  if ((iVar2 != 0) && (bVar1)) {
    fVar5 = (float10)FUN_00602d80();
    uVar6 = FUN_0071ab90(0x29,0,(float)fVar5);
    local_8 = 0;
    FUN_0071ce60(uVar6);
    local_8 = 0xffffffff;
    FUN_0071abc0();
    iVar2 = FUN_00570220(7);
    if (iVar2 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0x3f800000;
    }
    uVar6 = FUN_0071ab90(0x8d,1,uVar6);
    local_8 = 1;
    FUN_0071ce60(uVar6);
    local_8 = 0xffffffff;
    FUN_0071abc0();
  }
  FUN_005fdd40();
  FUN_005fdec0();
  FUN_005fea70();
  FUN_00605dc0();
  FUN_00605e50();
  FUN_00603c10();
  FUN_005fe330();
  FUN_00601750();
  FUN_005fb740();
  FUN_00604110();
  FUN_00606790();
  FUN_005fe090();
  FUN_00726070(1);
  iVar2 = FUN_00601c90();
  if (iVar2 != 0) {
    FUN_00726b60(1);
  }
  ExceptionList = local_10;
  return;
}

