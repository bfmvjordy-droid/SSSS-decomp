// rea decompile_all
// name: FUN_006e9740
// address: 0x6e9740
// body: available
// range: 0x6e9740-0x6e9c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e9740(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float10 fVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_10 [2];
  float local_8;
  
  iVar2 = FUN_006c6ec0();
  if (iVar2 != 2) {
    return;
  }
  if (*(int *)(in_ECX + 0x363c) != 0) {
    return;
  }
  if (*(char *)(in_ECX + 0x244) != '\0') {
    return;
  }
  local_8 = (float)FUN_00607c90();
  iVar2 = FUN_0051d650(0x1c);
  if (iVar2 != 0) {
    return;
  }
  FUN_00518cc0(0);
  FUN_0053b000();
  iVar2 = FUN_00786660();
  if (iVar2 != 0) {
    return;
  }
  FUN_00518cc0(1);
  FUN_0053b000();
  iVar2 = FUN_00786660();
  if (iVar2 != 0) {
    return;
  }
  iVar2 = FUN_00601c90();
  if (iVar2 != 0) {
    return;
  }
  FUN_0053b020();
  iVar2 = FUN_005f62d0();
  if (iVar2 != 0) {
    return;
  }
  FUN_005141c0();
  iVar2 = FUN_005644d0(0);
  if ((iVar2 == 8) && (iVar2 = FUN_005644d0(1), iVar2 == 8)) {
    return;
  }
  uVar4 = 0;
  iVar2 = FUN_00601ad0();
  if (iVar2 == 2) {
    iVar2 = FUN_005644d0(0);
    if (iVar2 == 8) {
      uVar4 = 1;
    }
    else {
      iVar2 = FUN_005644d0(1);
      if (iVar2 == 8) {
        uVar4 = 0;
        cVar1 = '\x01';
        goto LAB_006e9866;
      }
    }
    cVar1 = '\x02';
  }
  else {
    iVar2 = FUN_005644d0(1);
    cVar1 = (iVar2 != 8) + '\x01';
  }
LAB_006e9866:
  local_10[0] = 1;
  local_10[1] = 1;
  if (cVar1 == '\x02') {
    for (; uVar4 < 2; uVar4 = uVar4 + 1) {
      uVar7 = uVar4;
      FUN_005ee3d0(uVar4);
      iVar2 = FUN_005edbb0(uVar7);
      local_10[uVar4] = iVar2;
      if (((iVar2 == 0) && (*(int *)(in_ECX + 0x3630 + uVar4 * 4) != 0)) &&
         ((*(int *)(in_ECX + 0x3378) == 0 ||
          ((iVar2 = FUN_005648a0(), iVar2 == 0 || (iVar2 = FUN_006dace0(), iVar2 == 0)))))) {
        if (uVar4 == 0) {
          uVar7 = uVar4;
          FUN_005ee3d0(0);
          iVar2 = FUN_0051d520(uVar7);
          if (iVar2 < 0) goto LAB_006e99ae;
        }
        FUN_0051d630(0,1);
        if (*(int **)(in_ECX + 0x3378) != (int *)0x0) {
          (**(code **)(**(int **)(in_ECX + 0x3378) + 0x14))(1);
          FUN_00564e10();
        }
        FUN_007e2a80(1,2);
        FUN_007e2a80(1,3);
        fVar5 = (float10)FUN_007d7ae0();
        fVar8 = (float)(fVar5 * (float10)0.5);
        uVar6 = 0;
        FUN_007e1f90(0,fVar8);
        FUN_007e2280(uVar6,fVar8);
        if (*(int *)(in_ECX + 0x250) != 0) {
          fVar5 = (float10)FUN_007d7af0();
          FUN_007e20d0((float)(fVar5 * (float10)0.5));
        }
        FUN_00506490(1);
        *(undefined1 *)(in_ECX + 0x231) = 0;
        FUN_006aa0b0(0);
        if ((*(uint *)(in_ECX + 0x3638) == 0xffffffff) || (*(uint *)(in_ECX + 0x3638) == uVar4)) {
          *(uint *)(in_ECX + 0x3638) = uVar4;
        }
        else {
          *(undefined4 *)(in_ECX + 0x3638) = 2;
        }
        *(undefined4 *)(in_ECX + 0x3640) = 1;
      }
LAB_006e99ae:
    }
  }
  if ((*(int *)(in_ECX + 0x3640) != 0) && (iVar2 = FUN_00564ed0(), iVar2 != 0)) {
    if (*(int *)(in_ECX + 0x362c) != 0) {
      if (*(int *)(in_ECX + 0x3638) == 0) {
        uVar6 = 0x8f;
      }
      else if (*(int *)(in_ECX + 0x3638) == 1) {
        uVar6 = 0x90;
      }
      else {
        uVar6 = 0x8e;
      }
      FUN_005d4550(uVar6,1,1,1,1);
      FUN_00568f90(1);
      FUN_0056a8c0(1,0,0);
      uVar9 = 0;
      uVar6 = FUN_00547b90(0);
      FUN_0056aeb0(1,0xd,uVar6,uVar9);
    }
    FUN_007b62a0();
    iVar2 = FUN_00564490();
    FUN_007b62a0();
    iVar3 = FUN_005644a0();
    local_8 = (float)(iVar3 / 2);
    fVar5 = (float10)FUN_00546d10();
    fVar8 = (float)((float10)local_8 - fVar5 * (float10)0.5);
    local_8 = (float)(iVar2 / 2);
    fVar5 = (float10)FUN_00546d00(fVar8);
    FUN_00546ce0((float)((float10)local_8 - fVar5 * (float10)0.5),fVar8);
    *(undefined4 *)(in_ECX + 0x3640) = 0;
  }
  uVar4 = 0;
  do {
    if ((*(int *)(in_ECX + 0x3630 + uVar4 * 4) == 0) && (local_10[uVar4] != 0)) {
      if (uVar4 == 0) {
        if ((*(int *)(in_ECX + 0x3638) == 2) && (local_10[1] == 0)) {
          FUN_005d4550(0x90,1,1,1,1);
          *(undefined4 *)(in_ECX + 0x3638) = 1;
        }
      }
      else if ((*(int *)(in_ECX + 0x3638) == 2) && (local_10[0] == 0)) {
        FUN_005d4550(0x8f,1,1,1,1);
        *(undefined4 *)(in_ECX + 0x3638) = 0;
      }
    }
    *(int *)(in_ECX + 0x3630 + uVar4 * 4) = local_10[uVar4];
    uVar4 = uVar4 + 1;
  } while (uVar4 < 2);
  iVar2 = *(int *)(in_ECX + 0x3638);
  if (iVar2 != -1) {
    uVar10 = 0;
    uVar9 = 1;
    uVar6 = 0;
    FUN_005ee3d0(0,1,0);
    iVar3 = FUN_005edb70(uVar6,uVar9,uVar10);
    if (iVar3 == 0) {
      uVar10 = 0;
      uVar9 = 1;
      uVar6 = 1;
      FUN_005ee3d0(1,1,0);
      iVar3 = FUN_005edb70(uVar6,uVar9,uVar10);
      if (iVar3 == 0) {
        if (local_10[0] == 0) {
          return;
        }
        if (local_10[1] == 0) {
          return;
        }
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
    }
    FUN_005d3f40();
    if (*(int **)(in_ECX + 0x3378) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x3378) + 0x14))(0);
      FUN_00569220();
      if ((*(int *)(in_ECX + 0x3638) < 0) || (1 < *(int *)(in_ECX + 0x3638))) {
        iVar2 = 0;
      }
      FUN_00565890(iVar2);
      FUN_006dadd0(1);
    }
    *(undefined4 *)(in_ECX + 0x3638) = 0xffffffff;
  }
  return;
}

