// rea decompile_all
// name: FUN_008da3d5
// address: 0x8da3d5
// body: available
// range: 0x8da3d5-0x8da562 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008da3d5(undefined4 param_1,undefined4 param_2,float param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  float local_578 [2];
  undefined1 local_570 [16];
  undefined2 auStack_560 [8];
  undefined2 auStack_550 [66];
  undefined4 local_4cc;
  undefined1 local_4c8 [16];
  undefined2 local_4b8 [8];
  undefined2 local_4a8 [65];
  byte local_426;
  byte local_425;
  undefined1 local_424 [4];
  float local_420;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined1 local_408 [1024];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_408 + 0x404);
  local_4cc = 0;
  memset(local_4c8,0,0xa4);
  local_578[1] = 0.0;
  memset(local_570,0,0xa4);
  local_418 = 0;
  local_414 = 0;
  uStack_410 = 0;
  uStack_40c = 0;
  FUN_008e3a7b(param_1,&local_4cc);
  FUN_008e3a7b(param_2,local_578 + 1);
  FUN_008da1c6(param_1,param_2,param_3);
  FUN_008e2ef5(param_1,&local_418);
  iVar3 = 0;
  if (local_425 != 0) {
    do {
      uVar1 = local_4a8[iVar3];
      local_578[0] = 0.0;
      FUN_008e24b5(auStack_550[iVar3],local_424);
      FUN_008e3061(uVar1,local_578);
      FUN_008e301b(local_4a8[iVar3],(local_420 - local_578[0]) * param_3 + local_578[0]);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)local_425);
  }
  iVar3 = 0;
  if (local_426 != 0) {
    do {
      iVar2 = FUN_008e3b51(local_4b8[iVar3],auStack_560[iVar3],local_408,0x400,param_3);
      if (0 < iVar2) {
        FUN_008e2f86(local_4b8[iVar3],local_408,iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)local_426);
  }
  __security_check_cookie(local_8 ^ (uint)(local_408 + 0x404));
  return;
}

