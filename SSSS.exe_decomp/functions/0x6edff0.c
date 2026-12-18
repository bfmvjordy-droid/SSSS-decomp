// rea decompile_all
// name: FUN_006edff0
// address: 0x6edff0
// body: available
// range: 0x6edff0-0x6ee2a4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006edff0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  FUN_00607c90();
  FUN_00503f80();
  if (*(int *)(in_ECX + 0x208) != 0) {
    if (*(int *)(in_ECX + 0x208) != 3) {
      return;
    }
    fVar5 = (float10)FUN_006dc5d0();
    fVar6 = (float10)FUN_00503f80();
    FUN_006dc5c0((float)(fVar6 + (float10)(float)fVar5));
    fVar5 = (float10)FUN_006dc5d0();
    if (fVar5 <= (float10)1.0) {
      return;
    }
    FUN_0051d630(0x29,0);
    FUN_0051d630(0x20,1);
    FUN_0051d630(0x2b,0);
    iVar1 = FUN_006db640();
    iVar1 = *(int *)(&DAT_011acc38 + iVar1 * 0xc);
    if (iVar1 != -1) {
      uVar9 = 0x12;
      FUN_00506da0(0x12);
      uVar9 = FUN_00506c10(uVar9);
      iVar1 = FUN_005225d0(uVar9,*(undefined4 *)(in_ECX + 0x33d4),iVar1,0,0);
      if (iVar1 == 0) goto LAB_006ee295;
      *(undefined4 *)(in_ECX + 0x33cc) = *(undefined4 *)(iVar1 + 0x14);
      uVar9 = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(in_ECX + 0x33c0) = 0;
      *(undefined4 *)(in_ECX + 0x33c4) = uVar9;
      *(undefined4 *)(in_ECX + 0x33bc) = 0;
      *(undefined4 *)(in_ECX + 0x33c8) = 0;
    }
    FUN_006dccd0(1);
    FUN_006dadb0(1);
    return;
  }
  iVar4 = 0;
  iVar1 = 0;
  piVar2 = &DAT_011ac960;
  do {
    if (*piVar2 == *(int *)(in_ECX + 0x33d4)) {
      if (iVar4 == *(int *)(in_ECX + 0x33d8)) {
        if (*(int *)(&UNK_011ac968 + iVar1 * 0x1c) == 0) {
          FUN_0055b8d0(0);
          FUN_006dccd0(0x11);
          FUN_006dadb0(0);
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
    }
    piVar2 = piVar2 + 7;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x11acc38);
  FUN_0051d630(0x29,1);
  FUN_006dc560(0x42c60000);
  FUN_006dc580(0);
  FUN_006dc5c0(0);
  uVar9 = 0xffffffff;
  FUN_00605ee0(2,0xffffffff,1,0xbf800000,0xffffffff,0,1,0);
  uVar10 = 0x12;
  FUN_00506da0(0x12);
  uVar10 = FUN_00506c10(uVar10);
  iVar1 = FUN_005225d0(uVar10,*(undefined4 *)(in_ECX + 0x33d4),3,*(undefined4 *)(in_ECX + 0x33d8),0)
  ;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != -1)) {
    FUN_0056bcd0();
    FUN_0056bcd0();
    uVar3 = FUN_0041c330(0,0,0,0xff);
    uVar10 = *(undefined4 *)(iVar1 + 0x14);
    uVar8 = 0x40000000;
    uVar7 = 0xffffffff;
    FUN_00547b90(uVar10,0xffffffff,0x40000000,uVar3);
    uVar10 = FUN_007dedb0(uVar10,uVar7);
    FUN_0056bc30(uVar10,uVar8,uVar3);
    FUN_0056bca0(1);
  }
  iVar4 = 0;
  iVar1 = 0;
  piVar2 = &DAT_011ac960;
  do {
    if (*piVar2 == *(int *)(in_ECX + 0x33d4)) {
      if (iVar4 == *(int *)(in_ECX + 0x33d8)) {
        uVar9 = *(undefined4 *)(&UNK_011ac964 + iVar1 * 0x1c);
        break;
      }
      iVar4 = iVar4 + 1;
    }
    piVar2 = piVar2 + 7;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x11acc38);
  FUN_006eda90(uVar9);
LAB_006ee295:
  FUN_006dadb0(3);
  return;
}

