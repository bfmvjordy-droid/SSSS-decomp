// rea decompile_all
// name: FUN_005eca60
// address: 0x5eca60
// body: available
// range: 0x5eca60-0x5ecfad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005eca60(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  float fVar5;
  undefined4 uVar6;
  
  switch(*(undefined4 *)(in_ECX + 0x194)) {
  case 0:
    uVar3 = 0xffffffff;
    if (*(int *)(in_ECX + 0x1a8) == 0) {
      iVar2 = FUN_005e1950(0xffffffff);
      uVar6 = *(undefined4 *)(&DAT_01ae9aa4 + iVar2 * 4);
    }
    else {
      iVar2 = FUN_005e1950(0xffffffff);
      uVar6 = *(undefined4 *)(&DAT_01ae9abc + iVar2 * 4);
    }
    FUN_00547b90(uVar6);
    uVar3 = FUN_007dedb0(uVar6,uVar3);
    FUN_00595190(uVar3);
    *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
    return;
  case 1:
    FUN_00607c90();
    uVar1 = FUN_005eb860(0);
    if ((uVar1 & 0x10) != 0) {
      iVar2 = FUN_005e1950();
      if (iVar2 == *(int *)(in_ECX + 0x1c0)) {
        FUN_005e18b0();
        *(undefined4 *)(in_ECX + 0x194) = 2;
        return;
      }
      return;
    }
    if ((uVar1 & 0x20) != 0) {
      *(uint *)(in_ECX + 0x18c) = uVar1;
      iVar2 = FUN_007e1f90();
      if (iVar2 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      uVar3 = FUN_005e1950();
      *(undefined4 *)(in_ECX + 0x19c) = uVar3;
      FUN_005eb6f0(5);
      return;
    }
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 4) == 0) {
          if ((uVar1 & 8) == 0) {
            return;
          }
          FUN_005e4200(1);
        }
        else {
          FUN_005e4270(1);
        }
        iVar2 = FUN_005e1950();
        switch(*(undefined4 *)(in_ECX + 0x1c4 + iVar2 * 4)) {
        case 0:
          DAT_01ee3668 = FUN_005e27b0();
          return;
        case 1:
          goto switchD_005ecc46_caseD_1;
        case 2:
          DAT_01ee3670 = FUN_005e27b0();
          return;
        case 3:
          DAT_01ee3674 = FUN_005e27b0();
          return;
        case 4:
          DAT_01ee3678 = FUN_005e27b0();
          return;
        default:
          return;
        }
      }
      FUN_005e4180(1);
      uVar3 = 0xffffffff;
      if (*(int *)(in_ECX + 0x1a8) == 0) {
        iVar2 = FUN_005e1950(0xffffffff);
        uVar6 = *(undefined4 *)(&DAT_01ae9aa4 + iVar2 * 4);
      }
      else {
        iVar2 = FUN_005e1950(0xffffffff);
        uVar6 = *(undefined4 *)(&DAT_01ae9abc + iVar2 * 4);
      }
    }
    else {
      FUN_005e41c0(1);
      uVar3 = 0xffffffff;
      if (*(int *)(in_ECX + 0x1a8) == 0) {
        iVar2 = FUN_005e1950(0xffffffff);
        uVar6 = *(undefined4 *)(&DAT_01ae9aa4 + iVar2 * 4);
      }
      else {
        iVar2 = FUN_005e1950(0xffffffff);
        uVar6 = *(undefined4 *)(&DAT_01ae9abc + iVar2 * 4);
      }
    }
    FUN_00547b90(uVar6);
    uVar3 = FUN_007dedb0(uVar6,uVar3);
    FUN_00595190(uVar3);
    return;
  case 2:
    iVar2 = FUN_00547d30();
    if (iVar2 != 0) {
      *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
      return;
    }
    break;
  case 3:
    FUN_00404d30();
    uVar6 = 2;
    uVar3 = FUN_00547b90(2);
    FUN_005d84b0(0x37,&DAT_01ae9a8c,2,uVar3,uVar6);
    uVar3 = 0;
    iVar2 = FUN_005eba40(0);
    fVar4 = (float10)FUN_00546d60();
    fVar5 = (float)(((float10)iVar2 - fVar4) * (float10)0.5);
    iVar2 = FUN_005eba30(fVar5);
    fVar4 = (float10)FUN_00546d50();
    FUN_00546d20((float)(((float10)iVar2 - fVar4) * (float10)0.5),fVar5,uVar3);
    FUN_005d7b00(1);
    if (*(int *)(in_ECX + 0x1a0) != 0) {
      FUN_0056a8c0(0x2003,0,0);
      uVar6 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,5,uVar3,uVar6);
      uVar6 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,6,uVar3,uVar6);
      uVar6 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,4,uVar3,uVar6);
    }
    *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
    return;
  case 4:
    uVar1 = FUN_005eb860(0);
    if ((uVar1 & 0x10) == 0) {
      if ((uVar1 & 0x20) == 0) {
        if ((uVar1 & 1) != 0) {
          FUN_005d7cc0(1);
          return;
        }
        if ((uVar1 & 2) != 0) {
          FUN_005d7c80(1);
          return;
        }
      }
      else {
        *(uint *)(in_ECX + 0x18c) = uVar1;
        FUN_005d7b00(1);
        FUN_005d66f0();
        *(undefined4 *)(in_ECX + 0x194) = 5;
        iVar2 = FUN_007e1f90();
        if (iVar2 != 0) {
          FUN_007e3510(0,1,0,0,0,0,0);
          return;
        }
      }
    }
    else {
      *(uint *)(in_ECX + 0x18c) = uVar1;
      FUN_005d66f0();
      *(undefined4 *)(in_ECX + 0x194) = 5;
      iVar2 = FUN_005d6790();
      if (iVar2 == 0) {
        FUN_005ec260(1);
        return;
      }
    }
    break;
  case 5:
    iVar2 = FUN_00547d00();
    if (iVar2 != 0) {
      FUN_005d79b0();
      *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
      return;
    }
    break;
  case 6:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      if (*(int *)(in_ECX + 0x1a0) != 0) {
        FUN_0056a8c0(0x4003,0,0);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(1,5,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(2,6,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(0x4000,4,uVar3,uVar6);
      }
      *(undefined4 *)(in_ECX + 0x194) = 0;
    }
  }
  return;
switchD_005ecc46_caseD_1:
  DAT_01ee366c = FUN_005e27b0();
  if (DAT_01ee366c == 0) {
    FUN_005e4510(*(undefined4 *)(in_ECX + 0x1b4),0);
    return;
  }
  FUN_005e4510(*(undefined4 *)(in_ECX + 0x1b4),1);
  return;
}

