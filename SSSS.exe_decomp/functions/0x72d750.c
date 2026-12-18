// rea decompile_all
// name: FUN_0072d750
// address: 0x72d750
// body: available
// range: 0x72d750-0x72d943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0072d750(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  HWND pHVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  char *pcVar8;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00412980();
  FUN_0072d690();
  local_1c = 0xc;
  local_20 = 7;
  local_24 = 1;
  local_28 = 2;
  FUN_00412050(&local_28);
  FUN_00404d30();
  uVar1 = FUN_006a81b0();
  FUN_00404d30(uVar1);
  uVar2 = FUN_006a81a0();
  FUN_0072d5d0(uVar2,uVar1);
  piVar3 = (int *)FUN_00443840();
  uVar1 = (**(code **)(*piVar3 + 0x8c))();
  FUN_0072d6c0(uVar1);
  FUN_00416120();
  FUN_00415e10();
  FUN_00416020();
  thunk_FUN_00415360();
  FUN_004160a0();
  FUN_00415830();
  FUN_00414670();
  thunk_FUN_00414080();
  FUN_00449880();
  FUN_00449130();
  FUN_004325b0();
  FUN_0043b600();
  local_3c = 0;
  local_38 = 8;
  local_34 = 8;
  local_2c = 1;
  FUN_00439120(&local_3c);
  piVar3 = (int *)FUN_00404d30();
  pcVar8 = "$Eva/DefaultPath";
  (**(code **)(*piVar3 + 0x44))("$Eva/DefaultPath");
  uVar1 = FUN_0044a010(pcVar8);
  FUN_004391a0(uVar1);
  FUN_00428680();
  FUN_00428220();
  local_54 = 0x1000;
  local_50 = 0x1000;
  local_4c = 0x200;
  local_48 = 0x400;
  local_44 = 0x20;
  local_40 = 0x100;
  piVar3 = (int *)FUN_00460430();
  (**(code **)(*piVar3 + 4))(&local_54);
  piVar3 = (int *)FUN_004d1bd0();
  local_c = 0x2000;
  local_8 = 0x2000;
  local_10 = 0x400;
  (**(code **)(*piVar3 + 8))(&local_10,0);
  puVar4 = (undefined4 *)FUN_00451310();
  FUN_0072d630();
  local_18 = 0x80;
  local_14 = 0x100;
  local_10 = 0x1800;
  local_c = 0x1800;
  (**(code **)*puVar4)(&local_18);
  piVar3 = (int *)FUN_00404d30();
  iVar7 = -0x10;
  pHVar5 = (HWND)(**(code **)(*piVar3 + 0x9c))();
  uVar6 = GetWindowLongW(pHVar5,iVar7);
  uVar6 = uVar6 & 0xfffeffff;
  piVar3 = (int *)FUN_00404d30();
  iVar7 = -0x10;
  pHVar5 = (HWND)(**(code **)(*piVar3 + 0x9c))();
  SetWindowLongW(pHVar5,iVar7,uVar6);
  (**(code **)(**(int **)(in_ECX + 4) + 0x20))();
  return;
}

