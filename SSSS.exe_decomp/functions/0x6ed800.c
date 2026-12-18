// rea decompile_all
// name: FUN_006ed800
// address: 0x6ed800
// body: available
// range: 0x6ed800-0x6ed970 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ed800(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_00607c90();
  iVar1 = FUN_00601c90();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(in_ECX + 0x3448);
  }
  FUN_006e75a0(iVar1);
  if (1 < *(int *)(in_ECX + 0x1ac)) {
    return;
  }
  iVar1 = FUN_00601ad0();
  if (iVar1 == 5) {
    FUN_006dde70();
  }
  iVar1 = FUN_00601c90();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(in_ECX + 0x3448);
  }
  FUN_006e80a0(iVar1);
  iVar1 = FUN_00601c90();
  if (iVar1 == 0) {
    uVar3 = FUN_00601ad0();
    switch(uVar3) {
    case 5:
      iVar1 = FUN_006dc6a0();
      if ((iVar1 != 0) && (iVar1 != 1)) goto switchD_006ed890_caseD_6;
    case 1:
    case 2:
    case 3:
    case 4:
    case 7:
      iVar1 = 0;
      break;
    default:
      goto switchD_006ed890_caseD_6;
    }
  }
  else {
    iVar1 = (int)*(char *)(in_ECX + 0x3448);
  }
  FUN_006e8300(iVar1);
switchD_006ed890_caseD_6:
  FUN_006de030();
  FUN_006de190();
  FUN_006de9e0();
  FUN_006db4e0();
  iVar1 = FUN_00571c20();
  iVar2 = FUN_00572fe0();
  if (iVar1 == iVar2) {
    uVar4 = 0;
    uVar3 = 0x11f;
    FUN_007296e0(0x11f,0);
    FUN_007289a0(uVar3,uVar4);
  }
  iVar1 = FUN_00571c70();
  iVar2 = FUN_00573030();
  if (iVar1 == iVar2) {
    uVar4 = 0;
    uVar3 = 0x120;
    FUN_007296e0(0x120,0);
    FUN_007289a0(uVar3,uVar4);
  }
  FUN_00725670();
  iVar1 = FUN_00725660();
  if (99999 < iVar1) {
    uVar4 = 0;
    uVar3 = 0x172;
    FUN_007296e0(0x172,0);
    FUN_007289a0(uVar3,uVar4);
  }
  if (499999 < iVar1) {
    uVar4 = 0;
    uVar3 = 0x173;
    FUN_007296e0(0x173,0);
    FUN_007289a0(uVar3,uVar4);
  }
  if (999999 < iVar1) {
    uVar4 = 0;
    uVar3 = 0x174;
    FUN_007296e0(0x174,0);
    FUN_007289a0(uVar3,uVar4);
  }
  return;
}

