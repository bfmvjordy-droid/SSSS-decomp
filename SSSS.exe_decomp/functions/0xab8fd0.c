// rea decompile_all
// name: FUN_00ab8fd0
// address: 0xab8fd0
// body: available
// range: 0xab8fd0-0xab942c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab8fd0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int local_90;
  int local_8c [2];
  int local_84 [2];
  undefined1 local_7c [16];
  undefined1 local_6c [16];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined4 local_4c [18];
  
  FUN_00ab8750(param_1,param_2,param_3);
  FUN_00e737c0(param_2,"atoms");
  FUN_00e739f0(param_2);
  FUN_00e739f0(param_1);
  FUN_00e737c0(local_6c,"targetFrameAinB");
  puVar1 = (undefined4 *)FUN_00e73930(0);
  puVar7 = local_4c + 3;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar7 = puVar7 + 1;
  }
  piVar4 = &local_90;
  pcVar10 = "MOTOR_TWIST";
  puVar2 = local_7c;
  FUN_009bd680("MotorIndex");
  FUN_009dce20(puVar2,pcVar10,piVar4);
  piVar4 = local_8c;
  pcVar10 = "MOTOR_PLANE";
  puVar2 = local_7c;
  FUN_009bd680("MotorIndex");
  FUN_009dce20(puVar2,pcVar10,piVar4);
  piVar4 = local_84;
  pcVar10 = "MOTOR_CONE";
  puVar2 = local_7c;
  FUN_009bd680("MotorIndex");
  FUN_009dce20(puVar2,pcVar10,piVar4);
  FUN_00e737c0(local_6c,"twistMotor");
  puVar1 = (undefined4 *)FUN_00e73830(0);
  local_4c[local_90] = *puVar1;
  FUN_00e737c0(local_6c,"planeMotor");
  puVar1 = (undefined4 *)FUN_00e73830(0);
  local_4c[local_8c[0]] = *puVar1;
  FUN_00e737c0(local_6c,"coneMotor");
  puVar1 = (undefined4 *)FUN_00e73830(0);
  local_4c[local_84[0]] = *puVar1;
  FUN_00e737c0(local_6c,"motorsActive");
  puVar2 = (undefined1 *)FUN_00e73860(0);
  puVar1 = local_4c;
  puVar7 = local_4c + 3;
  uVar9 = 100;
  uVar8 = 0x60;
  local_90 = CONCAT31(local_90._1_3_,*puVar2);
  puVar2 = local_7c;
  iVar5 = local_90;
  FUN_00e739a0(local_84,"ragdollMotors");
  uVar3 = FUN_00e73a10(puVar2);
  FUN_00ab6750(uVar3,iVar5,uVar8,uVar9,puVar7,puVar1);
  piVar4 = local_84;
  FUN_00e739a0(local_8c,"ragdollMotors");
  uVar3 = FUN_00e73a10(piVar4);
  FUN_00e737c0(uVar3,"motors");
  piVar4 = (int *)FUN_00e73830(0);
  if (*piVar4 != 0) {
    piVar4 = local_8c;
    FUN_00e739a0(local_5c,"ragdollMotors");
    uVar3 = FUN_00e73a10(piVar4);
    FUN_00e737c0(uVar3,"motors");
    puVar2 = local_54;
    FUN_00e739a0(local_4c,"ragdollMotors");
    uVar3 = FUN_00e73a10(puVar2);
    FUN_00e737c0(uVar3,"motors");
    puVar1 = (undefined4 *)FUN_00e73830(0);
    iVar5 = *param_3;
    uVar3 = FUN_00e73820();
    (**(code **)(iVar5 + 0x18))(*puVar1,uVar3);
  }
  puVar1 = local_4c;
  FUN_00e739a0(local_54,"ragdollMotors");
  uVar3 = FUN_00e73a10(puVar1);
  FUN_00e737c0(uVar3,"motors");
  piVar4 = (int *)FUN_00e73830(1);
  if (*piVar4 != 0) {
    puVar1 = local_4c;
    FUN_00e739a0(local_54,"ragdollMotors");
    uVar3 = FUN_00e73a10(puVar1);
    FUN_00e737c0(uVar3,"motors");
    iVar5 = FUN_00e73820();
    puVar2 = local_5c;
    FUN_00e739a0(local_8c,"ragdollMotors");
    uVar3 = FUN_00e73a10(puVar2);
    FUN_00e737c0(uVar3,"motors");
    puVar1 = (undefined4 *)FUN_00e73830(1);
    (**(code **)(*param_3 + 0x18))(*puVar1,iVar5 + 4);
  }
  puVar1 = local_4c;
  FUN_00e739a0(local_54,"ragdollMotors");
  uVar3 = FUN_00e73a10(puVar1);
  FUN_00e737c0(uVar3,"motors");
  piVar4 = (int *)FUN_00e73830(2);
  if (*piVar4 != 0) {
    puVar1 = local_4c;
    FUN_00e739a0(local_54,"ragdollMotors");
    uVar3 = FUN_00e73a10(puVar1);
    FUN_00e737c0(uVar3,"motors");
    iVar5 = FUN_00e73820();
    puVar2 = local_5c;
    FUN_00e739a0(local_8c,"ragdollMotors");
    uVar3 = FUN_00e73a10(puVar2);
    FUN_00e737c0(uVar3,"motors");
    puVar1 = (undefined4 *)FUN_00e73830(2);
    (**(code **)(*param_3 + 0x18))(*puVar1,iVar5 + 8);
  }
  FUN_00e737c0(local_6c,"maxFrictionTorque");
  puVar1 = (undefined4 *)FUN_00e73870(0);
  uVar3 = *puVar1;
  uVar9 = 3;
  uVar6 = (uint)((char)local_90 == '\0');
  uVar8 = 0;
  puVar1 = local_4c;
  FUN_00e739a0(local_54,"angFriction");
  FUN_00e73a10(puVar1);
  FUN_00ab6550(uVar6,uVar8,uVar9,uVar3);
  return;
}

