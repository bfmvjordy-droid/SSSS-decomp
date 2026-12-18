// rea decompile_all
// name: FUN_006048f0
// address: 0x6048f0
// body: available
// range: 0x6048f0-0x604b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_006048f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_8c [116];
  undefined1 local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0f6db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_005048e0(param_1);
  if (iVar2 != 0) {
    ExceptionList = local_10;
    return 0;
  }
  puVar3 = (undefined4 *)FUN_0051c390(local_18);
  local_14 = *puVar3;
  uVar4 = FUN_0051c3b0(local_18);
  cVar1 = FUN_0051c3d0(uVar4);
  while( true ) {
    if (cVar1 == '\0') {
      FUN_006026c0();
      local_8 = 0;
      FUN_00518c40(param_3);
      FUN_00518c40(param_4);
      uVar4 = FUN_005644b0();
      uVar4 = FUN_00526ea0(uVar4);
      uVar4 = FUN_00526e90(uVar4);
      uVar4 = FUN_00504c10(uVar4);
      FUN_00602720(1);
      FUN_005f5d60(param_2);
      FUN_00602770(uVar4);
      FUN_00602750(param_1);
      FUN_005f4fc0(0,param_3);
      uVar4 = FUN_005644b0();
      uVar5 = FUN_00526ea0(uVar4);
      uVar6 = FUN_00526e90(uVar5);
      FUN_005f5000(0,uVar6,uVar5,uVar4);
      FUN_005f4fc0(1,param_4);
      uVar4 = FUN_005644b0();
      uVar5 = FUN_00526ea0(uVar4);
      uVar6 = FUN_00526e90(uVar5);
      FUN_005f5000(1,uVar6,uVar5,uVar4);
      FUN_006027a0(param_5);
      FUN_006027c0(param_6);
      FUN_006027e0(param_7);
      if (param_8 != 0) {
        FUN_006027f0(param_8);
      }
      FUN_00602810(param_9);
      FUN_005f5d70(1);
      FUN_005f5d80(0);
      FUN_00602830(1);
      uVar4 = FUN_005fcda0(local_8c);
      ExceptionList = local_10;
      return uVar4;
    }
    thunk_FUN_0051bf10();
    iVar2 = FUN_005f6230();
    if ((iVar2 != 0) && (cVar1 = FUN_005f6210(), cVar1 == '\0')) break;
    FUN_0051bf20();
    uVar4 = FUN_0051c3b0(local_18);
    cVar1 = FUN_0051c3d0(uVar4);
  }
  ExceptionList = local_10;
  return 0xffffffff;
}

