// rea decompile_all
// name: FUN_006fd8e0
// address: 0x6fd8e0
// body: available
// range: 0x6fd8e0-0x6fdbd8 inclusive
// range: 0x6fdbe0-0x6fdd68 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fd8e0(void)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *in_ECX;
  undefined4 extraout_ECX;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  undefined4 uVar11;
  
  iVar8 = 0;
  if (in_ECX[0x87] == 0) {
    FUN_0065f130(0);
    in_ECX[0x87] = in_ECX[0x87] + 1;
    in_ECX[0x8d] = 0;
    in_ECX[0x8f] = 0;
    in_ECX[0xa6] = 0;
    return;
  }
  if (in_ECX[0x87] != 1) {
    return;
  }
  FUN_0065f160();
  iVar3 = FUN_0065ec60();
  if (iVar3 == 3) {
    iVar3 = FUN_0065ec50();
    if (iVar3 != 3) {
      FUN_00677f30();
      iVar3 = FUN_0065f0d0();
      if ((iVar3 - 2U < 2) && (in_ECX[0xa6] != 0)) {
        FUN_005d3f40();
        in_ECX[0xa6] = 0;
      }
    }
  }
  else if (((iVar3 == 7) && (iVar3 = FUN_0065ec50(), iVar3 != 7)) && (in_ECX[0xa9] == 0)) {
    FUN_00568f90(1);
    FUN_0056a8c0(0x4001,0,0);
    FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c],0);
    FUN_0056aeb0(0x4000,DAT_01af515c,in_ECX[0x7c],0);
  }
  uVar4 = FUN_0065ec50();
  switch(uVar4) {
  case 2:
    FUN_006fa160(1);
    FUN_006be900();
    FUN_00677f30();
    uVar6 = FUN_0065f0d0();
    if ((uVar6 < 2) && (iVar8 = FUN_006be8e0(), iVar8 != 0)) {
      FUN_006be910();
      uVar4 = FUN_00547200(0);
      uVar5 = FUN_00547230(0);
      uVar1 = FUN_00547260(0);
      FUN_00607c90();
      iVar8 = FUN_00601ad0();
      if ((iVar8 == 10) || (iVar8 == 0xc)) {
        uVar11 = 1;
      }
      else {
        uVar11 = 0;
      }
      FUN_0065f050(uVar4,uVar5,uVar1,uVar11);
      FUN_00569220();
      FUN_006fa160(0);
      iVar8 = *in_ECX;
      uVar4 = extraout_ECX;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar8 + 0xb4))(0x41a00000,uVar4);
      in_ECX[0x90] = 1;
      return;
    }
    break;
  case 3:
    FUN_00677f30();
    iVar8 = FUN_0065f0d0();
    if (iVar8 - 2U < 2) {
      FUN_006fa160(1);
      if (in_ECX[0xa6] == 0) {
        FUN_005d4550(0x53,0,1,1,1);
        iVar8 = in_ECX[0x2355];
        fVar9 = (float10)FUN_00546d10();
        iVar3 = in_ECX[0x2354];
        fVar10 = (float)((float10)(iVar8 / 2) - fVar9 * (float10)0.5);
        fVar9 = (float10)FUN_00546d00(fVar10);
        FUN_00546ce0((float)((float10)(iVar3 / 2) - fVar9 * (float10)0.5),fVar10);
        in_ECX[0xa6] = 1;
        return;
      }
      return;
    }
  case 0:
  case 1:
    uVar4 = 0;
    FUN_00663260(0);
    FUN_00661df0(uVar4);
    return;
  case 4:
    FUN_00677f30();
    iVar3 = FUN_00677230();
    if ((iVar3 != 0) && (iVar3 = FUN_00667e60(), iVar3 != 0)) {
      piVar7 = in_ECX + 0xbd;
      do {
        uVar4 = *(undefined4 *)(iVar3 + iVar8 * 4);
        sVar2 = FUN_006680f0(uVar4);
        piVar7[-4] = (int)sVar2;
        sVar2 = FUN_00668120(uVar4);
        *piVar7 = (int)sVar2;
        iVar8 = iVar8 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar8 < 2);
    }
    FUN_006fa160(0);
    FUN_006be900();
    FUN_00677f30();
    uVar6 = FUN_0065f0d0();
    if (uVar6 < 2) {
      in_ECX[0x8b] = 0x10;
      FUN_005ed1c0(5);
      return;
    }
    iVar8 = FUN_006be8e0();
    if (iVar8 != 0) {
      FUN_006be910();
      in_ECX[0x8b] = 0x10;
      FUN_005ed1c0(5);
      return;
    }
    break;
  case 5:
    FUN_005473a0();
    in_ECX[0x8c] = 1;
    FUN_005ed1c0(5);
    return;
  case 6:
    FUN_006f9cb0(1);
    FUN_0065ec80(0);
    FUN_00569220();
    return;
  case 8:
    FUN_005473a0();
    in_ECX[0x8d] = 1;
    in_ECX[0x8c] = 1;
    FUN_005ed1c0(5);
    return;
  case 9:
    FUN_005473a0();
    goto LAB_006fdd24;
  case 10:
    FUN_005473a0();
    in_ECX[0x8f] = 1;
LAB_006fdd24:
    in_ECX[0x8b] = 0x20;
    FUN_005ed1c0(5);
    return;
  }
  return;
}

