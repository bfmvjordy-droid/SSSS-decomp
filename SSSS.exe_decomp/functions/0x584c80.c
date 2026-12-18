// rea decompile_all
// name: FUN_00584c80
// address: 0x584c80
// body: available
// range: 0x584c80-0x584d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00584c80(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined1 local_4ac [1024];
  char local_ac [128];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f09c18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x170) != 0) {
    uVar1 = FUN_00583210(param_1);
    iVar2 = FUN_00583220(param_1);
    if (-1 < iVar2) {
      sprintf(local_ac,"%d",iVar2);
      FUN_005827a0(local_ac);
    }
    uVar3 = 0xffffffff;
    FUN_00547b90(uVar1,0xffffffff,local_4ac,0x200);
    FUN_007dedb0(uVar1,uVar3);
    uVar1 = thunk_FUN_00543150();
    FUN_007ca5a0(uVar1);
    FUN_00544b60(local_4ac);
    local_8 = 0;
    FUN_005827f0(local_2c,0,3);
    local_8 = 0xffffffff;
    FUN_00544470();
    FUN_00584790(*(undefined4 *)(in_ECX + 0x178),*(undefined4 *)(in_ECX + 0x17c),
                 *(undefined4 *)(in_ECX + 0x180));
  }
  ExceptionList = local_10;
  return;
}

