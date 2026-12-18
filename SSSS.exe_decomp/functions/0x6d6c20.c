// rea decompile_all
// name: FUN_006d6c20
// address: 0x6d6c20
// body: available
// range: 0x6d6c20-0x6d7134 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d6c20(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  FUN_00607c90();
  iVar1 = FUN_005c6d30();
  FUN_00607c90();
  iVar2 = FUN_005c6d50();
  FUN_00607c90();
  if ((1 < *(int *)(in_ECX + 0x238)) && (*(int *)(in_ECX + 0x2b0) != 0)) {
    uVar8 = 1;
    FUN_005ee3d0(1);
    iVar3 = FUN_005edbb0(uVar8);
    if (iVar3 == 0) {
      switch(*(undefined4 *)(in_ECX + 0x224)) {
      case 0:
        uVar9 = 0;
        uVar8 = 0;
        FUN_005ee3d0(0,0);
        uVar4 = FUN_005edaf0(uVar8,uVar9);
        if ((uVar4 & 0x4000) != 0) {
          uVar8 = 0;
          FUN_005ee3d0(0);
          iVar3 = FUN_00547b50(uVar8);
          if ((iVar3 != 2) && (*(int *)(in_ECX + 0x220) != 0)) {
            uVar9 = 2;
            uVar8 = FUN_00547b90(2);
            FUN_005d84b0(DAT_01af4654,&DAT_01af4658,2,uVar8,uVar9);
            FUN_005d7b00(1);
            uVar8 = 0;
            iVar3 = FUN_006d58e0(0);
            fVar5 = (float10)FUN_00546d60();
            fVar6 = (float)((float10)(iVar3 / 2) - fVar5 * (float10)0.5);
            iVar3 = FUN_006d58d0(fVar6);
            fVar5 = (float10)FUN_00546d50();
            FUN_00546d20((float)((float10)(iVar3 / 2) - fVar5 * (float10)0.5),fVar6,uVar8);
            FUN_005d3f40();
            FUN_006d5350(1);
            *(int *)(in_ECX + 0x224) = *(int *)(in_ECX + 0x224) + 1;
            *(undefined4 *)(in_ECX + 0x228) = 0;
            *(undefined4 *)(in_ECX + 0x2ac) = 0;
          }
        }
        break;
      case 1:
        uVar4 = FUN_006d53a0(0);
        *(uint *)(in_ECX + 0x228) = uVar4;
        if (uVar4 == 0x10) {
          FUN_005d66f0();
          iVar3 = FUN_005d6790();
          if (iVar3 == 1) {
            *(undefined4 *)(in_ECX + 0x228) = 0x20;
          }
          *(int *)(in_ECX + 0x224) = *(int *)(in_ECX + 0x224) + 1;
        }
        else if (uVar4 == 0x20) {
          iVar3 = FUN_007e1f90();
          if (iVar3 != 0) {
            FUN_007e3510(0,1,0,0,0,0,0);
          }
          *(int *)(in_ECX + 0x224) = *(int *)(in_ECX + 0x224) + 1;
        }
        else if ((uVar4 & 1) == 0) {
          if ((uVar4 & 2) != 0) {
            FUN_005d7c80(1);
          }
        }
        else {
          FUN_005d7cc0(1);
        }
        break;
      case 2:
        iVar3 = FUN_00547d00();
        if (iVar3 != 0) {
          FUN_005d79b0();
          *(int *)(in_ECX + 0x224) = *(int *)(in_ECX + 0x224) + 1;
        }
        break;
      case 3:
        iVar3 = FUN_00547d20();
        if (iVar3 != 0) {
          if (*(int *)(in_ECX + 0x228) == 0x10) {
            FUN_00547c90(1);
            uVar8 = 1;
            *(undefined4 *)(in_ECX + 0x2b0) = 0;
            FUN_005ee3d0(1);
            FUN_005ee150(uVar8);
            uVar10 = 1;
            uVar9 = 1;
            uVar8 = 0;
            FUN_005ee3d0(0,1,1);
            FUN_005ee030(uVar8,uVar9,uVar10);
            FUN_006d5320(0);
          }
          else {
            FUN_005d4550(0x69,0,1,1,1);
          }
          FUN_006d5350(0);
          *(undefined4 *)(in_ECX + 0x224) = 0;
          *(undefined4 *)(in_ECX + 0x228) = 0;
          *(undefined4 *)(in_ECX + 0x2ac) = 0;
        }
      }
    }
    else {
      uVar9 = 0;
      uVar8 = 1;
      FUN_005ee3d0(1,0);
      uVar4 = FUN_005edaf0(uVar8,uVar9);
      if ((uVar4 & 0x4000) != 0) {
        FUN_00547c90(1);
        FUN_005d3f40();
        *(undefined4 *)(in_ECX + 0x2b0) = 0;
        *(undefined4 *)(in_ECX + 0x2ac) = 0;
        *(undefined4 *)(in_ECX + 0x224) = 0;
        FUN_006d5320(0);
      }
    }
  }
  iVar3 = FUN_006d52c0();
  if (iVar3 != 0) {
    iVar3 = FUN_006d52d0();
    if ((iVar3 == 0) && (iVar3 = FUN_006d52e0(), iVar3 == 0)) {
      *(undefined4 *)(in_ECX + 0x230) = 0x20;
    }
    else {
      *(undefined4 *)(in_ECX + 0x230) = 0x10;
    }
    FUN_005ed1c0(5);
  }
  if (((iVar1 != -1) || (iVar2 != -1)) ||
     ((iVar1 = *(int *)(in_ECX + 0x238), 1 < iVar1 && (iVar2 = FUN_006d5300(), iVar2 != 0))))
  goto LAB_006d70f7;
  iVar2 = FUN_006d5360();
  if (iVar2 != 0) {
    if (*(int *)(in_ECX + 0x2b4) == 0) {
      FUN_00569220();
      *(undefined4 *)(in_ECX + 0x2b4) = 1;
    }
    goto LAB_006d70f7;
  }
  if (iVar1 == 1) {
    if (*(int *)(in_ECX + 0x2ac) == 0) {
      FUN_00568f90(1);
      FUN_006d6690(&DAT_011ab858,2);
      *(undefined4 *)(in_ECX + 0x2ac) = 1;
    }
    goto LAB_006d70f7;
  }
  if ((*(int *)(in_ECX + 0x220) != 0) && (iVar1 = FUN_00546d70(), iVar1 != 0)) {
    if (*(int *)(in_ECX + 0x2ac) == 0) {
      FUN_00568f90(1);
      FUN_006d6690(&DAT_011ab890,3);
      *(undefined4 *)(in_ECX + 0x2ac) = 1;
    }
    goto LAB_006d70f7;
  }
  if (*(int *)(in_ECX + 0x2b0) == 0) {
    if (*(int *)(in_ECX + 0x2ac) == 0) {
      FUN_00568f90(1);
      uVar8 = 4;
      puVar7 = &DAT_011ab820;
      goto LAB_006d7099;
    }
  }
  else if (*(int *)(in_ECX + 0x2ac) == 0) {
    FUN_00568f90(1);
    uVar8 = 3;
    puVar7 = &DAT_011ab840;
LAB_006d7099:
    FUN_006d6690(puVar7,uVar8);
    *(undefined4 *)(in_ECX + 0x2ac) = 1;
  }
  iVar1 = FUN_006d5370();
  if (iVar1 != *(int *)(in_ECX + 0x2ec)) {
    if (*(int *)(in_ECX + 0x2ec) == 6) {
      if (iVar1 == 1) {
        *(undefined4 *)(in_ECX + 0x2ac) = 0;
      }
    }
    else if (iVar1 == 6) {
      FUN_00568f90(1);
      FUN_006d6690(&DAT_011ab868,3);
    }
    *(int *)(in_ECX + 0x2ec) = iVar1;
  }
LAB_006d70f7:
  iVar1 = FUN_006d52f0();
  if ((iVar1 != 0) && (*(int *)(in_ECX + 700) == 0)) {
    FUN_00568f90(1);
    FUN_006d6690(&DAT_011ab880,1);
    *(undefined4 *)(in_ECX + 700) = 1;
  }
  return;
}

