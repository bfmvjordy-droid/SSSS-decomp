// rea decompile_all
// name: FUN_00753460
// address: 0x753460
// body: available
// range: 0x753460-0x753a0c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00753460(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [4];
  float local_5c;
  undefined1 local_50 [24];
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00745290();
  *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
  FUN_00752700(param_1);
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_00503f80();
    fVar5 = (float10)FUN_00743880(param_1,*(undefined4 *)(param_1 + 0x150),0xffffffff);
    local_34 = (float)fVar5;
    sVar1 = *(short *)(param_1 + 0x148);
    if (sVar1 == 0) {
      uVar3 = FUN_00513960();
      puVar6 = local_90;
      FUN_0074a980(param_1,puVar6,uVar3);
      puVar2 = (undefined4 *)FUN_00413370(puVar6,uVar3);
      *(undefined4 *)(param_1 + 0x90) = *puVar2;
      *(undefined4 *)(param_1 + 0x94) = puVar2[1];
      *(undefined4 *)(param_1 + 0x98) = puVar2[2];
      *(undefined4 *)(param_1 + 0x9c) = puVar2[3];
      fVar5 = (float10)FUN_004133d0(*(float *)(param_1 + 0x90) * *(float *)(param_1 + 0x90) +
                                    *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0x98));
      *(float *)(param_1 + 0x94) = (float)-fVar5;
      FUN_0041c0c0();
      *(undefined4 *)(param_1 + 0x148) = 1;
      FUN_0045f130(0x7fffffff);
      *(undefined4 *)(param_1 + 0x120) = local_38;
    }
    else if (sVar1 != 1) {
      if (sVar1 != 2) {
        return;
      }
      *(undefined4 *)(param_1 + 0x94) = 0;
      puVar2 = (undefined4 *)FUN_00513960();
      local_20 = *puVar2;
      local_1c = puVar2[1];
      local_18 = puVar2[2];
      local_14 = puVar2[3];
      uVar3 = FUN_0041c1a0(local_c0,&local_20);
      FUN_0045f0f0(local_60,0x3f000000,uVar3);
      FUN_00413370(local_50,&local_20);
      FUN_0041c0c0();
      local_30 = 0;
      local_2c = 0x3f800000;
      local_24 = 0x3f800000;
      local_28 = 0;
      FUN_0041bf80(local_50,&local_30);
      FUN_0041c0c0();
      FUN_00519bc0();
      FUN_00519b60();
      uVar3 = FUN_00742b00(0x12);
      iVar4 = FUN_00425180(uVar3);
      if (*(int *)(param_1 + 0x168) == iVar4) {
        puVar2 = (undefined4 *)FUN_00429690(local_70);
        local_20 = *puVar2;
        local_1c = puVar2[1];
        local_18 = puVar2[2];
        local_14 = puVar2[3];
      }
      uVar3 = FUN_0041c140(local_a0,0x41700000);
      puVar2 = (undefined4 *)FUN_0041c1a0(local_e0,uVar3);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      FUN_00413370(&local_20,param_1 + 0x80);
      local_14 = 0x3f800000;
      FUN_00423d10((undefined4 *)(param_1 + 0x90),&local_20,0x3c23d70a);
      FUN_0041c0c0();
      local_20 = *(undefined4 *)(param_1 + 0x90);
      local_1c = *(undefined4 *)(param_1 + 0x94);
      local_18 = *(undefined4 *)(param_1 + 0x98);
      local_14 = *(undefined4 *)(param_1 + 0x9c);
      FUN_0041c0c0();
      if (*(short *)(param_1 + 0x18e) != 10) {
        puVar2 = (undefined4 *)FUN_0074b2b0(local_80,&local_20,local_34);
        local_30 = *puVar2;
        local_2c = puVar2[1];
        local_28 = puVar2[2];
        local_24 = puVar2[3];
        FUN_0041c180(&local_30);
        *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x80);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x84);
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x88);
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x8c);
      }
      local_34 = *(float *)(param_1 + 0x14c) - local_34;
      *(float *)(param_1 + 0x14c) = local_34;
      if (local_34 < 0.0) {
        *(undefined2 *)(param_1 + 0x148) = 3;
        return;
      }
      return;
    }
    if (*(short *)(param_1 + 0x18e) != 10) {
      puVar2 = (undefined4 *)FUN_0074b370(local_b0,param_1,local_34);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      FUN_0041c180(&local_30);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x3c);
    }
    if (((*(short *)(param_1 + 0x14a) == 0) &&
        (iVar4 = FUN_00757a40(local_60,0,param_1 + 0x30), iVar4 != 0)) &&
       (local_5c = local_5c + 0.3, *(float *)(param_1 + 0x84) < local_5c + 0.1)) {
      *(float *)(param_1 + 0x84) = local_5c;
      *(float *)(param_1 + 0x34) = local_5c;
      *(undefined2 *)(param_1 + 0x14a) = 1;
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
    fVar5 = (float10)FUN_00534fc0(param_1 + 0x118);
    if (((param_3 != 0) && (*(short *)(param_1 + 0x14a) != 0)) || ((float10)45.0 <= fVar5)) {
      if (param_2 == 0) {
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x20;
        *(undefined2 *)(param_1 + 0x148) = 3;
        return;
      }
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x84);
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x8c);
      puVar2 = (undefined4 *)FUN_00513960();
      local_20 = *puVar2;
      local_1c = puVar2[1];
      local_18 = puVar2[2];
      local_14 = puVar2[3];
      FUN_0041c1a0(local_d0,&local_20);
      FUN_00413370(local_50,&local_20);
      FUN_0041c0c0();
      local_30 = 0;
      local_2c = 0x3f800000;
      local_24 = 0x3f800000;
      local_28 = 0;
      FUN_0041bf80(local_50,&local_30);
      FUN_0041c0c0();
      FUN_00519bc0();
      FUN_00519b60();
      uVar3 = FUN_00742b00(0x12);
      iVar4 = FUN_00425180(uVar3);
      if (*(int *)(param_1 + 0x168) == iVar4) {
        puVar2 = (undefined4 *)FUN_00429690(local_f0);
        local_20 = *puVar2;
        local_1c = puVar2[1];
        local_18 = puVar2[2];
        local_14 = puVar2[3];
      }
      *(undefined4 *)(param_1 + 0x90) = local_20;
      *(undefined4 *)(param_1 + 0x94) = local_1c;
      *(undefined4 *)(param_1 + 0x14c) = 0x41000000;
      *(undefined4 *)(param_1 + 0x98) = local_18;
      *(undefined4 *)(param_1 + 0x9c) = local_14;
      *(undefined2 *)(param_1 + 0x148) = 2;
    }
  }
  return;
}

