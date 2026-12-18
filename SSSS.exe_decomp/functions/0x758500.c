// rea decompile_all
// name: FUN_00758500
// address: 0x758500
// body: available
// range: 0x758500-0x758838 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00758500(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  float fVar7;
  undefined1 local_1a0 [16];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined4 local_120;
  float local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_14;
  
  FUN_00757e40(&local_120,param_1,PTR_DAT_01ed9538,PTR_DAT_01ed8ea4,0,0);
  uVar3 = *(undefined4 *)(param_1 + 0x168);
  puVar2 = &local_120;
  FUN_00519b60(puVar2,uVar3);
  FUN_004cfb30(puVar2,uVar3);
  iVar1 = FUN_00757a40(&local_30,0,&local_120);
  if (iVar1 != 0) {
    local_2c = local_2c + 1.0;
    iVar1 = FUN_0051bce0();
    if (iVar1 == 0) {
      if (local_11c < local_2c) {
        local_11c = local_2c;
      }
    }
    else {
      local_120 = local_30;
      local_11c = local_2c;
      local_118 = local_28;
      local_114 = local_24;
    }
  }
  puVar2 = (undefined4 *)FUN_00519bb0();
  local_30 = *puVar2;
  local_2c = (float)puVar2[1];
  local_28 = puVar2[2];
  local_24 = puVar2[3];
  iVar1 = *(int *)(param_3 + 0x14);
  if (iVar1 == 0) {
    FUN_00722050();
    fVar4 = (float10)FUN_00721f20();
    fVar7 = (float)(fVar4 + (float10)0.1);
    puVar6 = local_160;
    FUN_0041c140(local_180,*(undefined4 *)(param_2 + 0x60));
    uVar3 = FUN_0041c140(puVar6,fVar7);
    FUN_0041c180(uVar3);
    FUN_00722050();
    fVar4 = (float10)FUN_00721f20();
    fVar4 = fVar4 * (float10)0.5;
  }
  else {
    if (iVar1 == 1) {
      fVar4 = (float10)FUN_0074c060(&local_30);
      local_14 = (float)fVar4;
      FUN_00722050();
      fVar4 = (float10)FUN_00721f20();
      fVar4 = (float10)FUN_00413a60((float)(fVar4 * (float10)40.0 + (float10)100.0));
      puVar2 = (undefined4 *)FUN_0074afa0(local_130,0,(float)(fVar4 + (float10)local_14));
      local_110 = *puVar2;
      local_10c = puVar2[1];
      local_108 = puVar2[2];
      local_104 = puVar2[3];
      FUN_00722050();
      fVar4 = (float10)FUN_00721f20();
      fVar4 = fVar4 + (float10)0.1;
      puVar6 = local_170;
      uVar3 = *(undefined4 *)(param_2 + 0x60);
      puVar5 = local_140;
    }
    else {
      if (iVar1 != 2) {
        return 0;
      }
      fVar4 = (float10)FUN_0074c060(&local_30);
      local_14 = (float)fVar4;
      FUN_00722050();
      fVar4 = (float10)FUN_00721f20();
      fVar4 = (float10)FUN_00413a60((float)(fVar4 * (float10)40.0 + (float10)100.0));
      puVar2 = (undefined4 *)FUN_0074afa0(local_190,0,(float)((float10)local_14 - fVar4));
      local_110 = *puVar2;
      local_10c = puVar2[1];
      local_108 = puVar2[2];
      local_104 = puVar2[3];
      FUN_00722050();
      fVar4 = (float10)FUN_00721f20();
      fVar4 = fVar4 + (float10)0.1;
      puVar6 = local_1a0;
      uVar3 = *(undefined4 *)(param_2 + 0x60);
      puVar5 = local_150;
    }
    fVar7 = (float)fVar4;
    FUN_0041c140(puVar5,uVar3);
    uVar3 = FUN_0041c140(puVar6,fVar7);
    FUN_0041c180(uVar3);
    FUN_00722050();
    fVar4 = (float10)FUN_00721f20();
    fVar4 = fVar4 + (float10)0.125;
  }
  *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
  uVar3 = *(undefined4 *)(param_1 + 0x168);
  local_11c = (float)(fVar4 + (float10)local_11c);
  puVar2 = &local_110;
  local_114 = 0x3f800000;
  FUN_00519b60(puVar2,uVar3);
  FUN_004cfb30(puVar2,uVar3);
  puVar2 = &local_120;
  FUN_00739d40(puVar2);
  FUN_007390d0(puVar2);
  return 0;
}

