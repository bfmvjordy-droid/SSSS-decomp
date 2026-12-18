// rea decompile_all
// name: FUN_007abea0
// address: 0x7abea0
// body: available
// range: 0x7abea0-0x7ac280 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007abea0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 local_e0 [16];
  undefined1 local_a0 [28];
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  FUN_00412980();
  uVar2 = FUN_00404980(0);
  local_74 = uVar2;
  local_48 = FUN_00404940();
  local_80 = FUN_006a9bf0();
  local_14 = (undefined4 *)thunk_FUN_004181e0();
  local_44 = FUN_007a78d0();
  iVar3 = FUN_007a9ba0();
  local_84 = iVar3;
  iVar4 = FUN_007a3d50(*local_14);
  FUN_007a2f60(&local_7c,&local_78,&local_5c,&local_60,iVar4 + 0x30);
  local_14 = (undefined4 *)FUN_00414670();
  if (*(int *)(iVar3 + 0x178) == 0) {
    if (((*(int *)(iVar3 + 0x16c) == 0) && (*(int *)(iVar3 + 0x170) == 0)) &&
       (*(int *)(iVar3 + 0x98) != 0)) {
      if (*(int *)(iVar3 + 0x9c) == 0) {
        if (*(int *)(iVar3 + 0xa0) != 0) {
          uVar5 = 0x31;
          goto LAB_007ac15a;
        }
        if (*(int *)(iVar3 + 0xa4) == 0) {
          uVar5 = 0x2f;
          goto LAB_007ac15a;
        }
        local_44 = FUN_00766b30();
        FUN_00747a80();
        uVar5 = FUN_007a24c0(0x33);
        FUN_0041c560(uVar2,uVar5);
        local_24 = local_5c;
        local_20 = (float)local_60;
        local_1c = *(undefined4 *)(iVar3 + 0x70);
        FUN_00410be0(0x28,&local_24,1);
        local_24 = *(undefined4 *)(iVar3 + 0x50);
        local_20 = *(float *)(iVar3 + 0x54);
        local_1c = *(undefined4 *)(iVar3 + 0x58);
        local_18 = *(undefined4 *)(iVar3 + 0x5c);
        FUN_00410ce0(0x88,&local_24,1);
        local_24 = *(undefined4 *)(iVar3 + 0x60);
        local_20 = *(float *)(iVar3 + 100);
        local_1c = *(undefined4 *)(iVar3 + 0x68);
        local_18 = *(undefined4 *)(iVar3 + 0x6c);
        FUN_00410ce0(0x89,&local_24,1);
        puVar6 = (undefined4 *)FUN_006022f0();
        puVar8 = local_e0;
        for (iVar3 = 0x10; iVar4 = local_44, iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar6 = (undefined4 *)FUN_004d5cb0(local_70,local_e0);
        local_40 = *puVar6;
        local_3c = (float)puVar6[1];
        local_38 = (float)puVar6[2];
        local_34 = (float)puVar6[3];
        cVar1 = FUN_006a80a0();
        if (cVar1 == '\0') {
          FUN_007c2860();
          piVar7 = (int *)FUN_007c12f0();
          if (*piVar7 == 0) {
            iVar3 = FUN_00746120();
            if ((iVar3 != 0) && (*(int *)(iVar4 + 0x40) == 0)) {
              puVar6 = local_e0;
              puVar9 = local_a0;
              FUN_007475a0(local_70);
              goto LAB_007ac0fe;
            }
          }
          else {
            FUN_007c2860();
            iVar3 = FUN_007c1eb0();
            if ((iVar3 != 0) && (*(int *)(iVar4 + 0x40) == 0)) {
              puVar6 = local_e0;
              puVar9 = local_70;
              FUN_007c6da0(local_a0);
LAB_007ac0fe:
              puVar6 = (undefined4 *)FUN_004d5cb0(puVar9,puVar6);
              local_40 = *puVar6;
              local_3c = (float)puVar6[1];
              local_38 = (float)puVar6[2];
              local_34 = (float)puVar6[3];
            }
          }
        }
        FUN_0041c0c0();
        local_24 = local_40;
        local_20 = local_3c;
        local_1c = local_38;
        local_18 = 0;
        FUN_00410ce0(0x8a,&local_24,1);
        iVar3 = local_84;
        uVar2 = local_74;
      }
      else {
        uVar5 = 0x30;
LAB_007ac15a:
        uVar5 = FUN_007a24c0(uVar5);
        FUN_0041c560(uVar2,uVar5);
      }
      local_58 = *(float *)(iVar3 + 0x74);
      local_6c = *(float *)(iVar3 + 0x78);
      local_20 = *(float *)(iVar3 + 0x7c);
      local_54 = *(float *)(iVar3 + 0x80);
      local_68 = *(float *)(iVar3 + 0x84);
      local_1c = *(undefined4 *)(iVar3 + 0x88);
      local_50 = *(float *)(iVar3 + 0x8c);
      local_64 = *(float *)(iVar3 + 0x90);
      local_18 = *(undefined4 *)(iVar3 + 0x94);
      local_4c = 0;
      local_3c = local_58;
      local_38 = local_54;
      local_34 = local_50;
      FUN_00410ce0(0xc,&local_58,1);
      local_58 = 1.0 / (local_6c - local_3c);
      local_54 = 1.0 / (local_68 - local_38);
      local_50 = 1.0 / (local_64 - local_34);
      local_4c = 0x3f800000;
      FUN_00410ce0(0xd,&local_58,1);
      local_58 = local_20;
      local_54 = (float)local_1c;
      local_50 = (float)local_18;
      local_4c = 0;
      FUN_00410ce0(0xe,&local_58,1);
      goto LAB_007ac23f;
    }
    uVar5 = 0x34;
  }
  else {
    uVar5 = FUN_007a24c0(0x46);
  }
  FUN_0041c560(uVar2,uVar5);
LAB_007ac23f:
  FUN_007a8230(uVar2,local_7c,local_78,local_5c,local_60,0xbf000000,0xbf000000);
  return 0;
}

