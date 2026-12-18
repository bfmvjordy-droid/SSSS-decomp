// rea decompile_all
// name: FUN_0067dad0
// address: 0x67dad0
// body: available
// range: 0x67dad0-0x67db97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0067dad0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12830;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0067b7c0(&param_1,param_1);
  uVar2 = FUN_0067b2b0(local_14);
  cVar1 = FUN_00679a70(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_00679a90();
    uVar2 = FUN_0067a3b0(uVar2);
    cVar1 = FUN_00679930(uVar4,uVar2);
    if (cVar1 == '\0') goto LAB_0067db7b;
  }
  puVar3 = (undefined4 *)FUN_005026e0(uVar4);
  local_1c = *puVar3;
  local_18 = puVar3[1];
  uVar4 = FUN_00679740();
  local_8 = 0;
  uVar4 = FUN_0067b800(&local_1c,uVar4);
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar3 = (undefined4 *)FUN_0067da90(local_14,param_1,uVar4);
  param_1 = *puVar3;
LAB_0067db7b:
  iVar5 = thunk_FUN_00679b20();
  ExceptionList = local_10;
  return iVar5 + 8;
}

