// rea decompile_all
// name: FUN_00769470
// address: 0x769470
// body: available
// range: 0x769470-0x769a0e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00769470(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  char *pcVar10;
  undefined4 local_100 [16];
  undefined1 local_c0 [16];
  undefined4 local_b0 [16];
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_4c;
  int *local_48;
  int local_44;
  float local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_30 = FUN_00607c90();
  uVar2 = FUN_00506ec0();
  piVar3 = (int *)FUN_00506eb0(uVar2);
  local_20 = FUN_00505350();
  if (piVar3 == (int *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = (**(code **)(*piVar3 + 4))();
  }
  FUN_00412980();
  uVar2 = FUN_00404980(0);
  local_38 = uVar2;
  local_1c = FUN_00404940();
  local_14 = FUN_0041c5f0();
  local_48 = (int *)FUN_004d1bd0();
  local_2c = FUN_007a9ba0();
  local_18 = FUN_006a9bf0();
  local_4c = FUN_0076cfd0();
  FUN_00747a80();
  puVar4 = (undefined4 *)thunk_FUN_004181e0();
  local_3c = puVar4;
  local_34 = FUN_00745290();
  iVar5 = FUN_007444f0(*puVar4);
  local_44 = iVar5;
  local_28 = FUN_00735980(iVar5);
  fVar9 = (float10)FUN_00519700();
  local_40 = (float)fVar9;
  if ((*(byte *)(iVar5 + 0x134) & 4) != 0) {
    FUN_00768170(iVar5);
    FUN_00768030(iVar5);
  }
  if (*(int *)(iVar5 + 0xe0) == 0) {
    if ((local_28 != 0) &&
       (iVar6 = FUN_007421b0(iVar5,local_28), (*(ushort *)(iVar6 + 0x12) & 0x200) != 0)) {
      FUN_00768ec0(iVar5);
    }
    iVar6 = local_34;
    *(undefined4 *)(iVar5 + 0x104) = 0;
    *(undefined4 *)(iVar5 + 0x108) = 0;
    FUN_00744a90(local_3c);
    *(int *)(iVar6 + 0x50c) = *(int *)(iVar6 + 0x50c) + -1;
    return 1;
  }
  if ((*(int *)(local_34 + 0x508) == 0) &&
     (((cVar1 = FUN_006a80a0(), cVar1 == '\0' || ((*(uint *)(iVar5 + 0x134) & 0x10000000) == 0)) &&
      (iVar6 = FUN_00768760(iVar5), iVar6 == 0)))) {
    if (((*(uint *)(iVar5 + 0x134) & 0x10000000) != 0) &&
       (iVar6 = FUN_00506ef0(local_24), iVar6 != 0)) {
      pcVar10 = "galaxy";
      FUN_00506ef0(local_24,"galaxy");
      iVar6 = FUN_00654620(pcVar10);
      if ((iVar6 != 0) && (iVar6 = FUN_00506ea0(), iVar6 != 0)) {
        return 0;
      }
    }
    FUN_004112d0();
    if (*(int *)(local_4c + 100) == 0) {
      FUN_006a6050(0x29);
    }
    else {
      FUN_006a6050(*(undefined4 *)(iVar5 + 0x178));
      FUN_00410e90(1);
      FUN_00410ea0(8);
    }
    FUN_00411820();
    FUN_00442ab0(*(undefined4 *)(local_2c + 0x10c),*(undefined4 *)(local_2c + 0x110),
                 *(undefined4 *)(local_2c + 0x114),0x3f800000);
    FUN_0043f200(1,local_2c + 0x100,local_70,local_2c + 0xfc,0);
    FUN_0043f280(0,0,0,0);
    if (*(int *)(iVar5 + 0xe0) != 0) {
      FUN_006a6070(1,1);
      FUN_0043f000(0,0);
      FUN_00748210(1);
      FUN_00425060(1);
      FUN_00424ff0(*(undefined4 *)(iVar5 + 0x108));
      FUN_004250b0(1);
      FUN_00425000(*(undefined4 *)(iVar5 + 0x104));
      iVar6 = FUN_006dc520();
      if (((iVar6 != -1) && (iVar6 = FUN_00604be0(), iVar6 != 0)) &&
         (iVar6 = FUN_00602730(), iVar6 == 2)) {
        FUN_00410530(7);
        FUN_00410570(7,1);
      }
      FUN_006a86b0(uVar2);
      FUN_0074dff0(iVar5);
      if (*(short *)(iVar5 + 0x18e) == 0x11) {
        fVar9 = (float10)FUN_00413a60(0x42340000);
        FUN_00423d80((float)fVar9);
        puVar4 = (undefined4 *)FUN_006022f0();
        puVar8 = local_100;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar4 = (undefined4 *)FUN_00602320();
        puVar8 = local_b0;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_0041c3a0(&DAT_01a70ec0);
        FUN_00602350(local_100);
        FUN_006a81c0(local_b0);
        iVar5 = local_44;
        uVar2 = local_38;
      }
      if ((local_28 != 0) && (0.0 < *(float *)(local_28 + 0x70))) {
        uVar7 = FUN_0045ef00();
        puVar4 = (undefined4 *)FUN_00413370(local_c0,uVar7);
        local_60 = *puVar4;
        local_5c = puVar4[1];
        local_58 = puVar4[2];
        local_54 = puVar4[3];
        fVar9 = (float10)FUN_00413400();
        if (fVar9 < (float10)*(float *)(local_28 + 0x70)) {
          iVar6 = **(int **)(iVar5 + 0xe0);
          uVar2 = FUN_00e6bbf0();
          (**(code **)(iVar6 + 0x3c))(uVar2);
          uVar2 = local_38;
        }
      }
      FUN_0041c540(local_b0);
      FUN_0041c3a0(iVar5);
      (**(code **)(*local_48 + 0x30))(*(undefined4 *)(iVar5 + 0xe0),uVar2);
      FUN_0041c3a0(local_b0);
      if (*(short *)(iVar5 + 0x18e) == 0x11) {
        FUN_00423d80(local_40);
        puVar4 = (undefined4 *)FUN_006022f0();
        puVar8 = local_b0;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar4 = (undefined4 *)FUN_00602320();
        puVar8 = local_100;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_0041c3a0(&DAT_01a70ec0);
        FUN_00602350(local_b0);
        FUN_006a81c0(local_100);
      }
      FUN_006a60c0(0xf);
    }
    FUN_00411320();
    FUN_0043f200(0,0,0,0,0);
    FUN_0043f280(0,0,0,0);
    FUN_007327f0();
    FUN_00410e90(0xb);
    FUN_00411820();
    FUN_006a6090(3);
    FUN_006a6070(1,1);
    FUN_006a60c0(0xf);
    FUN_00732830();
    FUN_00411820();
  }
  return 0;
}

