// rea decompile_all
// name: FUN_006fb2d0
// address: 0x6fb2d0
// body: available
// range: 0x6fb2d0-0x6fb9c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fb2d0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (*(int *)(in_ECX + 0x21c) == 0) {
    FUN_0066a1b0(0);
    *(undefined4 *)(in_ECX + 0x234) = 0;
    FUN_006fa430();
    FUN_006fa440();
    *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
    return;
  }
  if (*(int *)(in_ECX + 0x21c) != 1) {
    return;
  }
  FUN_0066a3d0();
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 2;
  uVar2 = FUN_006f9d30(2,0,0);
  FUN_006fa330(0xd,uVar2,uVar5,uVar6,uVar7);
  iVar3 = FUN_006f9d40();
  if ((iVar3 == 6) && (iVar3 = FUN_006f9d30(), iVar3 != 6)) {
    iVar3 = *(int *)(in_ECX + 0x2a4);
    if (iVar3 == 0) {
      FUN_0056a8c0(0xe,0,0);
      FUN_0056aeb0(8,0x12,*(undefined4 *)(in_ECX + 0x1f0),0);
      FUN_0056aeb0(4,0x13,*(undefined4 *)(in_ECX + 0x1f0),0);
      uVar2 = *(undefined4 *)(in_ECX + 0x1f0);
      uVar6 = 2;
      uVar5 = DAT_01af5168;
    }
    else {
      if ((iVar3 != 1) && (iVar3 != 2)) goto LAB_006fb3fd;
      FUN_0056a8c0(0x2003,0,0);
      FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
      FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
      uVar2 = *(undefined4 *)(in_ECX + 0x1f0);
      uVar6 = 0x2000;
      uVar5 = DAT_01af515c;
    }
    FUN_0056aeb0(uVar6,uVar5,uVar2,0);
  }
LAB_006fb3fd:
  uVar2 = FUN_006f9d30();
  switch(uVar2) {
  case 1:
    iVar3 = FUN_006bcc00();
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        uVar4 = FUN_006f9ff0(0);
        *(uint *)(in_ECX + 0x22c) = uVar4;
        if (uVar4 == 0x10) {
          FUN_005a4f40();
          goto LAB_006fb690;
        }
        if (uVar4 == 0x20) {
          FUN_005a4ab0(0);
          FUN_0056a8c0(0xe,0,0);
          FUN_0056aeb0(8,0x12,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(4,0x13,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056a980(0xc0,0,0);
          FUN_0056aeb0(0x80,0x2f,*(undefined4 *)(in_ECX + 0x1f0),1);
          *(undefined4 *)(in_ECX + 0x2a4) = 0;
          goto LAB_006fb633;
        }
        if ((uVar4 & 1) != 0) {
          FUN_005a3170(1);
          goto LAB_006fb690;
        }
        if ((uVar4 & 2) != 0) {
          FUN_005a3120(1);
          goto LAB_006fb690;
        }
        if ((uVar4 & 4) != 0) {
          FUN_005a3210();
          goto LAB_006fb690;
        }
        if ((uVar4 & 8) == 0) goto LAB_006fb690;
      }
      else {
        if (iVar3 != 2) {
          return;
        }
        uVar4 = FUN_006f9ff0(0);
        *(uint *)(in_ECX + 0x22c) = uVar4;
        if (uVar4 == 0x10) {
          FUN_005a4f40();
          goto LAB_006fb690;
        }
        if (uVar4 == 0x20) {
          FUN_005a4ab0(0);
          FUN_0056a8c0(0xe,0,0);
          FUN_0056aeb0(8,0x12,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(4,0x13,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056a980(0xc0,0,0);
          FUN_0056aeb0(0x80,0x2f,*(undefined4 *)(in_ECX + 0x1f0),1);
LAB_006fb633:
          FUN_007e1f90();
          FUN_007e3510(0,1,0,0,0,0,0);
          goto LAB_006fb690;
        }
        if ((uVar4 & 1) != 0) {
          FUN_005a3170(1);
          goto LAB_006fb690;
        }
        if ((uVar4 & 2) != 0) {
          FUN_005a3120(1);
          goto LAB_006fb690;
        }
        if ((uVar4 & 4) != 0) {
          FUN_005a3210();
          goto LAB_006fb690;
        }
        if ((uVar4 & 8) == 0) {
          if ((char)uVar4 < '\0') {
            FUN_005a4ef0();
          }
          else if ((uVar4 & 0x200) != 0) {
            FUN_005a4e90();
          }
          goto LAB_006fb690;
        }
      }
      FUN_005a31c0();
LAB_006fb690:
      if ((*(uint *)(in_ECX + 0x22c) & 0x3020) == 0) {
        FUN_005a0380();
        return;
      }
      return;
    }
    uVar4 = FUN_006f9ff0(0);
    *(uint *)(in_ECX + 0x22c) = uVar4;
    if (uVar4 == 0x10) {
      return;
    }
    if (uVar4 != 0x20) {
      if ((uVar4 & 0x400) == 0) {
        if ((uVar4 & 0x800) == 0) {
          if ((char)uVar4 < '\0') {
            FUN_005a4e40();
            return;
          }
          if ((uVar4 & 0x200) == 0) {
            return;
          }
          FUN_005a4de0();
          return;
        }
        FUN_005a4ab0(1);
        FUN_0056a8c0(0x2003,0,0);
        FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
        *(undefined4 *)(in_ECX + 0x2a4) = 2;
      }
      else {
        FUN_005a4ab0(2);
        FUN_0056a8c0(0x2003,0,0);
        FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056a980(0xc0,0,0);
        FUN_0056aeb0(0x80,0x2f,*(undefined4 *)(in_ECX + 0x1f0),1);
        *(undefined4 *)(in_ECX + 0x2a4) = 1;
      }
      FUN_007e1f90();
      FUN_007e3510(0,0x12,0,0,0,0,0);
      return;
    }
    cVar1 = FUN_005a03b0();
    if (cVar1 != '\0') {
      FUN_00607c90();
      FUN_006036d0();
      FUN_006bcc10();
      uVar2 = FUN_00669d40();
      FUN_00669d50(uVar2);
      uVar5 = 1;
      uVar2 = FUN_00669980(1);
      FUN_00669920(uVar2,uVar5);
      uVar5 = 1;
      uVar2 = FUN_00669990(1);
      FUN_00669950(uVar2,uVar5);
      FUN_0066a3b0();
      return;
    }
LAB_006fb8d5:
    FUN_007e1f90();
    FUN_007e3510(0,1,0,0,0,0,0);
    break;
  default:
    goto switchD_006fb40e_caseD_2;
  case 3:
    if (*(int *)(in_ECX + 0x22c) == 0x20) goto LAB_006fb8d5;
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x22c) = 0x20;
    FUN_005ed1c0(5);
    return;
  case 5:
    FUN_00607c90();
    FUN_006036d0();
    FUN_006f9c00();
    uVar2 = FUN_00669d40();
    FUN_00669d50(uVar2);
    uVar5 = 1;
    uVar2 = FUN_00669980(1);
    FUN_00669920(uVar2,uVar5);
    uVar5 = 1;
    uVar2 = FUN_00669990(1);
    FUN_00669950(uVar2,uVar5);
    FUN_0066a380();
    FUN_00569220();
    return;
  case 7:
  case 8:
    *(undefined4 *)(in_ECX + 0x230) = 1;
    *(undefined4 *)(in_ECX + 0x234) = 1;
    FUN_005ed1c0(5);
    return;
  }
  FUN_005ed1c0(5);
switchD_006fb40e_caseD_2:
  return;
}

