// rea decompile_all
// name: FUN_006fa6f0
// address: 0x6fa6f0
// body: available
// range: 0x6fa6f0-0x6faaa1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fa6f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16c03;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ed490();
  FUN_00745290();
  FUN_00743f00();
  FUN_005ed1c0(0);
  FUN_005ee3d0();
  FUN_005eda80();
  uVar8 = 0;
  uVar6 = 4;
  uVar5 = 0;
  FUN_005ee3d0(0,4,0);
  FUN_005c6d10(uVar5,uVar6,uVar8);
  uVar8 = 0;
  uVar6 = 5;
  uVar5 = 0;
  FUN_005ee3d0(0,5,0);
  FUN_005c6d10(uVar5,uVar6,uVar8);
  uVar5 = 0;
  FUN_005ee3d0(0);
  FUN_005ee950(uVar5);
  FUN_005f72e0(0x12);
  iVar1 = FUN_004046a0(0x1c0,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_005d27e0();
  }
  uVar9 = 0;
  uVar8 = 0;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ac) = uVar5;
  uVar5 = FUN_00547b90(0,0);
  uVar6 = 5;
  FUN_00607c90(5,uVar5);
  uVar6 = FUN_00605240(uVar6);
  FUN_005d2a10(uVar6,uVar5,uVar8,uVar9);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1ac));
  *(undefined4 *)(in_ECX + 0x2a8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2ac) = 0;
  *(undefined4 *)(in_ECX + 0x214) = 0;
  *(undefined4 *)(in_ECX + 0x218) = 0;
  FUN_00607c90();
  FUN_005ef150();
  iVar1 = FUN_006b9d60();
  iVar2 = FUN_00601c90();
  if (iVar2 == 0) {
    FUN_00663260();
    iVar2 = FUN_00661b20();
    if (iVar2 != 0) goto LAB_006faa60;
  }
  if ((iVar1 == 5) || (iVar1 == 8)) {
    FUN_00663260();
    iVar1 = FUN_00661b20();
    if (iVar1 != 0) goto LAB_006faa60;
    uVar5 = 10;
    goto LAB_006faa8a;
  }
  if (iVar1 == 2) {
LAB_006faa60:
    FUN_006fa1d0(0);
    uVar5 = 8;
    FUN_00607c90(8);
    FUN_00601ab0(uVar5);
    ExceptionList = local_10;
    return;
  }
  FUN_00607c90();
  uVar5 = FUN_006bf3f0();
  switch(uVar5) {
  case 0x14:
    FUN_005d3470(0x4d,4,0);
    iVar1 = *(int *)(in_ECX + 0x8d54);
    fVar4 = (float10)FUN_00671d10();
    iVar2 = *(int *)(in_ECX + 0x8d50);
    fVar7 = (float)((float10)(iVar1 / 2) - fVar4 * (float10)0.5);
    fVar4 = (float10)FUN_00671d00(fVar7);
    FUN_00671ce0((float)((float10)(iVar2 / 2) - fVar4 * (float10)0.5),fVar7);
    *(undefined4 *)(in_ECX + 0x244) = 1;
    FUN_006fa1d0(0x10);
    FUN_00607c90();
    uVar5 = FUN_00601ad0();
    switch(uVar5) {
    case 9:
    case 10:
switchD_006fa9ed_caseD_9:
      *(undefined4 *)(in_ECX + 0x2c0) = 0;
      *(undefined4 *)(in_ECX + 0x2d4) = 5;
      ExceptionList = local_10;
      return;
    case 0xb:
    case 0xc:
switchD_006fa9ed_caseD_b:
      *(undefined4 *)(in_ECX + 0x2c0) = 1;
      *(undefined4 *)(in_ECX + 0x2d4) = 6;
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x15:
    FUN_005d3470(0x4d,4,0);
    iVar1 = *(int *)(in_ECX + 0x8d54);
    fVar4 = (float10)FUN_00671d10();
    iVar2 = *(int *)(in_ECX + 0x8d50);
    fVar7 = (float)((float10)(iVar1 / 2) - fVar4 * (float10)0.5);
    fVar4 = (float10)FUN_00671d00(fVar7);
    FUN_00671ce0((float)((float10)(iVar2 / 2) - fVar4 * (float10)0.5),fVar7);
    *(undefined4 *)(in_ECX + 0x244) = 1;
    FUN_006fa1d0(0xb);
    FUN_00607c90();
    uVar5 = FUN_00601ad0();
    switch(uVar5) {
    case 9:
    case 10:
      goto switchD_006fa9ed_caseD_9;
    case 0xb:
    case 0xc:
      goto switchD_006fa9ed_caseD_b;
    }
    break;
  case 0x16:
    uVar5 = 2;
    goto LAB_006faa8a;
  case 0x18:
    FUN_00663260();
    iVar1 = FUN_00661b20();
    if (iVar1 == 0) {
      ExceptionList = local_10;
      return;
    }
    *(undefined4 *)(in_ECX + 0x2a0) = 1;
    puVar3 = (undefined4 *)FUN_00661c00();
    *(undefined4 *)(in_ECX + 0x8d58) = *puVar3;
    *(undefined4 *)(in_ECX + 0x8d5c) = puVar3[1];
    *(undefined4 *)(in_ECX + 0x8d60) = puVar3[2];
    *(undefined4 *)(in_ECX + 0x8d64) = puVar3[3];
    FUN_00661b30();
    uVar5 = 3;
LAB_006faa8a:
    FUN_006fa1d0(uVar5);
  }
  ExceptionList = local_10;
  return;
}

