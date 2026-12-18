// rea decompile_all
// name: FUN_006eb2f0
// address: 0x6eb2f0
// body: available
// range: 0x6eb2f0-0x6eb8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006eb2f0(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int in_ECX;
  int iVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  FUN_00607c90();
  uVar11 = 0;
  uVar10 = 0;
  *(undefined2 *)(in_ECX + 0x3462) = *(undefined2 *)(in_ECX + 0x3466);
  FUN_005ee3d0(0,0);
  uVar1 = FUN_005edaf0(uVar10,uVar11);
  uVar4 = ~*(ushort *)(in_ECX + 0x3462) & uVar1;
  *(ushort *)(in_ECX + 0x3466) = uVar1;
  FUN_00503f80();
  switch(*(undefined4 *)(in_ECX + 0x208)) {
  case 0:
    uVar11 = 0;
    *(undefined4 *)(in_ECX + 0x3462) = 0;
    uVar10 = FUN_00547b90(0);
    FUN_005dad40(0x8d,&DAT_01af481c,0xe,uVar10,uVar11);
    FUN_005da480(0);
    FUN_007b62a0();
    iVar3 = FUN_005644a0();
    fVar6 = (float10)FUN_005af4d0();
    fVar9 = (float)((float10)((float)iVar3 * 0.5) - fVar6 * (float10)0.5);
    FUN_007b62a0(fVar9);
    iVar3 = FUN_00564490();
    fVar6 = (float10)FUN_005af4c0();
    FUN_005af490((float)((float10)((float)iVar3 * 0.5) - fVar6 * (float10)0.5),fVar9);
    FUN_0056bcd0();
    uVar10 = FUN_0041c330(0,0,0,0xff);
    uVar8 = 0x40000000;
    uVar7 = 0xffffffff;
    uVar11 = 0x95;
    FUN_00547b90(0x95,0xffffffff,0x40000000,uVar10);
    uVar11 = FUN_007dedb0(uVar11,uVar7);
    FUN_0056bc30(uVar11,uVar8,uVar10);
    FUN_0056bca0(1);
    FUN_006dadb0(1);
    FUN_00568f90(1);
    FUN_0056a8c0(0x2003,0,0);
    uVar11 = 0;
    uVar10 = FUN_00547b90(0);
    FUN_0056aeb0(1,5,uVar10,uVar11);
    uVar11 = 0;
    uVar10 = FUN_00547b90(0);
    FUN_0056aeb0(2,0x7a,uVar10,uVar11);
    uVar11 = 0;
    uVar10 = FUN_00547b90(0);
    FUN_0056aeb0(0x2000,3,uVar10,uVar11);
    uVar10 = 0;
    FUN_005ee3d0(0);
    FUN_005ee950(uVar10);
    FUN_0051d630(0x20,1);
    return;
  case 1:
    if ((uVar4 & 0x10) != 0) {
      FUN_006b9d40(0);
      *(int *)(in_ECX + 0x3400) = *(int *)(in_ECX + 0x3400) + -1;
    }
    if ((uVar4 & 0x20) != 0) {
      FUN_006b9d40(0);
      *(int *)(in_ECX + 0x3400) = *(int *)(in_ECX + 0x3400) + 1;
    }
    iVar5 = (*(int *)(in_ECX + 0x3400) + 0xe) % 0xe;
    *(int *)(in_ECX + 0x3400) = iVar5;
    iVar3 = FUN_005d8850();
    if (iVar3 != iVar5) {
      FUN_005da480(iVar5);
    }
    if ((uVar4 & 0x40) != 0) {
      FUN_006b9d40(0);
      *(int *)(in_ECX + 0x3400) = *(int *)(in_ECX + 0x3400) + -7;
    }
    if ((char)uVar4 < '\0') {
      FUN_006b9d40(0);
      *(int *)(in_ECX + 0x3400) = *(int *)(in_ECX + 0x3400) + 7;
    }
    FUN_00429570((float)*(int *)(in_ECX + 0x3400),0,0x41500000);
    uVar10 = FUN_00e6bbf0();
    *(undefined4 *)(in_ECX + 0x3400) = uVar10;
    if ((uVar4 & 1) != 0) {
      FUN_005d87b0();
      FUN_0056bcd0();
      FUN_006e8d60(*(undefined4 *)(in_ECX + 0x3400));
      FUN_006dadb0(2);
    }
    if ((uVar4 & 2) == 0) goto switchD_006eb34e_default;
    FUN_005da230();
    FUN_00569220();
    FUN_0056bcd0();
    uVar10 = 3;
    break;
  case 2:
    iVar3 = FUN_006cab60();
    if ((iVar3 == 0) || (iVar3 = FUN_006b7a10(), iVar3 == 0)) goto switchD_006eb34e_default;
    FUN_005da230();
    FUN_00569220();
    uVar10 = 7;
    break;
  case 3:
    uVar11 = 1;
    uVar10 = FUN_00547b90(1);
    FUN_005d84b0(0x8e,&DAT_01af4814,2,uVar10,uVar11);
    FUN_00568f90(1);
    FUN_0056a8c0(0x2003,0,0);
    uVar11 = 0;
    uVar10 = FUN_00547b90(0);
    FUN_0056aeb0(1,5,uVar10,uVar11);
    uVar11 = 0;
    uVar10 = FUN_00547b90(0);
    FUN_0056aeb0(2,0x7a,uVar10,uVar11);
    uVar11 = 0;
    uVar10 = FUN_00547b90(0);
    FUN_0056aeb0(0x2000,3,uVar10,uVar11);
    FUN_005d7b00(1);
    uVar10 = 0;
    iVar3 = FUN_006db7c0(0);
    fVar6 = (float10)FUN_00546d60();
    fVar9 = (float)((float10)(iVar3 / 2) - fVar6 * (float10)0.5);
    iVar3 = FUN_006db7b0(fVar9);
    fVar6 = (float10)FUN_00546d50();
    FUN_00546d20((float)((float10)(iVar3 / 2) - fVar6 * (float10)0.5),fVar9,uVar10);
    uVar10 = 4;
    break;
  case 4:
    iVar3 = FUN_00547d20();
    if (iVar3 == 0) goto switchD_006eb34e_default;
    uVar11 = 0;
    uVar10 = 0;
    FUN_005ee3d0(0,0);
    uVar2 = FUN_005edaf0(uVar10,uVar11);
    if ((uVar2 & 1) == 0) {
      uVar11 = 0;
      uVar10 = 0;
      FUN_005ee3d0(0,0);
      uVar2 = FUN_005edaf0(uVar10,uVar11);
      if ((uVar2 & 2) == 0) {
        uVar11 = 0;
        uVar10 = 0;
        FUN_005ee3d0(0,0);
        uVar2 = FUN_005edaf0(uVar10,uVar11);
        if ((uVar2 & 0x10) != 0) {
          FUN_005d7cc0(1);
          FUN_0051d630(0x20,1);
          return;
        }
        uVar11 = 0;
        uVar10 = 0;
        FUN_005ee3d0(0,0);
        uVar2 = FUN_005edaf0(uVar10,uVar11);
        if ((uVar2 & 0x20) != 0) {
          FUN_005d7c80(1);
          FUN_0051d630(0x20,1);
          return;
        }
        goto switchD_006eb34e_default;
      }
      uVar10 = 6;
    }
    else {
      FUN_005d66f0();
      iVar3 = FUN_005d6790();
      if (iVar3 == 0) {
        uVar10 = 5;
      }
      else {
        uVar10 = 6;
      }
    }
    break;
  case 5:
    iVar3 = FUN_00547d00();
    if (iVar3 == 0) goto switchD_006eb34e_default;
    FUN_005d79b0();
    uVar10 = 0x13;
    goto LAB_006eb885;
  case 6:
    iVar3 = FUN_00547d00();
    if (iVar3 == 0) goto switchD_006eb34e_default;
    FUN_005d79b0();
    goto LAB_006eb88c;
  case 7:
    uVar10 = 0xb;
LAB_006eb885:
    FUN_006dccd0(uVar10);
LAB_006eb88c:
    uVar10 = 0;
    break;
  default:
    goto switchD_006eb34e_default;
  }
  FUN_006dadb0(uVar10);
switchD_006eb34e_default:
  FUN_0051d630(0x20,1);
  return;
}

