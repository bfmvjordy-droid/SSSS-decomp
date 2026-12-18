// rea decompile_all
// name: FUN_006a9280
// address: 0x6a9280
// body: available
// range: 0x6a9280-0x6a9412 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a9280(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_30 [20];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00412980();
  local_1c = FUN_00404980(0);
  local_18 = FUN_0041c5f0();
  local_14 = FUN_00404940();
  iVar1 = FUN_007a9ba0();
  FUN_006a8960(local_1c);
  uVar3 = 1;
  uVar2 = FUN_004424b0(1);
  FUN_00410ce0(0x70,uVar2,uVar3);
  uVar3 = 1;
  uVar2 = FUN_004424b0(1);
  FUN_00410be0(0x33,uVar2,uVar3);
  if (*(int *)(iVar1 + 0xd4) == 1) {
    FUN_00442ab0(*(undefined4 *)(iVar1 + 0x10c),*(undefined4 *)(iVar1 + 0x110),
                 *(undefined4 *)(iVar1 + 0x114),0x3f800000);
    FUN_0043f200(1,iVar1 + 0x100,local_30,iVar1 + 0xfc,0);
  }
  else {
    FUN_00442ab0(*(undefined4 *)(iVar1 + 0xec),*(undefined4 *)(iVar1 + 0xf0),
                 *(undefined4 *)(iVar1 + 0xf4),0x3f800000);
    FUN_0043f200(1,iVar1 + 0xe0,local_30,iVar1 + 0xdc,0);
  }
  FUN_0043f280(1,iVar1 + 0xb0,iVar1 + 0xb4,0);
  uVar3 = 1;
  FUN_00446860(_DAT_01aeea08,_DAT_01aeea08 + 1.0,1.0 / _DAT_01aeea08,0);
  uVar2 = FUN_004c7a50(uVar3);
  FUN_00410ce0(0x8b,uVar2,uVar3);
  return;
}

