// rea decompile_all
// name: FUN_0075e220
// address: 0x75e220
// body: available
// range: 0x75e220-0x75e637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075e220(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  float10 fVar5;
  undefined1 *puVar6;
  float fVar7;
  undefined1 local_240 [64];
  undefined1 local_200 [16];
  undefined1 local_1f0 [16];
  undefined1 local_1e0 [16];
  undefined1 local_1d0 [16];
  undefined1 local_1c0 [16];
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [16];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [4];
  float local_11c;
  undefined4 local_114;
  undefined1 local_110 [224];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00757e40(local_120,param_1,PTR_DAT_01ed9538,PTR_DAT_01ed8ea4,0,0);
  if (*(int *)(param_1 + 0xf0) == 0) {
    if (*(int *)(param_1 + 0x100) != 0) {
      uVar2 = FUN_00742b00(0x17);
      uVar2 = FUN_00425180(uVar2);
      FUN_00429db0(local_240,uVar2);
      FUN_004134e0(0,0,0xbf800000,0);
      FUN_00442570(local_240);
      FUN_0041c0c0();
      FUN_0041bf80(&local_20,PTR_DAT_01ed7e14);
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_00519bb0();
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    local_14 = puVar1[3];
    puVar1 = (undefined4 *)FUN_0074af30(local_130);
    local_30 = *puVar1;
    local_2c = puVar1[1];
    local_28 = puVar1[2];
    local_24 = puVar1[3];
  }
  uVar2 = *(undefined4 *)(param_1 + 0x168);
  puVar6 = local_120;
  FUN_00519b60(puVar6,uVar2);
  FUN_004cfb30(puVar6,uVar2);
  switch(*(undefined4 *)(param_3 + 0x14)) {
  case 0:
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    fVar5 = fVar5 + (float10)0.1;
    puVar6 = local_130;
    uVar2 = *(undefined4 *)(param_2 + 0x60);
    puVar4 = local_200;
    goto LAB_0075e397;
  case 1:
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    FUN_00423d10(&local_20,&local_30,(float)fVar5);
    FUN_0041c0c0();
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    fVar7 = (float)(fVar5 + (float10)0.1);
    puVar6 = local_1f0;
    uVar2 = *(undefined4 *)(param_2 + 0x60);
    puVar4 = local_160;
    break;
  case 2:
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    fVar7 = (float)fVar5;
    uVar2 = FUN_00429690(local_1c0);
    FUN_00423d10(&local_20,uVar2,fVar7);
    FUN_0041c0c0();
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    fVar7 = (float)(fVar5 + (float10)0.1);
    puVar6 = local_180;
    uVar2 = *(undefined4 *)(param_2 + 0x60);
    puVar4 = local_140;
    break;
  case 3:
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    fVar7 = (float)fVar5;
    puVar1 = &local_30;
    uVar2 = FUN_00429690(local_1a0);
    FUN_00423d10(uVar2,puVar1,fVar7);
    FUN_0041c0c0();
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    fVar5 = fVar5 + (float10)0.1;
    puVar6 = local_1e0;
    uVar2 = *(undefined4 *)(param_2 + 0x60);
    puVar4 = local_150;
LAB_0075e397:
    fVar7 = (float)fVar5;
    break;
  case 4:
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    fVar7 = (float)fVar5;
    uVar2 = FUN_00429690(local_170);
    uVar3 = FUN_00429690(local_190);
    FUN_00423d10(uVar3,uVar2,fVar7);
    FUN_0041c0c0();
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    fVar7 = (float)(fVar5 + (float10)0.1);
    puVar6 = local_1b0;
    FUN_0041c140(local_1d0,*(undefined4 *)(param_2 + 0x60));
    uVar2 = FUN_0041c140(puVar6,fVar7);
    FUN_0041c180(uVar2);
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    local_11c = (float)((fVar5 - (float10)0.2) + (float10)local_11c);
    local_114 = 0x3f800000;
    goto LAB_0075e5f1;
  default:
    *(undefined4 *)(param_3 + 0x18) = 0;
LAB_0075e5f1:
    *(undefined4 *)(param_3 + 0x14) = 0;
    goto LAB_0075e5f8;
  }
  FUN_0041c140(puVar4,uVar2);
  uVar2 = FUN_0041c140(puVar6,fVar7);
  FUN_0041c180(uVar2);
  FUN_00722050();
  fVar5 = (float10)FUN_00721f20();
  *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
  local_11c = (float)((fVar5 - (float10)0.2) + (float10)local_11c);
  local_114 = 0x3f800000;
LAB_0075e5f8:
  uVar2 = *(undefined4 *)(param_1 + 0x168);
  puVar6 = local_110;
  FUN_00519b60(puVar6,uVar2);
  FUN_004cfb30(puVar6,uVar2);
  puVar6 = local_120;
  FUN_00739d40(puVar6);
  FUN_007390d0(puVar6);
  return 0;
}

