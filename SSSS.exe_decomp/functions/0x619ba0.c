// rea decompile_all
// name: FUN_00619ba0
// address: 0x619ba0
// body: available
// range: 0x619ba0-0x619d8c inclusive
// range: 0x619d90-0x61a080 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00619ba0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *in_ECX;
  byte *pbVar8;
  char *pcVar9;
  bool bVar10;
  float10 fVar11;
  byte *local_a4;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  int local_28;
  byte *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_70 + 0x6c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f1034f;
  local_1c = ExceptionList;
  local_a4 = (byte *)0x619bde;
  ExceptionList = &local_1c;
  local_24 = in_ECX;
  iVar2 = FUN_00619870();
  if (iVar2 != -0x3c) {
    ExceptionList = local_1c;
    return 0;
  }
  local_a4 = (byte *)0x619bee;
  FUN_00619940();
  local_28 = *(int *)(in_ECX + 4);
  local_a4 = PTR_DAT_01ed7834;
  puVar3 = (undefined4 *)FUN_00619b00(local_70,"PositionA");
  local_50 = *puVar3;
  local_4c = puVar3[1];
  local_48 = puVar3[2];
  local_44 = puVar3[3];
  local_a4 = (byte *)0x619c29;
  iVar2 = FUN_006198a0();
  while (iVar2 == 0) {
    local_a4 = (byte *)0x619c37;
    local_a4 = (byte *)FUN_006198d0();
    FUN_00413510();
    local_a4 = (byte *)0x619c47;
    local_28 = FUN_006198b0();
    if (local_28 == 0) goto LAB_00619cbd;
    local_a4 = (byte *)0x619c57;
    iVar2 = FUN_00619900();
    if (iVar2 == 0) goto LAB_00619cbd;
    local_a4 = (byte *)0x619c62;
    iVar2 = FUN_006198a0();
  }
  local_a4 = (byte *)0x619c6f;
  iVar2 = FUN_006198c0();
  if (iVar2 == 0) {
LAB_00619c8e:
    local_a4 = (byte *)0x619c95;
    iVar2 = FUN_00619910();
    local_30 = iVar2;
  }
  else {
    local_a4 = (byte *)0x619c7a;
    iVar2 = FUN_006198c0();
    local_30 = iVar2;
    if (iVar2 == 0) goto LAB_00619c8e;
    local_a4 = (byte *)0x619c8a;
    iVar4 = FUN_00619900();
    if (iVar4 != 0) goto LAB_00619c8e;
  }
  if (iVar2 == 0) goto LAB_00619c9e;
  local_a4 = (byte *)0x619ce3;
  iVar2 = FUN_006198f0();
  if (iVar2 == 0) {
    local_24[0xc] = 0;
    local_24[0xd] = 0;
    local_24[0xe] = 0;
    local_24[0xf] = 0;
    ExceptionList = local_1c;
    return 0;
  }
  local_a4 = (byte *)0x0;
  pbVar5 = (byte *)FUN_00619b60("Object");
  local_a4 = (byte *)0x619d25;
  local_2c = FUN_00617c30();
  pbVar8 = &DAT_01186d94;
  pbVar6 = pbVar5;
  do {
    bVar1 = *pbVar6;
    bVar10 = bVar1 < *pbVar8;
    if (bVar1 != *pbVar8) {
LAB_00619d51:
      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_00619d56;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar10 = bVar1 < pbVar8[1];
    if (bVar1 != pbVar8[1]) goto LAB_00619d51;
    pbVar6 = pbVar6 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar1 != 0);
  iVar2 = 0;
LAB_00619d56:
  if (iVar2 != 0) {
    local_a4 = pbVar5;
    FUN_00619890();
    local_2c = FUN_00654620();
  }
  pbVar6 = local_24;
  if (local_2c == 0) {
LAB_00619dd2:
    pbVar6[0xc] = 0;
    pbVar6[0xd] = 0;
    pbVar6[0xe] = 0;
    pbVar6[0xf] = 0;
    ExceptionList = local_1c;
    return 0;
  }
  local_a4 = (byte *)0x0;
  local_a4 = (byte *)FUN_00619b60(&DAT_01186d9c);
  pcVar9 = "@parent";
  pbVar5 = local_a4;
  do {
    bVar1 = *pbVar5;
    bVar10 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_00619db0:
      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_00619db5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar10 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_00619db0;
    pbVar5 = pbVar5 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  iVar2 = 0;
LAB_00619db5:
  if (iVar2 == 0) {
    local_a4 = (byte *)0x619dc1;
    iVar2 = FUN_006198b0();
  }
  else {
    iVar2 = FUN_00642c10();
  }
  if (iVar2 == 0) goto LAB_00619dd2;
  local_a4 = PTR_DAT_01ed7834;
  puVar3 = (undefined4 *)FUN_00619b00(local_70,"PositionB");
  local_60 = *puVar3;
  local_5c = puVar3[1];
  local_58 = puVar3[2];
  local_54 = puVar3[3];
  local_a4 = (byte *)0x619e23;
  iVar2 = FUN_006198a0();
  while (iVar2 == 0) {
    local_a4 = (byte *)0x619e2e;
    local_a4 = (byte *)FUN_006198d0();
    FUN_00413510();
    local_a4 = (byte *)0x619e3e;
    iVar2 = FUN_006198b0();
    if (iVar2 == 0) goto LAB_00619dd2;
    local_a4 = (byte *)0x619e4b;
    iVar2 = FUN_00619900();
    if (iVar2 == 0) goto LAB_00619dd2;
    local_a4 = (byte *)0x619e56;
    iVar2 = FUN_006198a0();
  }
  local_a4 = (byte *)0x619e61;
  iVar2 = FUN_006198c0();
  if (iVar2 == 0) {
LAB_00619e80:
    local_a4 = (byte *)0x619e87;
    iVar2 = FUN_00619910();
    local_2c = iVar2;
  }
  else {
    local_a4 = (byte *)0x619e6c;
    iVar2 = FUN_006198c0();
    local_2c = iVar2;
    if (iVar2 == 0) goto LAB_00619e80;
    local_a4 = (byte *)0x619e7c;
    iVar4 = FUN_00619900();
    if (iVar4 != 0) goto LAB_00619e80;
  }
  if (iVar2 == 0) {
LAB_00619cbd:
    local_24[0xc] = 0;
    local_24[0xd] = 0;
    local_24[0xe] = 0;
    local_24[0xf] = 0;
    ExceptionList = local_1c;
    return 0;
  }
  local_a4 = (byte *)0x619e9b;
  iVar2 = FUN_006198f0();
  if (iVar2 != 0) {
    pbVar6 = (byte *)0x0;
    local_a4 = (byte *)0x619eb0;
    iVar2 = FUN_00619870();
    if (iVar2 == -0x3c) {
      local_a4 = (byte *)0x60;
      local_34 = (undefined1 *)FUN_00619990();
      local_14 = 0;
      if (local_34 != (undefined1 *)0x0) {
        local_a4 = (byte *)0x0;
        pbVar6 = (byte *)FUN_00df9800(local_30,local_2c);
      }
      local_a4 = (byte *)0x0;
      local_14 = 0xffffffff;
      local_a4 = (byte *)FUN_0060fa00(local_60,local_5c,local_58);
      uVar7 = FUN_0060fa00(local_50,local_4c,local_48,0);
      FUN_00df9990(uVar7);
      local_a4 = (byte *)0xbf800000;
      fVar11 = (float10)FUN_00619ad0("Length");
      if (fVar11 < (float10)0) {
        local_a4 = (byte *)0x619f68;
        local_a4 = (byte *)FUN_006198e0();
        FUN_004135f0(&local_50);
        local_a4 = (byte *)0x619f7c;
        local_a4 = (byte *)FUN_006198e0();
        FUN_004135f0(&local_60);
        local_a4 = (byte *)&local_50;
        fVar11 = (float10)FUN_00429d90();
      }
      local_a4 = (byte *)(float)fVar11;
      FUN_00619840();
      pbVar5 = local_24;
      local_a4 = (byte *)0x0;
      fVar11 = (float10)FUN_00619ad0("Strength");
      local_a4 = (byte *)(float)fVar11;
      FUN_00619820();
      local_a4 = (byte *)0x0;
      fVar11 = (float10)FUN_00619ad0("Damping");
      local_a4 = (byte *)(float)fVar11;
      FUN_00619830();
      local_a4 = (byte *)0x1;
      iVar2 = FUN_00619aa0("On Compression");
      local_34 = (undefined1 *)&local_a4;
      FUN_00535180(iVar2 != 0);
      FUN_00619850();
      local_a4 = (byte *)0x1;
      iVar2 = FUN_00619aa0("On Extension");
      local_34 = (undefined1 *)&local_a4;
      FUN_00535180(iVar2 != 0);
      FUN_00619860();
      if (pbVar6 != (byte *)0x0) {
        local_a4 = pbVar5;
        FUN_00619810();
        local_a4 = pbVar6;
        FUN_00617c30();
        FUN_00619890();
        FUN_00619880();
        FUN_00c489d0();
        local_a4 = (byte *)0x61a066;
        FUN_00536040();
      }
    }
    *(byte **)(local_24 + 0xc) = pbVar6;
    ExceptionList = local_1c;
    return (int)pbVar6;
  }
LAB_00619c9e:
  local_24[0xc] = 0;
  local_24[0xd] = 0;
  local_24[0xe] = 0;
  local_24[0xf] = 0;
  ExceptionList = local_1c;
  return 0;
}

