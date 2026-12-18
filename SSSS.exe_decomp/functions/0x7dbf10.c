// rea decompile_all
// name: FUN_007dbf10
// address: 0x7dbf10
// body: available
// range: 0x7dbf10-0x7dc071 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007dbf10(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a813;
  local_10 = ExceptionList;
  iVar3 = 0;
  ExceptionList = &local_10;
  *(int *)(in_ECX + 0xc) = param_3;
  if (param_3 == 0) {
    FUN_0091eac5(&DAT_007db7c0);
  }
  FUN_0099d94e(FUN_007dbdc0,0);
  FUN_0099d97c(FUN_007dbdf0,0);
  local_30 = 0x10;
  local_28 = 0x10;
  local_20 = 0x10;
  local_1c = 0x10;
  *(undefined4 *)(in_ECX + 0x3c) = 0x10;
  local_38 = 0;
  local_14 = &DAT_02690000;
  if (param_2 != -1) {
    local_30 = param_2;
  }
  local_2c = 0;
  local_24 = 0;
  if (param_1 != -1) {
    local_20 = param_1;
  }
  local_18 = 0x100;
  local_34 = local_20;
  FUN_0099e6b1(&local_38,0,0);
  FUN_0099912a(in_ECX + 0x18);
  puVar1 = *(undefined4 **)(in_ECX + 0x38);
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      FUN_00404860(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3);
    }
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  puVar1 = (undefined4 *)FUN_00404440(0x25004,0,0xffffffff,0);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = puVar1 + 1;
    *puVar1 = 0x200;
    _eh_vector_constructor_iterator_(puVar2,0x128,0x200,FUN_007db7e0,FUN_007db300);
  }
  *(undefined4 **)(in_ECX + 0x38) = puVar2;
  do {
    FUN_007db310();
    FUN_007db670(in_ECX + 0x50,iVar3 + *(int *)(in_ECX + 0x38));
    iVar3 = iVar3 + 0x128;
  } while (iVar3 < 0x25000);
  *(undefined4 *)(in_ECX + 4) = 1;
  ExceptionList = local_10;
  return;
}

