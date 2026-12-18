// rea decompile_all
// name: FUN_007c0300
// address: 0x7c0300
// body: available
// range: 0x7c0300-0x7c061b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c0300(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  undefined4 local_64;
  undefined4 local_54;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  uVar2 = FUN_007bd1e0(0,param_1,param_2);
  local_c = FUN_007bd1e0(1,param_1,param_2);
  local_8 = FUN_007bd240(2,param_1,param_2);
  FUN_007bd1d0();
  FUN_007bd1d0();
  FUN_007bd1d0();
  FUN_007bd1d0();
  FUN_007bd1d0();
  FUN_007bd1d0();
  fVar8 = (float10)FUN_007bd210(3,param_1,param_2);
  fVar9 = (float10)FUN_007bd210(4,param_1,param_2);
  fVar10 = (float10)FUN_007bd210(5,param_1,param_2);
  fVar11 = (float10)FUN_007bd210(6,param_1,param_2);
  fVar12 = (float10)FUN_007bd210(7,param_1,param_2);
  fVar13 = (float10)FUN_007bd210(8,param_1,param_2);
  fVar14 = (float10)FUN_007bd210(9,param_1,param_2);
  fVar15 = (float10)FUN_007bd210(10,param_1,param_2);
  fVar16 = (float10)FUN_007bd210(0xb,param_1,param_2);
  FUN_007c2860();
  iVar3 = FUN_007c1ed0();
  if (iVar3 == 0) {
    iVar3 = 0;
LAB_007c0413:
    iVar4 = 0;
  }
  else {
    iVar3 = FUN_007b9d20(uVar2);
    if (iVar3 == 0) goto LAB_007c0413;
    iVar4 = FUN_0076fbe0();
    if (iVar4 != 0) {
      iVar5 = FUN_00432130(local_8);
      goto LAB_007c0418;
    }
  }
  iVar5 = -1;
LAB_007c0418:
  if (((iVar3 != 0) && (iVar4 != 0)) && (-1 < iVar5)) {
    iVar4 = FUN_00432180(iVar5);
    if (iVar4 != 0) {
      FUN_00430c90(0xf,&local_20,1);
      FUN_00430c90(0x10,&local_1c,1);
      FUN_00430c90(0x11,&local_18,1);
      FUN_00430c90(0x1b,&local_30,1);
      FUN_00430c90(0x1c,&local_2c,1);
      FUN_00430c90(0x1d,&local_28,1);
      FUN_00430c90(0x1f,&local_40,1);
      FUN_00430c90(0x20,&local_3c,1);
      FUN_00430c90(0x21,&local_38,1);
    }
    FUN_00729a10();
    piVar6 = (int *)FUN_005ef120(1);
    FUN_004183f0();
    uVar2 = (**(code **)(*piVar6 + 8))(local_10,0x1800000,0x100,0x41);
    FUN_005f5c60(uVar2);
    FUN_004181b0("DemCmdChangeMat");
    FUN_007af1a0(FUN_007be840);
    FUN_007af1f0(FUN_007bea80);
    piVar6 = (int *)FUN_004181e0();
    iVar4 = FUN_004046a0(0x70,0,0xffffffff,0);
    if (iVar4 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_007bd670();
    }
    *piVar6 = (int)piVar7;
    *piVar7 = iVar3;
    *(undefined4 *)(*piVar6 + 4) = 0;
    if (local_c < 1) {
      fVar1 = 1.0;
    }
    else {
      fVar1 = 1.0 / (float)local_c;
    }
    *(float *)(*piVar6 + 8) = fVar1;
    *(int *)(*piVar6 + 0xc) = iVar5;
    iVar3 = *piVar6;
    *(undefined4 *)(iVar3 + 0x10) = local_20;
    *(undefined4 *)(iVar3 + 0x14) = local_1c;
    *(undefined4 *)(iVar3 + 0x18) = local_18;
    *(undefined4 *)(iVar3 + 0x1c) = local_14;
    iVar3 = *piVar6;
    *(undefined4 *)(iVar3 + 0x20) = local_30;
    *(undefined4 *)(iVar3 + 0x24) = local_2c;
    *(undefined4 *)(iVar3 + 0x28) = local_28;
    *(undefined4 *)(iVar3 + 0x2c) = local_24;
    iVar3 = *piVar6;
    *(undefined4 *)(iVar3 + 0x30) = local_40;
    *(undefined4 *)(iVar3 + 0x34) = local_3c;
    *(undefined4 *)(iVar3 + 0x38) = local_38;
    *(undefined4 *)(iVar3 + 0x3c) = local_34;
    iVar3 = *piVar6;
    *(float *)(iVar3 + 0x40) = (float)fVar8;
    *(float *)(iVar3 + 0x44) = (float)fVar9;
    *(float *)(iVar3 + 0x48) = (float)fVar10;
    *(undefined4 *)(iVar3 + 0x4c) = local_44;
    iVar3 = *piVar6;
    *(float *)(iVar3 + 0x50) = (float)fVar11;
    *(float *)(iVar3 + 0x54) = (float)fVar12;
    *(float *)(iVar3 + 0x58) = (float)fVar13;
    *(undefined4 *)(iVar3 + 0x5c) = local_54;
    iVar3 = *piVar6;
    *(float *)(iVar3 + 0x60) = (float)fVar14;
    *(float *)(iVar3 + 100) = (float)fVar15;
    *(float *)(iVar3 + 0x68) = (float)fVar16;
    *(undefined4 *)(iVar3 + 0x6c) = local_64;
  }
  return;
}

