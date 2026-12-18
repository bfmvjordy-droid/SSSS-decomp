// rea decompile_all
// name: FUN_0079f7d0
// address: 0x79f7d0
// body: available
// range: 0x79f7d0-0x79fc15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079f7d0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 local_1a0 [4];
  undefined4 local_190;
  undefined4 local_180;
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [32];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [16];
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined1 local_94 [16];
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f1929b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_64 = FUN_00607c90();
  FUN_0079d9d0();
  local_14 = 0;
  puVar2 = (undefined4 *)FUN_0045ef00();
  local_60 = *puVar2;
  local_5c = (float)puVar2[1];
  local_58 = puVar2[2];
  local_54 = puVar2[3];
  puVar2 = (undefined4 *)FUN_006022f0();
  puVar6 = local_1a0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar4 = 1;
  if (param_3 == 0) {
    iVar4 = FUN_00602fc0();
    FUN_00518cc0(0);
    FUN_0053b000();
  }
  if (0 < iVar4) {
    iVar5 = 1;
    local_68 = iVar4;
    do {
      uVar8 = 0;
      FUN_00519bc0(0);
      uVar8 = FUN_00519b70(uVar8);
      puVar2 = &local_b0;
      FUN_00519bc0(puVar2,uVar8);
      FUN_00519b60();
      FUN_004cfb30(puVar2,uVar8);
      uVar8 = FUN_00413370(local_150,&local_60);
      FUN_0041c000(uVar8);
      FUN_00519bc0();
      iVar3 = FUN_00770010();
      fVar1 = local_ac - *(float *)(iVar3 + 4);
      if (fVar1 != 0.0) {
        fVar7 = (float10)FUN_00429070(fVar1,0x3f333333);
        local_84 = (float)fVar7;
        FUN_00519bc0();
        iVar3 = FUN_00770010();
        local_ac = *(float *)(iVar3 + 4) + local_84;
        local_48 = local_60;
        local_44 = local_5c + 0.05;
        local_40 = local_58;
        local_3c = local_b0;
        FUN_00519bc0();
        iVar3 = FUN_00770010();
        local_38 = *(float *)(iVar3 + 4) + 0.05;
        local_34 = local_a8;
        FUN_0079f6d0(&local_48);
      }
      uVar8 = FUN_0041c140(local_100,param_4);
      puVar2 = (undefined4 *)FUN_0041c1a0(local_140,uVar8);
      local_80 = *puVar2;
      local_7c = puVar2[1];
      local_78 = puVar2[2];
      local_74 = puVar2[3];
      FUN_004134e0(local_1a0[0],local_190,local_180,0);
      FUN_0041c0c0();
      puVar2 = (undefined4 *)FUN_0041c140(local_120,_DAT_01b001f4);
      local_d0 = *puVar2;
      local_cc = puVar2[1];
      local_c8 = puVar2[2];
      local_c4 = puVar2[3];
      FUN_0041c120(_DAT_01b001f0);
      local_48 = local_60;
      local_44 = local_5c;
      local_40 = local_58;
      local_3c = local_80;
      local_38 = (float)local_7c;
      local_34 = local_78;
      FUN_0079f6d0(&local_48);
      puVar2 = (undefined4 *)FUN_0041c1a0(local_160,local_c0);
      local_48 = *puVar2;
      local_44 = (float)puVar2[1];
      local_40 = puVar2[2];
      local_24 = puVar2[3];
      local_30 = local_48;
      local_2c = local_44;
      local_28 = local_40;
      puVar2 = (undefined4 *)FUN_0041c1a0(local_f0,&local_d0);
      local_3c = *puVar2;
      local_38 = (float)puVar2[1];
      local_34 = puVar2[2];
      local_24 = puVar2[3];
      local_30 = local_3c;
      local_2c = local_38;
      local_28 = local_34;
      FUN_0079f6d0(&local_48);
      puVar2 = (undefined4 *)FUN_00413370(local_110,local_c0);
      local_48 = *puVar2;
      local_44 = (float)puVar2[1];
      local_40 = puVar2[2];
      local_24 = puVar2[3];
      local_30 = local_48;
      local_2c = local_44;
      local_28 = local_40;
      puVar2 = (undefined4 *)FUN_00413370(local_130,&local_d0);
      local_3c = *puVar2;
      local_38 = (float)puVar2[1];
      local_34 = puVar2[2];
      local_24 = puVar2[3];
      local_30 = local_3c;
      local_2c = local_38;
      local_28 = local_34;
      FUN_0079f6d0(&local_48);
      if ((iVar5 < iVar4) && (iVar3 = FUN_00518cc0(iVar5), iVar3 != 0)) {
        FUN_0053b000();
      }
      iVar5 = iVar5 + 1;
      local_68 = local_68 + -1;
    } while (local_68 != 0);
  }
  FUN_006573b0(local_94,0);
  local_14 = 0xffffffff;
  thunk_FUN_0079ed80();
  ExceptionList = local_1c;
  return;
}

