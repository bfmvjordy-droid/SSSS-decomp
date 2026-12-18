// rea decompile_all
// name: FUN_0051ddb0
// address: 0x51ddb0
// body: available
// range: 0x51ddb0-0x51e232 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0051ddb0(uint param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined8 uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint local_8;
  
  iVar3 = *(int *)(in_ECX + 0x5c660);
  if (iVar3 == 0) {
    if (param_1 == 0) goto LAB_0051e1d9;
    FUN_00722050();
    FUN_00721f10();
    FUN_0051d8e0(0);
    FUN_0051d8e0(0);
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        return;
      }
      if (param_1 != 0) {
        FUN_00722050();
        FUN_00721f10();
        iVar3 = FUN_0051d580(0);
        iVar4 = FUN_0051d580(1);
        if (iVar4 < iVar3) {
          iVar3 = iVar4;
        }
        iVar4 = FUN_0051d610();
        if (iVar4 < iVar3) {
          uVar5 = FUN_0051d610();
          FUN_0051d380(uVar5);
          uVar5 = FUN_0051d610();
          FUN_0051d380(uVar5);
          goto LAB_0051e215;
        }
      }
LAB_0051e1d9:
      FUN_0051d8b0();
      FUN_0051d8b0();
      goto LAB_0051e21c;
    }
    FUN_00677f30();
    iVar3 = FUN_00677230();
    if (iVar3 != 0) {
      FUN_00669230();
    }
    if (param_1 == 0) {
      FUN_0051d8b0();
      FUN_0051d8b0();
      *(undefined4 *)(in_ECX + 0x5c664) = 0;
      iVar3 = FUN_0051d560();
      if ((iVar3 != 0) || (iVar3 = FUN_0051d560(), iVar3 != 0)) {
        *(undefined2 *)(in_ECX + 0x5c68a) = *(undefined2 *)(in_ECX + 0x5c678);
      }
      goto LAB_0051e21c;
    }
    iVar3 = FUN_0051d580(0);
    iVar4 = FUN_0051d580(1);
    if (iVar4 < iVar3) {
      iVar3 = iVar4;
    }
    sVar1 = FUN_0051d610();
    *(short *)(in_ECX + 0x5c688) = (short)iVar3 - sVar1;
    if (*(int *)(in_ECX + 0x5c664) == 1) {
      iVar4 = FUN_0051d610();
      if ((*(int *)(in_ECX + 0x5c678) + 1) / 2 <= iVar3 - iVar4) {
        *(undefined4 *)(in_ECX + 0x5c664) = 0;
      }
      if (0x7b0b < iVar3) {
        *(undefined4 *)(in_ECX + 0x5c664) = 0;
      }
      if (-1 < *(int *)(in_ECX + 0x5c680)) {
        *(undefined4 *)(in_ECX + 0x5c664) = 0;
      }
      if (*(int *)(in_ECX + 0x5c66c) == 1) {
        *(undefined4 *)(in_ECX + 0x5c664) = 0;
      }
    }
    if ((((iVar3 < 0x7b0c) && (*(int *)(in_ECX + 0x5c66c) == 0)) &&
        (iVar4 = FUN_0051d610(), iVar3 <= iVar4)) && (*(int *)(in_ECX + 0x5c664) == 0)) {
      *(undefined4 *)(in_ECX + 0x5c664) = 1;
      uVar6 = FUN_006723c0();
      *(undefined8 *)(in_ECX + 0x5c690) = uVar6;
    }
    local_8 = 0;
    iVar3 = FUN_0051d2b0();
    iVar4 = FUN_0051d610();
    if (iVar3 < iVar4) {
      local_8 = 1;
    }
    param_1 = in_ECX + 0x2e334;
    iVar3 = FUN_0051d2b0();
    iVar4 = FUN_0051d610();
    if ((iVar3 < iVar4) || (local_8 == 1)) {
      FUN_0051d8b0();
      FUN_0051d8b0();
      *(int *)(in_ECX + 0x5c684) = *(int *)(in_ECX + 0x5c684) + 1;
      *(undefined4 *)(in_ECX + 0x5c664) = 0;
      goto LAB_0051e21c;
    }
    if (*(int *)(in_ECX + 0x5c664) != 0) {
      uVar5 = 0;
      FUN_00663260(0);
      FUN_00661df0(uVar5);
      uVar6 = FUN_006723c0();
      local_8 = ((int)((ulonglong)uVar6 >> 0x20) - *(int *)(in_ECX + 0x5c694)) -
                (uint)((uint)uVar6 < *(uint *)(in_ECX + 0x5c690));
      if ((local_8 != 0) ||
         (&DAT_02625a00 < (undefined *)((uint)uVar6 - *(uint *)(in_ECX + 0x5c690)))) {
        uVar5 = 1;
        FUN_0065f6c0(1);
        FUN_0065f5d0(uVar5);
      }
      FUN_0051d8b0();
      FUN_0051d8b0();
      goto LAB_0051e21c;
    }
    FUN_00722050();
    local_8 = FUN_00721f10();
    local_8 = local_8 & 0x7fff;
    iVar3 = FUN_0051d560();
    if ((iVar3 == 0) && (iVar3 = FUN_0051d560(), iVar3 == 0)) {
      FUN_0051d4b0(*(undefined4 *)(in_ECX + 0x5c67c),local_8);
      *(int *)(in_ECX + 0x5c67c) = *(int *)(in_ECX + 0x5c67c) + 1;
    }
    iVar3 = FUN_0051d560();
    if (iVar3 == 1) {
      FUN_0051d570();
      uVar6 = FUN_0051d2b0();
      if ((int)uVar6 < (int)((ulonglong)uVar6 >> 0x20)) goto LAB_0051e052;
      FUN_0051d8e0(local_8);
      FUN_0051d4f0();
    }
    else {
LAB_0051e052:
      FUN_0051d8b0();
    }
    iVar3 = FUN_0051d560();
    if (iVar3 == 1) {
      FUN_0051d570();
      uVar6 = FUN_0051d2b0();
      if ((int)uVar6 < (int)((ulonglong)uVar6 >> 0x20)) goto LAB_0051e089;
      FUN_0051d8e0(local_8);
      FUN_0051d4f0();
    }
    else {
LAB_0051e089:
      FUN_0051d8b0();
    }
    if (*(short *)(in_ECX + 0x5c68a) < 1) {
      uVar5 = FUN_0051d610();
      FUN_0051d380(uVar5);
      uVar5 = FUN_0051d610();
      FUN_0051d380(uVar5);
      uVar2 = FUN_0051d540();
      param_1 = (uint)(uVar2 & 0x7fff);
      uVar2 = FUN_0051d540();
      if ((((ushort)param_1 == 0) || ((uVar2 & 0x7fff) == 0)) ||
         ((ushort)param_1 == (uVar2 & 0x7fff))) goto LAB_0051e165;
      if (*(int *)(in_ECX + 0x5c680) < 0) {
        uVar5 = FUN_0051d610();
        uVar9 = 2;
        *(undefined4 *)(in_ECX + 0x5c680) = uVar5;
        FUN_0065f6c0(2);
        FUN_0065f5d0(uVar9);
        goto LAB_0051e165;
      }
    }
    else {
      puVar8 = &local_8;
      puVar7 = &param_1;
      param_1 = param_1 & 0xffff0000;
      local_8 = 0;
      uVar5 = FUN_0051d610(puVar7,puVar8);
      FUN_0051d5e0(0,uVar5,puVar7,puVar8);
      puVar8 = &local_8;
      puVar7 = &param_1;
      uVar5 = FUN_0051d610(puVar7,puVar8);
      FUN_0051d5e0(1,uVar5,puVar7,puVar8);
      FUN_0051d8b0();
      FUN_0051d8b0();
      *(short *)(in_ECX + 0x5c68a) = *(short *)(in_ECX + 0x5c68a) + -1;
LAB_0051e165:
      if (*(int *)(in_ECX + 0x5c680) < 0) goto LAB_0051e215;
    }
    FUN_0051d8b0();
    FUN_0051d8b0();
  }
LAB_0051e215:
  FUN_0051dc90();
LAB_0051e21c:
  FUN_0051d2c0();
  FUN_0051d2c0();
  return;
}

