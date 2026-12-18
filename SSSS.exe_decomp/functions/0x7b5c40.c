// rea decompile_all
// name: FUN_007b5c40
// address: 0x7b5c40
// body: available
// range: 0x7b5c40-0x7b5fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b5c40(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 in_FPUControlWord;
  char *pcVar3;
  undefined1 local_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  double local_20;
  int local_18;
  ulonglong local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00607c90();
  FUN_00505350();
  FUN_00412980();
  local_c = FUN_00404980(0);
  FUN_00404940();
  FUN_00404d30();
  FUN_00413990();
  local_8 = FUN_0060f9b0();
  local_20 = (double)local_8;
  iVar1 = FUN_0060f9a0();
  local_8._0_2_ = (undefined2)iVar1;
  local_8 = CONCAT22(in_FPUControlWord,(undefined2)local_8);
  local_14 = (ulonglong)ROUND((double)iVar1 * 0.5627462014631401);
  uVar2 = FUN_0060f9a0((undefined4)local_14);
  iVar1 = FUN_0060f9a0(uVar2);
  local_8 = CONCAT22(in_FPUControlWord,(undefined2)local_8);
  local_14 = (ulonglong)CONCAT24(in_FPUControlWord,(undefined4)local_14) | 0xc0000000000;
  local_20 = (double)(longlong)ROUND((local_20 - (double)iVar1 * 0.5627462014631401) * 0.5);
  uVar2 = FUN_0060f980(local_20._0_4_);
  FUN_007a7c30(local_48,uVar2);
  FUN_00410e70(3);
  FUN_006a6050(0x38);
  FUN_00410e90(0xd);
  FUN_00410ea0(0);
  FUN_004112d0();
  FUN_00411820();
  pcVar3 = "Sprite HUD";
  uVar2 = 0;
  FUN_00412980(0,"Sprite HUD");
  FUN_00404980(uVar2);
  FUN_00404940();
  FUN_00404710();
  FUN_00465140(pcVar3);
  FUN_006a6090(1);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_00410be0(0x29,&local_30,1);
  FUN_006a67c0(0,0xb,0,0);
  (**(code **)(**(int **)(local_18 + 0x24) + 0x18))(local_c,0xffffffff,0,1);
  FUN_006a6090(3);
  uVar2 = 0;
  FUN_00412980(0);
  FUN_00404980(uVar2);
  FUN_00404940();
  FUN_00404710();
  FUN_00446760();
  FUN_00411320();
  FUN_00411820();
  FUN_006a6050(0x39);
  FUN_00410e90(0xd);
  FUN_00410ea0(0);
  FUN_004112d0();
  FUN_00411820();
  pcVar3 = "Sprite Layer1";
  uVar2 = 0;
  FUN_00412980(0,"Sprite Layer1");
  FUN_00404980(uVar2);
  FUN_00404940();
  FUN_00404710();
  FUN_00465140(pcVar3);
  FUN_006a6090(1);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_00410be0(0x29,&local_30,1);
  FUN_006a67c0(0,0xb,0,0);
  (**(code **)(**(int **)(local_18 + 0x4c) + 0x18))(local_c,0xffffffff,0,1);
  FUN_006a6090(3);
  uVar2 = 0;
  FUN_00412980(0);
  FUN_00404980(uVar2);
  FUN_00404940();
  FUN_00404710();
  FUN_00446760();
  FUN_00411320();
  FUN_00411820();
  FUN_006a6050(0x3a);
  FUN_00410e90(0xd);
  FUN_00410ea0(0);
  FUN_004112d0();
  FUN_00411820();
  pcVar3 = "Sprite Layer2";
  uVar2 = 0;
  FUN_00412980(0,"Sprite Layer2");
  FUN_00404980(uVar2);
  FUN_00404940();
  FUN_00404710();
  FUN_00465140(pcVar3);
  FUN_006a6090(1);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_00410be0(0x29,&local_30,1);
  FUN_006a67c0(0,0xb,0,0);
  (**(code **)(**(int **)(local_18 + 0x60) + 0x18))(local_c,0xffffffff,0,1);
  FUN_006a6090(3);
  uVar2 = 0;
  FUN_00412980(0);
  FUN_00404980(uVar2);
  FUN_00404940();
  FUN_00404710();
  FUN_00446760();
  FUN_00411320();
  FUN_00411820();
  FUN_007b57e0();
  return;
}

