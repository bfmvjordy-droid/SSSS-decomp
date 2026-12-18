// rea decompile_all
// name: FUN_005648b0
// address: 0x5648b0
// body: available
// range: 0x5648b0-0x564b42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005648b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  FUN_00607c90();
  FUN_00564500();
  *(undefined4 *)(in_ECX + 0x20c) = 0;
  uVar1 = FUN_00601ad0();
  switch(uVar1) {
  case 1:
    puVar3 = &DAT_01ad899c;
    break;
  case 2:
    puVar3 = &DAT_01ad8964;
    break;
  case 3:
    puVar3 = &DAT_01ad8980;
    break;
  case 4:
    puVar3 = &DAT_01ad89b8;
    break;
  default:
    puVar3 = &DAT_01ad8948;
    if (*(int *)(in_ECX + 0x208) == 0) {
      puVar3 = &DAT_01ad892c;
    }
    break;
  case 6:
    iVar2 = FUN_00564510();
    if (iVar2 == 2) {
      puVar3 = &DAT_01ad89d4;
    }
    else {
      puVar3 = &DAT_01ad89f0;
    }
    break;
  case 7:
    iVar2 = FUN_005644f0();
    if (iVar2 == 0) {
      puVar3 = &DAT_01ad8a28;
    }
    else {
      puVar3 = &DAT_01ad8a0c;
    }
  }
  iVar2 = FUN_005d4ec0();
  switch(puVar3[iVar2]) {
  case 0:
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
    return 1;
  case 1:
    FUN_0055d860(0x13);
    *(undefined4 *)(in_ECX + 0x1a4) = 1;
    return 1;
  case 2:
    uVar1 = FUN_00601ad0();
    switch(uVar1) {
    case 2:
      uVar1 = 0xd;
      break;
    case 3:
      uVar1 = 0xc;
      break;
    case 4:
      uVar1 = 0xe;
      break;
    case 5:
      uVar1 = 0xb;
      break;
    default:
      goto switchD_005649b5_caseD_6;
    case 7:
      iVar2 = FUN_005644f0();
      if (iVar2 == 0) {
        uVar1 = 0xf;
      }
      else {
        uVar1 = 0x10;
      }
    }
    FUN_0055d860(uVar1);
switchD_005649b5_caseD_6:
    *(undefined4 *)(in_ECX + 0x1a4) = 2;
    return 1;
  case 3:
    FUN_0055d860(2);
    *(undefined4 *)(in_ECX + 0x1a4) = 3;
    *(undefined4 *)(in_ECX + 0x20c) = 1;
    return 1;
  case 4:
    FUN_005643e0(6);
    return 0;
  case 5:
    FUN_005643e0(7);
    return 0;
  case 6:
    FUN_00564450();
    return 0;
  case 7:
    FUN_0055d860(9);
    *(undefined4 *)(in_ECX + 0x1a4) = 7;
    *(undefined4 *)(in_ECX + 0x20c) = 1;
    return 1;
  case 8:
    FUN_0055d860(3);
    *(undefined4 *)(in_ECX + 0x1a4) = 8;
    *(undefined4 *)(in_ECX + 0x20c) = 1;
    return 1;
  case 9:
    uVar1 = 6;
    break;
  case 10:
    uVar1 = 7;
    break;
  case 0xb:
    FUN_0055d860(0x12);
    *(undefined4 *)(in_ECX + 0x1a4) = 0xb;
    return 1;
  case 0xc:
  case 0xd:
    uVar1 = FUN_00564510();
    FUN_0055d860(uVar1);
    *(undefined4 *)(in_ECX + 0x1a4) = 0xc;
    *(undefined4 *)(in_ECX + 0x20c) = 1;
    return 1;
  case 0xe:
    FUN_0055d860(0x11);
    *(undefined4 *)(in_ECX + 0x1a4) = 0xe;
    *(undefined4 *)(in_ECX + 0x20c) = 1;
    return 1;
  case 0xf:
    iVar2 = FUN_005644f0();
    if (iVar2 == 0) {
      FUN_0055d860(0xf);
      *(undefined4 *)(in_ECX + 0x1a4) = 0xf;
      *(undefined4 *)(in_ECX + 0x20c) = 1;
      return 1;
    }
    FUN_0055d860(0x10);
    *(undefined4 *)(in_ECX + 0x1a4) = 0xf;
    *(undefined4 *)(in_ECX + 0x20c) = 1;
    return 1;
  default:
    return 0;
  }
  FUN_0055d860(uVar1);
  *(undefined4 *)(in_ECX + 0x1a4) = 9;
  *(undefined4 *)(in_ECX + 0x20c) = 1;
  return 1;
}

