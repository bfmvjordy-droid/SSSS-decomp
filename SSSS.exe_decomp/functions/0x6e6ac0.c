// rea decompile_all
// name: FUN_006e6ac0
// address: 0x6e6ac0
// body: available
// range: 0x6e6ac0-0x6e728c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e6ac0(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  uint uVar6;
  int in_ECX;
  float10 fVar7;
  float10 fVar8;
  undefined1 *puVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  float local_90 [5];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_5c;
  int *local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  char local_12;
  char local_11;
  
  local_2c = in_ECX;
  FUN_00607c90();
  iVar2 = FUN_006cfd30();
  if (iVar2 < 3) {
    return;
  }
  iVar2 = FUN_006cfd30();
  if (6 < iVar2) {
    return;
  }
  if (((*(char *)(in_ECX + 0x244) != '\0') &&
      (iVar2 = FUN_0051c750(*(undefined4 *)(in_ECX + 0x24c)), iVar2 != 0)) &&
     (cVar1 = FUN_005f6210(), cVar1 == '\0')) {
    return;
  }
  FUN_00412980();
  local_20 = FUN_00404980(0);
  FUN_00404940();
  local_28 = (undefined4 *)thunk_FUN_00505350();
  local_30 = FUN_005bc7f0();
  if (local_30 == 0) {
    return;
  }
  cVar1 = FUN_006902e0();
  if (cVar1 == '\0') {
    return;
  }
  FUN_00602fc0();
  FUN_0053b020();
  local_18 = (int *)FUN_005f6360();
  local_24 = (**(code **)(*local_18 + 0xc))();
  local_5c = FUN_006022f0();
  local_24 = FUN_00602320();
  puVar3 = (undefined4 *)FUN_006dc1c0();
  local_40 = *puVar3;
  local_3c = puVar3[1];
  local_38 = puVar3[2];
  local_34 = puVar3[3];
  local_18 = (int *)FUN_00518cc0(0);
  local_1c = FUN_00518cc0(1);
  fVar7 = (float10)FUN_006db860();
  local_90[0] = (float)fVar7;
  local_90[1] = 0.0;
  local_90[2] = 0.0;
  local_90[3] = 0.0;
  piVar4 = (int *)FUN_0053b000();
  local_54 = (int *)FUN_0053b000();
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (local_54 == (int *)0x0) {
    return;
  }
  local_12 = FUN_00602640(0x800);
  local_11 = FUN_00602640(0x800);
  uVar5 = FUN_00513960();
  puVar3 = (undefined4 *)FUN_00413370(&local_70,uVar5);
  local_90[4] = (float)*puVar3;
  local_7c = puVar3[1];
  local_78 = puVar3[2];
  local_74 = puVar3[3];
  uVar5 = FUN_00513960();
  puVar3 = (undefined4 *)FUN_00413370(&local_70,uVar5);
  local_40 = *puVar3;
  local_3c = puVar3[1];
  local_38 = puVar3[2];
  local_34 = puVar3[3];
  fVar7 = (float10)FUN_00413450();
  local_18 = (int *)(float)fVar7;
  fVar8 = (float10)FUN_00413450();
  fVar7 = (float10)(float)local_18;
  uVar6 = CONCAT22(extraout_var,
                   (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                   (ushort)(fVar8 == fVar7) << 0xe);
  if (fVar8 < fVar7) {
    if (local_12 != '\0') {
      FUN_004112d0();
      FUN_006a6050(0x31);
      FUN_00410e90(0);
      FUN_00411820();
      cVar1 = FUN_006db830();
      if (cVar1 == '\0') {
        uVar5 = FUN_007a24c0(0x4a);
        FUN_00602380(uVar5);
        FUN_00410be0(0x29,local_90,1);
      }
      else {
        if ((*(float *)(local_2c + 0x3470) != 0.0) || (*(float *)(local_2c + 0x3474) != 0.0)) {
          pfVar10 = &local_70;
          puVar9 = local_a0;
          uVar5 = local_5c;
          uVar11 = local_24;
          FUN_00413370(local_b0,local_2c + 0x3470);
          FUN_004d5cb0(puVar9,uVar5);
          FUN_004d5cb0(pfVar10,uVar11);
          FUN_0041c0c0();
          local_50 = local_70 * 0.1;
          local_4c = local_6c * 0.1;
          local_48 = 0;
          local_44 = 0;
          uVar5 = FUN_007a24c0(0x50);
          FUN_00602380(uVar5);
          FUN_00410be0(0x29,&local_50,4);
        }
        *(float *)(local_2c + 0x3470) = local_90[4];
        *(undefined4 *)(local_2c + 0x3474) = local_7c;
        *(undefined4 *)(local_2c + 0x3478) = local_78;
        *(undefined4 *)(local_2c + 0x347c) = local_74;
      }
      local_1c = FUN_007802f0();
      local_18 = (int *)FUN_00780340();
      FUN_007802c0(0);
      FUN_00780310(0);
      (**(code **)(*piVar4 + 0x38))();
      FUN_007802c0(local_1c);
      FUN_00780310(local_18);
      uVar6 = FUN_00411320();
    }
    if (local_11 != '\0') {
      FUN_004112d0();
      FUN_006a6050(0x32);
      FUN_00410e90(0);
      FUN_00411820();
      cVar1 = FUN_006db830();
      if (cVar1 == '\0') {
        uVar5 = FUN_007a24c0(0x4a);
        FUN_00602380(uVar5);
        FUN_00410be0(0x29,local_90,1);
        piVar4 = local_54;
      }
      else {
        if ((*(float *)(local_2c + 0x3480) != 0.0) || (*(float *)(local_2c + 0x3484) != 0.0)) {
          pfVar10 = &local_70;
          puVar9 = local_b0;
          uVar5 = local_5c;
          uVar11 = local_24;
          FUN_00413370(local_a0,(undefined4 *)(local_2c + 0x3480));
          FUN_004d5cb0(puVar9,uVar5);
          FUN_004d5cb0(pfVar10,uVar11);
          FUN_0041c0c0();
          local_50 = local_70 * 0.1;
          local_4c = local_6c * 0.1;
          local_48 = 0;
          local_44 = 0;
          uVar5 = FUN_007a24c0(0x50);
          FUN_00602380(uVar5);
          FUN_00410be0(0x29,&local_50,4);
        }
        *(undefined4 *)(local_2c + 0x3480) = local_40;
        *(undefined4 *)(local_2c + 0x3484) = local_3c;
        *(undefined4 *)(local_2c + 0x3488) = local_38;
        *(undefined4 *)(local_2c + 0x348c) = local_34;
        piVar4 = local_54;
      }
LAB_006e720a:
      local_1c = FUN_007802f0();
      local_18 = (int *)FUN_00780340();
      FUN_007802c0(0);
      FUN_00780310(0);
      (**(code **)(*piVar4 + 0x38))();
      FUN_007802c0(local_1c);
      FUN_00780310(local_18);
      uVar6 = FUN_00411320();
    }
    if (local_12 != '\0') goto LAB_006e7276;
  }
  else {
    if (local_11 != '\0') {
      FUN_004112d0();
      FUN_006a6050(0x31);
      FUN_00410e90(0);
      FUN_00411820();
      cVar1 = FUN_006db830();
      if (cVar1 == '\0') {
        uVar5 = FUN_007a24c0(0x4a);
        FUN_00602380(uVar5);
        FUN_00410be0(0x29,local_90,1);
      }
      else {
        if ((*(float *)(local_2c + 0x3480) != 0.0) || (*(float *)(local_2c + 0x3484) != 0.0)) {
          pfVar10 = &local_70;
          puVar9 = local_b0;
          uVar5 = local_5c;
          uVar11 = local_24;
          FUN_00413370(local_a0,local_2c + 0x3480);
          FUN_004d5cb0(puVar9,uVar5);
          FUN_004d5cb0(pfVar10,uVar11);
          FUN_0041c0c0();
          local_50 = local_70 * 0.1;
          local_4c = local_6c * 0.1;
          local_48 = 0;
          local_44 = 0;
          uVar5 = FUN_007a24c0(0x50);
          FUN_00602380(uVar5);
          FUN_00410be0(0x29,&local_50,4);
        }
        *(undefined4 *)(local_2c + 0x3480) = local_40;
        *(undefined4 *)(local_2c + 0x3484) = local_3c;
        *(undefined4 *)(local_2c + 0x3488) = local_38;
        *(undefined4 *)(local_2c + 0x348c) = local_34;
      }
      local_1c = FUN_007802f0();
      local_18 = (int *)FUN_00780340();
      FUN_007802c0(0);
      FUN_00780310(0);
      (**(code **)(*local_54 + 0x38))();
      FUN_007802c0(local_1c);
      FUN_00780310(local_18);
      uVar6 = FUN_00411320();
    }
    if (local_12 != '\0') {
      FUN_004112d0();
      FUN_006a6050(0x32);
      FUN_00410e90(0);
      FUN_00411820();
      cVar1 = FUN_006db830();
      if (cVar1 == '\0') {
        uVar5 = FUN_007a24c0(0x4a);
        FUN_00602380(uVar5);
        FUN_00410be0(0x29,local_90,1);
      }
      else {
        local_28 = (undefined4 *)(local_2c + 0x3470);
        if ((*(float *)(local_2c + 0x3470) != 0.0) || (*(float *)(local_2c + 0x3474) != 0.0)) {
          pfVar10 = &local_70;
          puVar9 = local_b0;
          uVar5 = local_5c;
          uVar11 = local_24;
          FUN_00413370(local_a0,local_28);
          FUN_004d5cb0(puVar9,uVar5);
          FUN_004d5cb0(pfVar10,uVar11);
          FUN_0041c0c0();
          local_50 = local_70 * 0.1;
          local_4c = local_6c * 0.1;
          local_48 = 0;
          local_44 = 0;
          uVar5 = FUN_007a24c0(0x50);
          FUN_00602380(uVar5);
          FUN_00410be0(0x29,&local_50,4);
        }
        *local_28 = local_90[4];
        local_28[1] = local_7c;
        local_28[2] = local_78;
        local_28[3] = local_74;
      }
      goto LAB_006e720a;
    }
  }
  if (local_11 == '\0') {
    FUN_006902f0(uVar6 & 0xffffff00);
    return;
  }
LAB_006e7276:
  FUN_006902f0(1);
  return;
}

