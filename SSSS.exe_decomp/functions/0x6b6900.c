// rea decompile_all
// name: FUN_006b6900
// address: 0x6b6900
// body: available
// range: 0x6b6900-0x6b6cb8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b6900(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_38 [4];
  char local_34 [4];
  undefined1 local_30 [4];
  char local_2c [28];
  undefined4 local_10;
  undefined *local_b;
  undefined1 local_7;
  undefined1 uStack_6;
  undefined1 local_5;
  
  iVar1 = *in_ECX;
  FUN_0041c1e0(0xff000000);
  (**(code **)(iVar1 + 0xac))(0x41a00000);
  uVar2 = (**(code **)(*in_ECX + 0x124))();
  switch(uVar2) {
  case 0:
    FUN_00568f90(1);
    FUN_0056a8c0(3,0,0);
    uVar4 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01aefbbc,uVar2,uVar4);
    uVar5 = 0;
    uVar4 = FUN_00547b90(0);
    uVar3 = 2;
    uVar2 = DAT_01aefbc0;
    break;
  case 1:
    FUN_005b6a60();
    FUN_005b66a0();
    sprintf(local_34,&DAT_01195414);
    local_10 = 999;
    local_b = (undefined *)CONCAT31(0x10401,local_b._0_1_);
    local_7 = 2;
    uStack_6 = 1;
    local_5 = 0;
    FUN_005b7df0(local_38);
    sprintf(local_34,&DAT_0119541c);
    local_10 = 0x7b;
    local_b = (undefined *)CONCAT31(0x10402,local_b._0_1_);
    local_7 = 3;
    uStack_6 = 0;
    local_5 = 0;
    FUN_005b7df0(local_38);
    goto LAB_006b6a23;
  case 2:
    FUN_005b8210();
    FUN_005b7fb0();
    sprintf(local_2c,&DAT_01195428);
    local_b = &DAT_01010101;
    local_7 = 2;
    uStack_6 = 8;
    local_5 = 0x14;
    FUN_005ba4c0(local_30);
    sprintf(local_2c,&DAT_01195430);
    local_b = (undefined *)0x3020202;
    local_7 = 4;
    uStack_6 = 0xb;
    local_5 = 9;
    FUN_005ba4c0(local_30);
    FUN_00568f90(1);
    FUN_0056a8c0(2,0,0);
    uVar5 = 0;
    uVar4 = FUN_00547b90(0);
    uVar3 = 2;
    uVar2 = DAT_01aefbc0;
    break;
  case 3:
    FUN_005ae8f0();
    FUN_005aeb10();
LAB_006b6a23:
    FUN_00568f90(1);
    FUN_0056a8c0(2,0,0);
    uVar5 = 0;
    uVar4 = FUN_00547b90(0);
    uVar3 = 2;
    uVar2 = DAT_01aefbc0;
    break;
  case 4:
    FUN_005cffa0();
    FUN_00568f90(1);
    FUN_0056a8c0(2,0,0);
    uVar5 = 0;
    uVar4 = FUN_00547b90(0);
    uVar3 = 2;
    uVar2 = DAT_01aefbc0;
    break;
  case 5:
    FUN_0054dfb0(2,0,1);
    goto LAB_006b6c94;
  case 6:
    FUN_005af0b0(0);
    FUN_00568f90(1);
    FUN_0056a8c0(2,0,0);
    uVar4 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01aefbc0,uVar2,uVar4);
    goto LAB_006b6c9f;
  case 7:
    FUN_005ebd20(1,0,1);
    goto LAB_006b6c94;
  case 8:
    FUN_005bf400();
    FUN_00568f90(1);
    FUN_0056a8c0(1,0,0);
    uVar5 = 0;
    uVar4 = FUN_00547b90(0);
    uVar3 = 1;
    uVar2 = DAT_01aefbc4;
    break;
  case 9:
    FUN_00568f90(1);
    FUN_0056a8c0(0x2001,0,0);
    uVar4 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01aefbbc,uVar2,uVar4);
    uVar5 = 0;
    uVar4 = FUN_00547b90(0);
    uVar3 = 0x2000;
    uVar2 = DAT_01aefbb8;
    break;
  default:
    goto switchD_006b6942_default;
  }
  FUN_0056aeb0(uVar3,uVar2,uVar4,uVar5);
LAB_006b6c94:
  FUN_005524e0();
LAB_006b6c9f:
  FUN_00568540();
switchD_006b6942_default:
  FUN_005ed1c0(3);
  return;
}

