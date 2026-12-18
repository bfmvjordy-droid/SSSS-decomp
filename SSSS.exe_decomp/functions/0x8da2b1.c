// rea decompile_all
// name: FUN_008da2b1
// address: 0x8da2b1
// body: available
// range: 0x8da2b1-0x8da3d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008da2b1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_4cc [4];
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  undefined2 local_4b8 [8];
  undefined2 local_4a8 [65];
  byte local_426;
  byte local_425;
  undefined1 local_424 [4];
  undefined4 local_420;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined1 local_408 [1024];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_408 + 0x404);
  local_418 = 0;
  local_414 = 0;
  local_410 = 0;
  local_40c = 0;
  FUN_008e3a7b(param_1,local_4cc);
  local_418 = local_4c8;
  local_410 = local_4c0;
  local_40c = local_4bc;
  local_414 = local_4c4;
  FUN_008e2ef5(param_1,&local_418,param_2);
  iVar2 = 0;
  if (local_425 != 0) {
    do {
      FUN_008e24b5(local_4a8[iVar2],local_424);
      FUN_008e301b(local_4a8[iVar2],local_420,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)local_425);
  }
  iVar2 = 0;
  if (local_426 != 0) {
    do {
      iVar1 = FUN_008e3afd(local_4b8[iVar2],local_408,0x400);
      if (0 < iVar1) {
        FUN_008e2f86(local_4b8[iVar2],local_408,iVar1,param_2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)local_426);
  }
  __security_check_cookie(local_8 ^ (uint)(local_408 + 0x404));
  return;
}

