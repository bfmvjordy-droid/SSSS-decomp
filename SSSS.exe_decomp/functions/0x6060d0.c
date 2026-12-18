// rea decompile_all
// name: FUN_006060d0
// address: 0x6060d0
// body: available
// range: 0x6060d0-0x606258 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006060d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_14;
  
  iVar1 = FUN_00518cc0(param_1);
  local_14 = FUN_00518cc0(param_2);
  if (iVar1 == 0) {
    return;
  }
  if (local_14 == 0) {
    return;
  }
  iVar1 = FUN_0053b000();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_0053b000();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_0051c760(2);
  if (iVar1 == 0) {
    return;
  }
  local_14 = FUN_0051bd20();
  if (local_14 == 0) {
    return;
  }
  iVar1 = FUN_00514020();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_005281a0(local_50,1);
  }
  else {
    puVar2 = (undefined4 *)FUN_005281a0(local_50,0);
  }
  local_40 = *puVar2;
  local_3c = puVar2[1];
  local_38 = puVar2[2];
  local_34 = puVar2[3];
  puVar2 = (undefined4 *)FUN_005281a0(local_50,iVar1 == 0);
  local_30 = *puVar2;
  local_2c = puVar2[1];
  local_28 = puVar2[2];
  local_24 = puVar2[3];
  switch(param_3) {
  case 1:
  case 4:
    iVar1 = FUN_00514020();
    bVar4 = iVar1 == 0;
    uVar3 = 1;
    goto LAB_0060620f;
  case 2:
  case 7:
    iVar1 = FUN_00514020();
    bVar4 = iVar1 != 0;
    break;
  case 3:
  case 6:
    iVar1 = FUN_00514020();
    bVar4 = iVar1 != 0;
    uVar3 = 1;
    goto LAB_0060620f;
  default:
    iVar1 = FUN_00514020();
    bVar4 = iVar1 == 0;
  }
  uVar3 = 0;
LAB_0060620f:
  FUN_00797070(&local_40,&local_30,bVar4,uVar3);
  uVar5 = 0x30;
  uVar3 = 0;
  FUN_005065b0(0,0x30);
  puVar2 = (undefined4 *)FUN_005068c0(uVar3,uVar5);
  FUN_00605ee0(2,param_1,1,*puVar2,0xffffffff,0,0,0);
  return;
}

