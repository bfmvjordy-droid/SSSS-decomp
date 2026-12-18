// rea decompile_all
// name: FUN_006ece80
// address: 0x6ece80
// body: available
// range: 0x6ece80-0x6ed08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ece80(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  
  FUN_00607c90();
  FUN_006e8c00();
  iVar2 = FUN_00745290();
  if (iVar2 != 0) {
    FUN_007452f0();
  }
  iVar4 = 0;
  iVar2 = FUN_00602fc0();
  if (0 < iVar2) {
    do {
      FUN_006dc500(iVar4);
      iVar4 = iVar4 + 1;
      iVar2 = FUN_00602fc0();
    } while (iVar4 < iVar2);
  }
  uVar3 = FUN_00601ad0();
  FUN_00601ae0(uVar3);
  FUN_0051d630(7,0);
  FUN_0051d630(8,0);
  iVar2 = FUN_005ef150();
  if (iVar2 == 0) {
    return;
  }
  cVar1 = FUN_005ef130();
  if ((cVar1 == '\0') && (iVar2 = FUN_006bf3f0(), iVar2 != 0)) goto LAB_006ed06c;
  uVar3 = FUN_00601ad0();
  switch(uVar3) {
  case 1:
    cVar1 = FUN_005ef130();
    if (cVar1 == '\0') {
      uVar3 = 10;
      goto LAB_006ed059;
    }
    FUN_00564500();
    break;
  case 2:
    cVar1 = FUN_005ef130();
    if (cVar1 == '\0') {
      FUN_0055d860(8);
      goto LAB_006ed06c;
    }
    FUN_00564500();
    break;
  case 3:
    cVar1 = FUN_005ef130();
    if (cVar1 == '\0') {
      iVar2 = FUN_005b0790();
      if (iVar2 != 0) {
        FUN_0055d820(1);
      }
      uVar3 = 5;
      goto LAB_006ed059;
    }
    FUN_00564500();
    break;
  case 7:
    cVar1 = FUN_005ef130();
    if (cVar1 == '\0') {
      uVar3 = 0xf;
      goto LAB_006ed059;
    }
    FUN_00564500();
    break;
  case 9:
  case 10:
    switch(*(undefined1 *)(in_ECX + 0x3348)) {
    case 0:
      cVar1 = FUN_005ef130();
      if (cVar1 == '\0') {
        iVar2 = FUN_006dcc10();
        if (iVar2 != 0) {
          FUN_0055d870(0);
          goto switchD_006ed028_caseD_1;
        }
        if (*(char *)(in_ECX + 0x3349) != '\0') goto LAB_006ed00c;
        uVar3 = 0x14;
      }
      else {
        uVar3 = 0x18;
      }
      break;
    case 1:
      uVar3 = 0x14;
      break;
    case 2:
switchD_006ed028_caseD_1:
      FUN_00677f30();
      FUN_00677110();
      uVar3 = 0x15;
      break;
    case 3:
switchD_006ed028_caseD_3:
      uVar3 = 0x16;
      break;
    default:
      goto switchD_006ecf23_caseD_4;
    }
LAB_006ed059:
    FUN_0055d860(uVar3);
    break;
  case 0xb:
  case 0xc:
    switch(*(undefined1 *)(in_ECX + 0x3348)) {
    case 0:
      FUN_00677f30();
      FUN_00677110();
      cVar1 = FUN_005ef130();
      if (cVar1 == '\0') {
LAB_006ed00c:
        uVar3 = 0x15;
      }
      else {
        uVar3 = 0x18;
      }
      goto LAB_006ed059;
    case 1:
    case 2:
      goto switchD_006ed028_caseD_1;
    case 3:
      goto switchD_006ed028_caseD_3;
    }
    break;
  case 0xd:
    if (*(char *)(in_ECX + 0x3348) == '\0') {
      uVar3 = 0x17;
      goto LAB_006ed059;
    }
  }
switchD_006ecf23_caseD_4:
  uVar3 = 0;
  FUN_005ee3d0(0);
  FUN_005ee150(uVar3);
LAB_006ed06c:
  iVar2 = FUN_006bf3f0();
  if (iVar2 == 0x13) {
    FUN_005eee20(0x12);
    return;
  }
  FUN_005eee20(0x14);
  return;
}

