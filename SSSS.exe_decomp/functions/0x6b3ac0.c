// rea decompile_all
// name: FUN_006b3ac0
// address: 0x6b3ac0
// body: available
// range: 0x6b3ac0-0x6b3f60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6b3b37 to 0x6b2ed0 FUN_006b2ed0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6b3b51 to 0x6b2ed0 FUN_006b2ed0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b3ac0(void)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  float fVar7;
  
  uVar3 = FUN_006aff00();
  switch(uVar3) {
  case 0:
    uVar1 = *(uint *)(in_ECX + 0x21c);
    if (uVar1 == 0x10) {
      iVar5 = FUN_005e1950();
      if (iVar5 == 5) {
        FUN_005e18b0();
        FUN_006afef0(3);
        return;
      }
    }
    else {
      if (uVar1 == 0x20) {
        FUN_005ed1c0(5);
        goto LAB_006b3ede;
      }
      if ((uVar1 & 2) != 0) {
        FUN_005e4180(1);
        FUN_006b2ed0();
        return;
      }
      if ((uVar1 & 1) != 0) {
        FUN_005e41c0(1);
        FUN_006b2ed0();
        return;
      }
      if ((uVar1 & 8) == 0) {
        if ((uVar1 & 4) == 0) {
          return;
        }
        iVar5 = FUN_005e1950();
        if (2 < iVar5) {
          FUN_005e4270(1);
          return;
        }
        iVar5 = FUN_005e27b0();
        if (iVar5 < 1) {
          return;
        }
        FUN_005e4270(1);
      }
      else {
        iVar5 = FUN_005e1950();
        if (2 < iVar5) {
          FUN_005e4200(1);
          return;
        }
        iVar5 = FUN_005e27b0();
        if (99 < iVar5) {
          return;
        }
        FUN_005e4200(1);
      }
      uVar3 = 0;
      iVar5 = FUN_005e1950();
      if (iVar5 == 0) {
        uVar3 = 0;
      }
      else if (iVar5 == 1) {
        uVar3 = 2;
      }
      else if (iVar5 == 2) {
        uVar3 = 1;
      }
      uVar4 = FUN_005e27b0();
      fVar6 = (float10)FUN_006b04a0(uVar4);
      fVar7 = (float)fVar6;
      FUN_007e1f90(uVar3,fVar7);
      FUN_007e2280(uVar3,fVar7);
      iVar5 = FUN_005e1950();
      if (((iVar5 == 2) && (*(int *)(in_ECX + 0x32c) != 0)) &&
         ((iVar5 = FUN_007e1010(), iVar5 != 0 || (0.5 < *(float *)(in_ECX + 0x330))))) {
        iVar5 = FUN_007e1050();
        if (iVar5 != 0) {
          FUN_007e2600(0);
        }
        FUN_007e2c00(0x2e,0,0,0);
        *(undefined4 *)(in_ECX + 0x330) = 0;
        return;
      }
    }
    break;
  case 1:
    FUN_005e5080(DAT_01aeee88,1);
    FUN_00595450();
    FUN_006b2ed0();
    FUN_006afef0(2);
    return;
  case 2:
    iVar5 = FUN_006b0b10();
    if (iVar5 == 0) {
      FUN_006afef0(0);
      return;
    }
    break;
  case 3:
    iVar5 = FUN_006b0b10();
    if (iVar5 == 0) {
      FUN_005e1710();
      FUN_005954b0();
      FUN_006afef0(4);
      return;
    }
    break;
  case 4:
    iVar5 = FUN_006b0b10();
    if (iVar5 == 0) {
      FUN_006afef0(5);
      return;
    }
    break;
  case 5:
    FUN_005d84b0(DAT_01aeee74,&DAT_01aeee78,2,*(undefined4 *)(in_ECX + 0x1a4),1);
    FUN_006b0c40(0,0);
    FUN_006afef0(6);
    return;
  case 6:
    cVar2 = FUN_00509f80();
    if (cVar2 != '\0') {
      FUN_006afef0(7);
      return;
    }
    break;
  case 7:
    uVar1 = *(uint *)(in_ECX + 0x21c);
    if (uVar1 == 0x10) {
      FUN_005d66f0();
      iVar5 = FUN_005d6790();
      if (iVar5 == 0) {
        FUN_005e3890(0);
        uVar3 = FUN_006b0480(*(undefined4 *)(in_ECX + 0x2e8));
        FUN_005e3ec0(uVar3);
        FUN_005e3890(1);
        uVar3 = FUN_006b0480(*(undefined4 *)(in_ECX + 0x2ec));
        FUN_005e3ec0(uVar3);
        FUN_005e3890(2);
        uVar3 = FUN_006b0480(*(undefined4 *)(in_ECX + 0x2f0));
        FUN_005e3ec0(uVar3);
        FUN_005e3890(4);
        FUN_005e3ec0(*(undefined1 *)(in_ECX + 0x2fd));
        FUN_005e3890(3);
        FUN_005e3ec0(*(undefined1 *)(in_ECX + 0x2fe));
        FUN_005e3890(5);
        FUN_007e1f90();
        FUN_007e2280(0,*(undefined4 *)(in_ECX + 0x2e8));
        FUN_007e2280(2,*(undefined4 *)(in_ECX + 0x2ec));
        FUN_007e2280(1,*(undefined4 *)(in_ECX + 0x2f0));
      }
      FUN_006afef0(8);
      return;
    }
    if (uVar1 == 0x20) {
      FUN_006afef0(8);
LAB_006b3ede:
      FUN_007e1f90();
      FUN_007e3510(0,1,0,0,0,0,0);
      return;
    }
    if ((uVar1 & 2) != 0) {
      FUN_005d7c80(1);
      return;
    }
    if ((uVar1 & 1) != 0) {
      FUN_005d7cc0(1);
      return;
    }
    break;
  case 8:
    iVar5 = FUN_006b0b10();
    if (iVar5 == 0) {
      FUN_005d79b0();
      FUN_006afef0(9);
      return;
    }
    break;
  case 9:
    cVar2 = FUN_00509f80();
    if (cVar2 != '\0') {
      FUN_006afef0(1);
    }
  }
  return;
}

