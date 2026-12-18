// rea decompile_all
// name: FUN_00523770
// address: 0x523770
// body: available
// range: 0x523770-0x523b29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00523770(float param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  float fVar10;
  undefined1 *puVar11;
  float fVar12;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [28];
  undefined4 *local_14;
  
  if (*(int *)(in_ECX + 0x158) == 0) {
    if (*(int *)(in_ECX + 0x198) != 0) {
      iVar4 = *(int *)(in_ECX + 0x1a0);
      if (iVar4 == 2) {
        FUN_00522bf0();
      }
      else if (iVar4 == 3) {
        FUN_00522a40(1);
      }
      else if (iVar4 == 4) {
        FUN_00522b00(1);
      }
      *(undefined4 *)(in_ECX + 0x198) = 0;
    }
    puVar1 = (undefined4 *)(in_ECX + 0x120);
    iVar4 = FUN_007215b0(puVar1);
    if (iVar4 == 0) {
      *(undefined4 *)(in_ECX + 0xf0) = *puVar1;
      *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x124);
      *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x128);
      *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 300);
      puVar3 = PTR_DAT_01ed7834;
      *puVar1 = *(undefined4 *)PTR_DAT_01ed7834;
      *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(puVar3 + 4);
      *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(puVar3 + 8);
      *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(puVar3 + 0xc);
    }
    puVar1 = (undefined4 *)(in_ECX + 0x160);
    iVar4 = FUN_007215b0(puVar1);
    if (iVar4 == 0) {
      *(undefined4 *)(in_ECX + 0xf0) = *puVar1;
      *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x168);
      puVar3 = PTR_DAT_01ed7834;
      *puVar1 = *(undefined4 *)PTR_DAT_01ed7834;
      *(undefined4 *)(in_ECX + 0x164) = *(undefined4 *)(puVar3 + 4);
      *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(puVar3 + 8);
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(puVar3 + 0xc);
    }
    puVar1 = (undefined4 *)(in_ECX + 0xf0);
    iVar4 = FUN_007215b0(puVar1);
    if (iVar4 != 0) {
      local_14 = (undefined4 *)(in_ECX + 0x100);
      iVar4 = FUN_007215b0(local_14);
      puVar3 = PTR_DAT_01ed7834;
      if ((((iVar4 != 0) && (*(int *)(in_ECX + 0x148) == 0)) && (*(int *)(in_ECX + 0x14c) == 0)) &&
         ((*(int *)(in_ECX + 0x150) == 0 && (*(int *)(in_ECX + 0x154) == 0)))) {
        *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)PTR_DAT_01ed7834;
        *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(puVar3 + 4);
        *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(puVar3 + 8);
        *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(puVar3 + 0xc);
        puVar3 = PTR_DAT_01ed7834;
        *puVar1 = *(undefined4 *)PTR_DAT_01ed7834;
        *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(puVar3 + 4);
        *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(puVar3 + 8);
        *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(puVar3 + 0xc);
        puVar3 = PTR_DAT_01ed7834;
        *local_14 = *(undefined4 *)PTR_DAT_01ed7834;
        local_14[1] = *(undefined4 *)(puVar3 + 4);
        local_14[2] = *(undefined4 *)(puVar3 + 8);
        local_14[3] = *(undefined4 *)(puVar3 + 0xc);
        return;
      }
    }
    fVar10 = 0.0;
    if (param_2 == 0) {
      fVar12 = fVar10;
    }
    else {
      fVar12 = -98.0;
    }
    *(float *)(in_ECX + 0x104) = fVar12;
    if (*(int *)(in_ECX + 0x148) != 0) {
      if (0.0 < *(float *)(in_ECX + 0x134)) {
        fVar10 = -*(float *)(in_ECX + 0x134);
      }
      *(float *)(in_ECX + 0x104) = fVar10;
    }
    if (*(int *)(in_ECX + 0x150) != 0) {
      if (*(int *)(in_ECX + 0x154) == 0) {
        fVar10 = *(float *)(in_ECX + 0x138);
      }
      else {
        fVar10 = *(float *)(in_ECX + 0x13c);
      }
      *(float *)(in_ECX + 0x104) = *(float *)(in_ECX + 0x104) - fVar10;
    }
    puVar11 = local_40;
    puVar9 = local_50;
    fVar10 = param_1;
    fVar12 = param_1;
    FUN_0045f0f0(local_60,0x3f000000,in_ECX + 0x100,puVar9,param_1,puVar11,param_1);
    FUN_0041c140(puVar9,fVar10);
    uVar5 = FUN_0041c140(puVar11,fVar12);
    puVar11 = local_70;
    FUN_0041c140(local_80,param_1);
    puVar6 = (undefined4 *)FUN_0041c1a0(puVar11,uVar5);
    puVar7 = (undefined4 *)(in_ECX + 0xe0);
    *puVar7 = *puVar6;
    *(undefined4 *)(in_ECX + 0xe4) = puVar6[1];
    *(undefined4 *)(in_ECX + 0xe8) = puVar6[2];
    *(undefined4 *)(in_ECX + 0xec) = puVar6[3];
    if (10.0 <= *(float *)(in_ECX + 0x54)) {
      uVar8 = FUN_005226c0();
      puVar7 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 == 0) {
        *(undefined4 *)(in_ECX + 0xe4) = 0;
      }
    }
    FUN_0041c180(puVar7);
    FUN_0041c180(in_ECX + 0xe0);
    uVar5 = FUN_0041c140(local_80,param_1);
    FUN_0041c180(uVar5);
    if (*(int *)(in_ECX + 0x14c) == 0) {
      uVar5 = 0x43480000;
      uVar2 = 0x43480000;
    }
    else {
      uVar5 = *(undefined4 *)(in_ECX + 0x130);
      uVar2 = *(undefined4 *)(in_ECX + 0x130);
    }
    FUN_004134e0(uVar2,0,uVar5,0);
    iVar4 = FUN_00721e00(puVar1,local_30,param_1);
    if (iVar4 != 0) {
      *(undefined4 *)(in_ECX + 0x14c) = 0;
      *(undefined4 *)(in_ECX + 0xf8) = 0;
      *puVar1 = 0;
      *(undefined4 *)(in_ECX + 0x108) = 0;
      *(undefined4 *)(in_ECX + 0x100) = 0;
      *(undefined4 *)(in_ECX + 0x130) = 0;
    }
  }
  else if (0.0 < param_1) {
    FUN_005226e0(1);
    FUN_00523520(in_ECX + 0x80,1);
    *(undefined4 *)(in_ECX + 0x158) = 0;
    return;
  }
  return;
}

