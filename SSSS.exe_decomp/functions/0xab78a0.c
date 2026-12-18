// rea decompile_all
// name: FUN_00ab78a0
// address: 0xab78a0
// body: available
// range: 0xab78a0-0xab7bac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab78a0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_60;
  undefined1 local_50 [24];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [12];
  
  FUN_00ab7450(param_1,param_2,param_3);
  FUN_00e737c0(param_2,"atoms");
  FUN_00e739f0(param_1);
  FUN_00e737c0(local_50,"motorActive");
  pcVar2 = (char *)FUN_00e73860(0);
  if (*pcVar2 != '\0') {
    FUN_00e737c0(local_50,"motor");
    piVar3 = (int *)FUN_00e73830(0);
    local_60 = 1;
    if (*piVar3 != 0) goto LAB_00ab7929;
  }
  local_60 = 0;
LAB_00ab7929:
  FUN_00e737c0(local_50,"motor");
  FUN_00e737c0(local_50,"targetAngle");
  puVar4 = (undefined4 *)FUN_00e73830(0);
  puVar5 = (undefined4 *)FUN_00e73870(0);
  uVar6 = *puVar5;
  uVar13 = *puVar4;
  uVar12 = 0x10;
  uVar11 = 0x44;
  uVar10 = 0x40;
  uVar9 = 0;
  puVar8 = local_20;
  uVar14 = local_60;
  FUN_00e739a0(local_28,"angMotor");
  FUN_00e73a10(puVar8);
  FUN_00ab6620(uVar14,uVar9,uVar10,uVar11,uVar12,uVar6,uVar13);
  FUN_00e737c0(local_50,"motor");
  piVar3 = (int *)FUN_00e73830(0);
  if (*piVar3 != 0) {
    puVar8 = local_20;
    FUN_00e739a0(local_28,"angMotor");
    uVar6 = FUN_00e73a10(puVar8);
    FUN_00e737c0(uVar6,"motor");
    puVar8 = local_30;
    FUN_00e739a0(local_38,"angMotor");
    uVar6 = FUN_00e73a10(puVar8);
    FUN_00e737c0(uVar6,"motor");
    iVar1 = *param_3;
    puVar4 = (undefined4 *)FUN_00e73830(0);
    uVar6 = FUN_00e73820();
    (**(code **)(iVar1 + 0x18))(*puVar4,uVar6);
  }
  FUN_00e737c0(local_50,"maxFrictionTorque");
  puVar4 = (undefined4 *)FUN_00e73870(0);
  uVar6 = *puVar4;
  uVar14 = 1;
  uVar7 = (uint)((char)local_60 == '\0');
  uVar13 = 0;
  puVar8 = local_20;
  FUN_00e739a0(local_28,"angFriction");
  FUN_00e73a10(puVar8);
  FUN_00ab6550(uVar7,uVar13,uVar14,uVar6);
  FUN_00e737c0(local_50,"ignoreLimits");
  pcVar2 = (char *)FUN_00e73860(0);
  if (*pcVar2 == '\0') {
    FUN_00e737c0(local_50,"maxAngle");
    puVar4 = (undefined4 *)FUN_00e73870(0);
    uVar6 = *puVar4;
  }
  else {
    uVar6 = 0x56b5e621;
  }
  FUN_00e737c0(local_50,"ignoreLimits");
  pcVar2 = (char *)FUN_00e73860(0);
  if (*pcVar2 == '\0') {
    FUN_00e737c0(local_50,"minAngle");
    puVar4 = (undefined4 *)FUN_00e73870(0);
    uVar13 = *puVar4;
  }
  else {
    uVar13 = 0xd6b5e621;
  }
  FUN_00e737c0(local_50,"angularLimitsTauFactor");
  puVar4 = (undefined4 *)FUN_00e73870(0);
  uVar14 = *puVar4;
  puVar8 = auStack_18;
  uVar10 = 0;
  uVar9 = 1;
  FUN_00e739a0(auStack_10,"angLimit");
  FUN_00e73a10(puVar8);
  FUN_00ab6220(uVar9,uVar10,uVar13,uVar6,uVar14);
  return;
}

