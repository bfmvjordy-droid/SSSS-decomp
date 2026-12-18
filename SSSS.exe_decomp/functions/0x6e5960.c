// rea decompile_all
// name: FUN_006e5960
// address: 0x6e5960
// body: available
// range: 0x6e5960-0x6e5c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e5960(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 uVar8;
  float10 fVar9;
  
  FUN_00607c90();
  FUN_00604be0();
  FUN_0053b020();
  cVar1 = FUN_00602870();
  *(bool *)(in_ECX + 0x244) = cVar1 == '\0';
  if (cVar1 == '\0') {
    iVar2 = FUN_00602760();
    if (iVar2 != 7) {
      return;
    }
    cVar1 = FUN_006dc240();
    if (cVar1 != '\0') {
      return;
    }
    iVar2 = FUN_006dc250();
    if (iVar2 == 0) {
      return;
    }
    iVar2 = FUN_00519750();
    if (iVar2 == 0) {
      return;
    }
    piVar3 = (int *)FUN_0051bea0();
    if (*piVar3 < 0) goto LAB_006e5c4c;
    puVar4 = (undefined4 *)FUN_005f5040(0);
    uVar7 = *puVar4;
    puVar4 = (undefined4 *)FUN_005f5040(1);
    uVar8 = *puVar4;
    piVar3 = (int *)FUN_006dc9b0();
    iVar2 = *piVar3;
    iVar5 = FUN_006dc270();
    if (iVar5 != 0) {
      iVar2 = iVar2 + 4;
    }
  }
  else {
    FUN_006dcd40();
    if (*(int *)(in_ECX + 0x24c) == -1) {
      return;
    }
    FUN_0051c750(*(int *)(in_ECX + 0x24c));
    puVar4 = (undefined4 *)FUN_005f5040(0);
    uVar7 = *puVar4;
    puVar4 = (undefined4 *)FUN_005f5040(1);
    uVar8 = *puVar4;
    iVar2 = FUN_00602760();
    if (iVar2 != 7) {
      (**(code **)(**(int **)(in_ECX + 0x3430) + 0x14))(0);
      FUN_0055b8d0(1);
      FUN_0056bca0(1);
      FUN_00607c90();
      FUN_005141c0();
      uVar6 = FUN_005644d0(0);
      FUN_00554090(0,uVar6);
      uVar6 = FUN_005644d0(1);
      FUN_00554090(1,uVar6);
      if (*(int *)(in_ECX + 0x250) != 0) {
        fVar9 = (float10)FUN_007d7af0();
        FUN_007e20d0((float)fVar9);
      }
      FUN_00518cc0(uVar7);
      FUN_00518cc0(uVar8);
      iVar2 = FUN_0053b000();
      iVar5 = FUN_0053b000();
      if (iVar2 != 0) {
        FUN_0077f7e0(0x3f800000);
        FUN_00782620(0);
        FUN_006dc090(0x1017);
        uVar6 = FUN_00514020();
        FUN_006dca40(uVar6);
      }
      if (iVar5 != 0) {
        FUN_0077f7e0(0x3f800000);
        FUN_00782620(0);
        puVar4 = (undefined4 *)FUN_0052a9c0();
        switch(*puVar4) {
        case 1:
          uVar6 = 0x2043;
          break;
        case 2:
          uVar6 = 0x2044;
          break;
        case 3:
          uVar6 = 0x2045;
          break;
        case 4:
          uVar6 = 0x2046;
          break;
        case 5:
          uVar6 = 0x2047;
          break;
        case 6:
          uVar6 = 0x2048;
          break;
        case 7:
          uVar6 = 0x2049;
          break;
        default:
          uVar6 = 0x2041;
        }
        FUN_006dc090(uVar6);
      }
      iVar2 = FUN_00514060();
      if ((iVar2 != 0) || (iVar2 = FUN_00514060(), iVar2 != 0)) {
        FUN_00528170();
        FUN_0079e830();
      }
      FUN_0051d630(0x1c,0);
    }
    cVar1 = FUN_006dc240();
    if (cVar1 != '\0') {
      return;
    }
    piVar3 = (int *)FUN_0051bea0();
    if (*piVar3 < 0) goto LAB_006e5c4c;
    piVar3 = (int *)FUN_006dc9b0();
    iVar2 = *piVar3;
    iVar5 = FUN_006dc270();
    if (iVar5 != 0) {
      iVar2 = iVar2 + 4;
    }
  }
  FUN_006060d0(uVar7,uVar8,iVar2);
LAB_006e5c4c:
  FUN_006dc230(1);
  return;
}

