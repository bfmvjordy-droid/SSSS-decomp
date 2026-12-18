// rea decompile_all
// name: FUN_006fec80
// address: 0x6fec80
// body: available
// range: 0x6fec80-0x6ff001 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fec80(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  
  FUN_00663260();
  iVar1 = FUN_0065c6a0();
  if (iVar1 == 1) {
    FUN_0065f6c0();
    iVar1 = FUN_0065f5f0();
    if (iVar1 == 1) {
      FUN_0065f6c0();
      FUN_0065f640();
      FUN_006fe710();
    }
    else {
      *(undefined4 *)(in_ECX + 0x2a0) = 1;
      puVar2 = (undefined4 *)FUN_00661c00();
      *(undefined4 *)(in_ECX + 0x8d58) = *puVar2;
      *(undefined4 *)(in_ECX + 0x8d5c) = puVar2[1];
      *(undefined4 *)(in_ECX + 0x8d60) = puVar2[2];
      *(undefined4 *)(in_ECX + 0x8d64) = puVar2[3];
      FUN_00661b30();
    }
  }
  if (*(int *)(in_ECX + 0x2a0) != 0) {
    *(undefined4 *)(in_ECX + 0x234) = 0;
    FUN_006fa1d0(3);
    FUN_005ed1c0(2);
    return;
  }
  if (*(int *)(in_ECX + 0x234) != 0) {
    *(undefined4 *)(in_ECX + 0x2a0) = 0;
    *(undefined4 *)(in_ECX + 0x234) = 0;
    FUN_006fa1d0(2);
    FUN_005ed1c0(2);
    return;
  }
  if (*(int *)(in_ECX + 0x22c) == 0x10) {
    uVar3 = FUN_006f9dc0();
    switch(uVar3) {
    case 0:
switchD_006fed63_caseD_0:
      FUN_006fa1d0(1);
      FUN_005ed1c0(2);
      return;
    case 1:
      switch(*(undefined4 *)(in_ECX + 0x2c0)) {
      case 0:
        FUN_006fa1d0(5);
        FUN_005ed1c0(2);
        return;
      case 1:
        FUN_006fa1d0(6);
        FUN_005ed1c0(2);
        return;
      case 2:
        FUN_006fa1d0(10);
        FUN_005ed1c0(2);
        return;
      case 3:
        FUN_006fa1d0(4);
        FUN_005ed1c0(2);
        return;
      case 4:
        FUN_006fa1d0(7);
        FUN_005ed1c0(2);
        return;
      default:
        return;
      }
    case 3:
    case 8:
    case 0xd:
    case 0xf:
switchD_006fed63_caseD_3:
      FUN_006fa1d0(0x10);
      FUN_005ed1c0(2);
      return;
    default:
      goto switchD_006fed63_caseD_4;
    case 5:
      iVar1 = *(int *)(in_ECX + 0x2c4);
      if (-1 < iVar1) {
        if (iVar1 < 2) goto switchD_006fef56_caseD_3;
        if (iVar1 == 2) {
          FUN_006fa1d0(8);
          FUN_005ed1c0(2);
          return;
        }
      }
      break;
    case 6:
      iVar1 = *(int *)(in_ECX + 0x2c8);
      if (-1 < iVar1) {
        if (iVar1 < 2) goto switchD_006fef56_caseD_3;
        if (iVar1 == 2) {
          FUN_006fa1d0(8);
          FUN_005ed1c0(2);
          return;
        }
      }
      break;
    case 10:
      if (1 < *(uint *)(in_ECX + 0x2cc)) {
        return;
      }
    case 2:
    case 0x13:
switchD_006fed63_caseD_2:
      FUN_005ed1c0(7);
      return;
    case 0xb:
      if (*(int *)(in_ECX + 0x2d0) == 0) {
        FUN_006fa1d0(0xe);
        FUN_005ed1c0(2);
        return;
      }
      if (*(int *)(in_ECX + 0x2d0) == 1) goto switchD_006fef56_caseD_d;
      break;
    case 0xc:
      FUN_006fa1d0(0xd);
      FUN_005ed1c0(2);
      return;
    case 0xe:
      FUN_006fa1d0(0xf);
      FUN_005ed1c0(2);
      return;
    case 0x10:
      FUN_006fa1d0(0x11);
      FUN_005ed1c0(2);
      return;
    case 0x11:
      FUN_006fa1d0(0x12);
      FUN_005ed1c0(2);
      return;
    case 0x12:
      FUN_006fa1d0(0x13);
      FUN_005ed1c0(4);
      return;
    }
  }
  else {
    if (*(int *)(in_ECX + 0x22c) != 0x20) {
      return;
    }
    uVar3 = FUN_006f9dc0();
    switch(uVar3) {
    case 2:
      goto switchD_006fed63_caseD_2;
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
    case 0xb:
      goto switchD_006fed63_caseD_0;
    case 8:
      FUN_006fa1d0(*(undefined4 *)(in_ECX + 0x218));
      FUN_005ed1c0(2);
      return;
    default:
      goto switchD_006fed63_caseD_4;
    case 0xc:
    case 0xe:
    case 0x10:
      if (*(int *)(in_ECX + 0x238) == 0) goto LAB_006fef7a;
      goto LAB_006fef67;
    case 0xd:
switchD_006fef56_caseD_d:
      FUN_006fa1d0(0xc);
      FUN_005ed1c0(2);
      return;
    case 0xf:
      if (*(int *)(in_ECX + 0x238) == 0) {
        FUN_006fa1d0(0xe);
        FUN_005ed1c0(2);
        return;
      }
LAB_006fef67:
      FUN_006fa1d0(1);
      FUN_005ed1c0(2);
      return;
    case 0x11:
      if (*(int *)(in_ECX + 0x23c) != 0) {
        FUN_006fa1d0(0x10);
        FUN_005ed1c0(2);
        return;
      }
LAB_006fef7a:
      FUN_006fa1d0(0xb);
      FUN_005ed1c0(2);
      return;
    case 0x12:
      if (*(int *)(in_ECX + 0x23c) != 0) goto switchD_006fed63_caseD_3;
    case 3:
switchD_006fef56_caseD_3:
      FUN_006fa1d0(0xb);
    }
  }
  FUN_005ed1c0(2);
switchD_006fed63_caseD_4:
  return;
}

