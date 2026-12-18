// rea decompile_all
// name: FUN_007d6d90
// address: 0x7d6d90
// body: available
// range: 0x7d6d90-0x7d6e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_007d6d90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x34) = 0;
  _DAT_01fde9d4 = 1;
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  FUN_00540d10();
  FUN_0040ef40(param_3);
  *(undefined4 *)(in_ECX + 0x2c) = param_4;
  *(undefined4 *)(in_ECX + 0x30) = param_5;
  param_1 = FUN_00729a10();
  piVar1 = (int *)FUN_005ef120(0);
  iVar2 = FUN_007d6920();
  if (iVar2 != 0) {
    FUN_00418190();
  }
  uVar3 = (**(code **)(*piVar1 + 8))(&param_3,0x1000000,0x4000,4);
  FUN_005f5c60(uVar3);
  FUN_004181b0("SysDialog::updateTask");
  FUN_007d6c70(in_ECX,FUN_007d6720);
  piVar1 = (int *)FUN_005ef120(1);
  iVar2 = FUN_007d6920();
  if (iVar2 != 0) {
    FUN_00418190();
  }
  uVar3 = (**(code **)(*piVar1 + 8))(&param_1,&DAT_01600000,0x4000,4);
  FUN_005f5c60(uVar3);
  FUN_004181b0("SysDialog::renderTask");
  FUN_007d6c70(in_ECX,FUN_007d69f0);
  return 1;
}

