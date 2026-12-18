// rea decompile_all
// name: FUN_00793e80
// address: 0x793e80
// body: available
// range: 0x793e80-0x79455a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00793e80(int param_1,float *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uVar9;
  float10 fVar10;
  
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    iVar5 = FUN_00793800();
    if ((iVar5 != 0) && (iVar5 = FUN_00793a70(), *(int *)(param_1 + 8) == iVar5)) {
      return true;
    }
    break;
  case 1:
    iVar5 = FUN_00793810();
    if (iVar5 == 0) {
      return false;
    }
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar7 = 0xffffffff;
    uVar6 = FUN_00793aa0(uVar3,0xffffffff);
    uVar2 = FUN_00793a90(uVar6);
    goto LAB_00793ef2;
  case 2:
    iVar5 = FUN_00793a80();
    if ((*(int *)(param_1 + 8) <= iVar5) &&
       (iVar5 = FUN_00793a80(), iVar5 <= *(int *)(param_1 + 0xc))) {
      return true;
    }
    break;
  case 3:
    iVar5 = FUN_00793b90();
    return *(int *)(param_1 + 8) <= iVar5;
  case 4:
    iVar5 = FUN_00793820();
    return iVar5 != 0;
  case 5:
    iVar5 = FUN_00793830();
    if (iVar5 == 0) {
      return false;
    }
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar7 = 0xffffffff;
    uVar6 = FUN_00793ae0(uVar3,0xffffffff);
    uVar2 = FUN_00793ad0(uVar6);
LAB_00793ef2:
    iVar5 = FUN_00793510(uVar2,uVar6,uVar3,uVar7);
    if (iVar5 != 0) {
      return true;
    }
    break;
  case 6:
    iVar5 = FUN_00793840();
    return iVar5 != 0;
  case 7:
    iVar5 = FUN_00793850();
    return iVar5 != 0;
  case 8:
    iVar5 = FUN_00793860();
    return iVar5 != 0;
  case 9:
    iVar5 = FUN_00793870();
    return iVar5 != 0;
  case 10:
    iVar5 = FUN_00793880();
    if (iVar5 == 0) {
      *(undefined4 *)(in_ECX + 0x78) = 0;
    }
    else {
      *(float *)(in_ECX + 0x78) = *param_2 + *(float *)(in_ECX + 0x78);
    }
    if ((float)*(int *)(param_1 + 8) < *(float *)(in_ECX + 0x78) / *param_2) {
      *(undefined4 *)(in_ECX + 0x78) = 0;
      return true;
    }
    break;
  case 0xb:
    iVar5 = FUN_00793a70();
    if (((*(int *)(param_1 + 0xc) == iVar5) &&
        (iVar5 = *(int *)(param_1 + 8), iVar5 <= *(int *)(in_ECX + 0x88))) &&
       (iVar4 = FUN_00793b50(), iVar4 <= iVar5)) {
      uVar3 = FUN_00793b50();
      *(undefined4 *)(in_ECX + 0x88) = uVar3;
      return true;
    }
    break;
  case 0xc:
    iVar5 = FUN_00793a70();
    if (((*(int *)(param_1 + 0xc) == iVar5) &&
        (iVar5 = *(int *)(param_1 + 8), iVar5 <= *(int *)(in_ECX + 0x84))) &&
       (iVar4 = FUN_00793b30(), iVar4 <= iVar5)) {
      uVar3 = FUN_00793b30();
      *(undefined4 *)(in_ECX + 0x84) = uVar3;
      return true;
    }
    break;
  case 0xd:
    iVar5 = FUN_00793890();
    if ((iVar5 != 0) && (*(int *)(in_ECX + 0x90) == *(int *)(param_1 + 8))) {
      *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + 1;
      FUN_00793980();
      return true;
    }
    break;
  case 0xe:
    iVar5 = FUN_007938a0();
    if ((iVar5 != 0) && (*(int *)(in_ECX + 0x94) == *(int *)(param_1 + 8))) {
      *(int *)(in_ECX + 0x94) = *(int *)(in_ECX + 0x94) + 1;
      FUN_00793990();
      return true;
    }
    break;
  case 0xf:
    iVar5 = FUN_007938b0();
    if ((iVar5 != 0) && (*(int *)(in_ECX + 0x98) == *(int *)(param_1 + 8))) {
      *(int *)(in_ECX + 0x98) = *(int *)(in_ECX + 0x98) + 1;
      FUN_007939a0();
      return true;
    }
    break;
  case 0x10:
    iVar5 = FUN_007938c0();
    if ((iVar5 != 0) && (*(int *)(in_ECX + 0x9c) == *(int *)(param_1 + 8))) {
      *(int *)(in_ECX + 0x9c) = *(int *)(in_ECX + 0x9c) + 1;
      FUN_007939b0();
      return true;
    }
    break;
  case 0x11:
    iVar5 = FUN_007938d0();
    if ((iVar5 != 0) && (*(int *)(in_ECX + 0xa0) == *(int *)(param_1 + 8))) {
      *(int *)(in_ECX + 0xa0) = *(int *)(in_ECX + 0xa0) + 1;
      FUN_007939c0();
      return true;
    }
    break;
  case 0x12:
    iVar5 = FUN_007938e0();
    if (iVar5 != 0) {
      FUN_007939d0();
      return true;
    }
    break;
  case 0x13:
    iVar5 = FUN_007938f0();
    if (iVar5 != 0) {
      FUN_007939e0();
      return true;
    }
    break;
  case 0x14:
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar7 = 0xffffffff;
    uVar2 = FUN_00793ac0(uVar3,0xffffffff);
    uVar6 = FUN_00793ab0(uVar2);
    iVar5 = FUN_00793510(uVar6,uVar2,uVar3,uVar7);
    if (((iVar5 != 0) && (iVar5 = *(int *)(param_1 + 0xc), iVar5 <= *(int *)(in_ECX + 0x8c))) &&
       (iVar4 = FUN_00793b70(), iVar4 <= iVar5)) {
      uVar3 = FUN_00793b70();
      *(undefined4 *)(in_ECX + 0x8c) = uVar3;
      return true;
    }
    break;
  case 0x15:
    fVar1 = *(float *)(in_ECX + 0x7c);
    if ((!NAN(fVar1) && fVar1 < 0.0 != (fVar1 == 0.0)) && (iVar5 = FUN_00793900(), iVar5 != 0)) {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar2 = *(undefined4 *)(param_1 + 8);
      uVar6 = FUN_00793b00(uVar2,uVar3);
      uVar7 = FUN_00793af0(uVar6);
      iVar5 = FUN_00793510(uVar7,uVar6,uVar2,uVar3);
      if (iVar5 != 0) {
        iVar5 = FUN_005065b0();
        if (iVar5 != 0) {
          puVar8 = (undefined4 *)FUN_005067e0(1,0x55);
          fVar10 = (float10)FUN_005040a0(*puVar8);
          *(float *)(in_ECX + 0x7c) = (float)fVar10;
        }
        FUN_007939f0();
        return true;
      }
    }
    break;
  case 0x16:
    fVar1 = *(float *)(in_ECX + 0x80);
    if ((!NAN(fVar1) && fVar1 < 0.0 != (fVar1 == 0.0)) && (iVar5 = FUN_00793910(), iVar5 != 0)) {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar2 = *(undefined4 *)(param_1 + 8);
      uVar6 = FUN_00793b20(uVar2,uVar3);
      uVar7 = FUN_00793b10(uVar6);
      iVar5 = FUN_00793510(uVar7,uVar6,uVar2,uVar3);
      if (iVar5 != 0) {
        iVar5 = FUN_005065b0();
        if (iVar5 != 0) {
          puVar8 = (undefined4 *)FUN_005067e0(1,0x55);
          fVar10 = (float10)FUN_005040a0(*puVar8);
          *(float *)(in_ECX + 0x80) = (float)fVar10;
        }
        FUN_00793a00();
        return true;
      }
    }
    break;
  case 0x17:
    iVar5 = FUN_00793ba0();
    if ((iVar5 == 0) && (iVar5 = FUN_00793930(), iVar5 != 0)) {
      iVar5 = FUN_00793c10();
      iVar4 = FUN_00793c00();
      uVar9 = iVar5 - iVar4 >> 0x1f;
      if (*(int *)(param_1 + 8) <= (int)((iVar5 - iVar4 ^ uVar9) - uVar9)) {
        FUN_00793bb0(1);
LAB_007943d1:
        FUN_00793a20();
        FUN_00793a60();
        FUN_00793a30();
        return true;
      }
    }
    break;
  case 0x18:
    iVar5 = FUN_00793be0();
    if ((iVar5 == 0) && (iVar5 = FUN_00793940(), iVar5 != 0)) {
      iVar5 = *(int *)(param_1 + 8);
      iVar4 = FUN_00793c00();
      if ((iVar4 <= iVar5) && (iVar4 = FUN_00793c10(), iVar4 <= iVar5)) {
        FUN_00793bf0(1);
        goto LAB_007943d1;
      }
    }
    break;
  case 0x19:
    iVar5 = FUN_00793950();
    if (iVar5 != 0) {
      FUN_00793a40();
      return true;
    }
    break;
  case 0x1a:
    iVar5 = FUN_00793960();
    if (iVar5 != 0) {
      FUN_00793a50();
      return true;
    }
    break;
  case 0x1b:
    iVar5 = FUN_00793bc0();
    if ((iVar5 == 0) && (iVar5 = FUN_00793970(), iVar5 != 0)) {
      iVar5 = FUN_00793c10();
      iVar4 = FUN_00793c00();
      uVar9 = iVar5 - iVar4 >> 0x1f;
      if (*(int *)(param_1 + 8) <= (int)((iVar5 - iVar4 ^ uVar9) - uVar9)) {
        FUN_00793bd0(1);
        goto LAB_007943d1;
      }
    }
    break;
  case 0x1c:
    fVar1 = *(float *)(in_ECX + 0x7c);
    if ((!NAN(fVar1) && fVar1 < 0.0 != (fVar1 == 0.0)) && (iVar5 = FUN_00793920(), iVar5 != 0)) {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar2 = *(undefined4 *)(param_1 + 8);
      uVar6 = FUN_00793b00(uVar2,uVar3);
      uVar7 = FUN_00793af0(uVar6);
      iVar5 = FUN_00793510(uVar7,uVar6,uVar2,uVar3);
      if (iVar5 != 0) {
        iVar5 = FUN_005065b0();
        if (iVar5 != 0) {
          puVar8 = (undefined4 *)FUN_005067e0(1,0x55);
          fVar10 = (float10)FUN_005040a0(*puVar8);
          *(float *)(in_ECX + 0x7c) = (float)fVar10;
        }
        FUN_00793a10();
        return true;
      }
    }
  }
  return false;
}

