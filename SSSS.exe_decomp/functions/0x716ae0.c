// rea decompile_all
// name: FUN_00716ae0
// address: 0x716ae0
// body: available
// range: 0x7167b0-0x7168a3 inclusive
// range: 0x7168b0-0x716992 inclusive
// range: 0x716ae0-0x716f21 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00716ae0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar2 = FUN_00715d90();
  switch(uVar2) {
  case 0:
    uVar1 = FUN_00715db0(0);
    *(uint *)(in_ECX + 0x1d0) = uVar1;
    if (uVar1 == 0x10) {
      uVar2 = FUN_005df590();
      *(undefined4 *)(in_ECX + 0x204) = uVar2;
      FUN_005df4f0();
      FUN_005ed1c0(5);
      return;
    }
    if (uVar1 == 0x20) {
      iVar3 = FUN_007e1f90();
      if (iVar3 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      uVar2 = FUN_005df590();
      *(undefined4 *)(in_ECX + 0x204) = uVar2;
      *(undefined4 *)(in_ECX + 0x1d4) = 1;
      FUN_005ed1c0(5);
      return;
    }
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        return;
      }
      FUN_005e0d50(1);
      uVar6 = 0xffffffff;
      iVar3 = FUN_005df590(0xffffffff,unaff_ESI);
      uVar2 = *(undefined4 *)(&DAT_01af5af4 + iVar3 * 4);
    }
    else {
      FUN_005e0d90(1);
      uVar6 = 0xffffffff;
      iVar3 = FUN_005df590(0xffffffff,unaff_ESI);
      uVar2 = *(undefined4 *)(&DAT_01af5af4 + iVar3 * 4);
    }
    FUN_00547b90(uVar2);
    uVar2 = FUN_007dedb0(uVar2,uVar6);
    FUN_00595190(uVar2);
    return;
  case 1:
    uVar1 = FUN_00715db0(0);
    *(uint *)(in_ECX + 0x1d0) = uVar1;
    if (uVar1 == 0x10) {
      uVar2 = FUN_005df590();
      *(undefined4 *)(in_ECX + 0x208) = uVar2;
      FUN_005df4f0();
      *(undefined4 *)(in_ECX + 0x1d4) = 1;
      FUN_005ed1c0(5);
      return;
    }
    if (uVar1 == 0x20) {
      iVar3 = FUN_007e1f90();
      if (iVar3 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      FUN_005ed1c0(5);
      return;
    }
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        return;
      }
      FUN_005e0d50(1);
      uVar6 = 0xffffffff;
      iVar3 = FUN_005df590(0xffffffff,unaff_ESI);
      uVar2 = *(undefined4 *)(&DAT_01af5b20 + iVar3 * 4);
    }
    else {
      FUN_005e0d90(1);
      uVar6 = 0xffffffff;
      iVar3 = FUN_005df590(0xffffffff,unaff_ESI);
      uVar2 = *(undefined4 *)(&DAT_01af5b20 + iVar3 * 4);
    }
    FUN_00547b90(uVar2);
    uVar2 = FUN_007dedb0(uVar2,uVar6);
    FUN_00595190(uVar2);
    return;
  case 2:
    iVar3 = FUN_006be8e0();
    if (iVar3 != 0) {
      FUN_006be910();
      FUN_005ed1c0(5);
      return;
    }
    iVar3 = FUN_006be920();
    if (*(int *)(in_ECX + 0x1dc) != iVar3) {
      uVar2 = FUN_006be920();
      *(undefined4 *)(in_ECX + 0x1dc) = uVar2;
      switch(uVar2) {
      case 1:
        FUN_0056a8c0(0x400b,0,0);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(8,DAT_01af5b4c,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af5b44,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(2,DAT_01af5b48,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(0x4000,DAT_01af5b40,uVar2,uVar6);
        FUN_0056a980(0xf0,0,0);
        uVar6 = 1;
        uVar2 = FUN_00547b90(1);
        FUN_0056aeb0(0x20,0x2c,uVar2,uVar6);
        uVar6 = 1;
        uVar2 = FUN_00547b90(1);
        FUN_0056aeb0(0x80,0x2d,uVar2,uVar6);
        return;
      case 2:
        FUN_0056a8c0(0x400f,0,0);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af5b44,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(2,DAT_01af5b48,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(8,DAT_01af5b4c,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(4,DAT_01af5b50,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(0x4000,DAT_01af5b40,uVar2,uVar6);
        FUN_0056a980(0xf0,0,0);
        uVar6 = 1;
        uVar2 = FUN_00547b90(1);
        FUN_0056aeb0(0x20,0x2c,uVar2,uVar6);
        uVar6 = 1;
        uVar2 = FUN_00547b90(1);
        FUN_0056aeb0(0x80,0x2d,uVar2,uVar6);
        return;
      case 3:
        FUN_0056a8c0(0x4003,0,0);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af5b44,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(2,DAT_01af5b48,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(0x4000,DAT_01af5b40,uVar2,uVar6);
        return;
      default:
        goto switchD_00716b57_caseD_4;
      case 5:
      case 6:
        FUN_0056a8c0(0x2003,0,0);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af5b44,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(2,DAT_01af5b48,uVar2,uVar6);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        goto LAB_00716eeb;
      case 7:
        FUN_0056a8c0(0x2001,0,0);
        uVar5 = 0;
        uVar6 = FUN_00547b90(0);
        uVar4 = 1;
        uVar2 = DAT_01af5b44;
        break;
      case 8:
        FUN_0056a8c0(0x2003,0,0);
        uVar6 = 0;
        uVar2 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af5b44,uVar2,uVar6);
        uVar5 = 0;
        uVar6 = FUN_00547b90(0);
        uVar4 = 2;
        uVar2 = DAT_01af5b48;
      }
      FUN_0056aeb0(uVar4,uVar2,uVar6,uVar5);
      uVar6 = 0;
      uVar2 = FUN_00547b90(0);
LAB_00716eeb:
      FUN_0056aeb0(0x2000,DAT_01af5b40,uVar2,uVar6);
      return;
    }
    break;
  case 3:
    iVar3 = FUN_006ca2e0();
    if (iVar3 != 0) {
      FUN_006ca310();
      FUN_005ed1c0(5);
    }
    break;
  default:
    goto switchD_00716af2_default;
  }
switchD_00716b57_caseD_4:
switchD_00716af2_default:
  return;
}

