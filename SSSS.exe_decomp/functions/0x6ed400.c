// rea decompile_all
// name: FUN_006ed400
// address: 0x6ed400
// body: available
// range: 0x6ed400-0x6ed759 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ed400(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  bool bVar4;
  bool bVar5;
  bool local_5;
  
  iVar2 = FUN_006cfd30();
  if (iVar2 < 3) {
    return;
  }
  iVar2 = FUN_006cfd30();
  if (6 < iVar2) {
    return;
  }
  FUN_00607c90();
  cVar1 = FUN_005bc840();
  if (cVar1 != '\0') {
    return;
  }
  if ((((char)in_ECX[0x91] != '\0') && (iVar2 = FUN_0051c750(in_ECX[0x93]), iVar2 != 0)) &&
     (cVar1 = FUN_005f6210(), cVar1 == '\0')) {
    return;
  }
  iVar2 = FUN_00528170();
  if (iVar2 == 0) {
    return;
  }
  piVar3 = (int *)FUN_00404d30();
  iVar2 = FUN_0051d650(0x21);
  bVar4 = iVar2 == 0;
  iVar2 = FUN_0051d650(0);
  local_5 = iVar2 != 0;
  if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x38))(), iVar2 != 0)) {
    local_5 = true;
  }
  iVar2 = FUN_006c6ec0();
  if (iVar2 == 0x10) {
    local_5 = true;
  }
  if ((bVar4) && (local_5 == false)) {
    FUN_0051d630(0x27,1);
    FUN_006ddb60();
    FUN_0051d630(0x27,0);
  }
  iVar2 = FUN_0051d650(0x14);
  bVar5 = iVar2 != 0;
  if (bVar5) {
    if (bVar4) goto LAB_006ed54e;
  }
  else {
    if (!bVar4) goto LAB_006ed747;
    if (local_5 == false) {
      FUN_0051d630(0x27,1);
      FUN_006e3d10();
      FUN_0051d630(0x27,0);
      FUN_0051d630(0x27,1);
      FUN_006db400();
      FUN_0051d630(0x27,0);
    }
LAB_006ed54e:
    FUN_0051d630(0x27,1);
    FUN_006e4530(bVar5,local_5);
    FUN_0051d630(0x27,0);
    if (local_5 == false) {
      FUN_0051d630(0x27,1);
      FUN_006e45b0();
      FUN_0051d630(0x27,0);
      if (bVar5) {
        FUN_006e4620(1);
      }
      else {
        FUN_0051d630(0x27,1);
        FUN_006e4620(0);
        FUN_0051d630(0x27,0);
      }
      FUN_0051d630(0x27,1);
      FUN_006ed0f0();
      FUN_0051d630(0x27,0);
      FUN_0051d630(0x27,1);
      FUN_006e47a0();
      FUN_0051d630(0x27,0);
    }
  }
  if (bVar5) {
    if ((bVar4) && (local_5 == false)) goto LAB_006ed64a;
  }
  else if ((bVar4) && (local_5 == false)) {
    FUN_0051d630(0x27,1);
    FUN_006ddbf0();
    FUN_0051d630(0x27,0);
LAB_006ed64a:
    FUN_0051d630(0x27,1);
    FUN_006e4860(bVar5);
    FUN_0051d630(0x27,0);
    FUN_0051d630(0x27,1);
    FUN_006ed160();
    FUN_0051d630(0x27,0);
    FUN_0051d630(0x27,1);
    FUN_006e4930();
    FUN_0051d630(0x27,0);
    FUN_0051d630(0x27,1);
    (**(code **)(*in_ECX + 0x10c))();
    FUN_0051d630(0x27,0);
    FUN_0051d630(0x27,1);
    FUN_006ddc30();
    FUN_0051d630(0x27,0);
    FUN_0051d630(0x27,1);
    FUN_006e5070();
    FUN_0051d630(0x27,0);
    FUN_0051d630(0x27,1);
    FUN_006ddcf0();
    FUN_0051d630(0x27,0);
    FUN_0051d630(0x27,1);
    FUN_0051d630(0x27,0);
    FUN_00745290();
    FUN_007426f0();
    return;
  }
LAB_006ed747:
  FUN_00745290();
  FUN_007426a0();
  return;
}

