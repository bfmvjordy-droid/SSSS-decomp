// rea decompile_all
// name: FUN_0069a8a0
// address: 0x69a8a0
// body: available
// range: 0x69a8a0-0x69a978 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0069a8a0(void)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *in_ECX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_114 [256];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0068fe10();
  piVar1 = (int *)FUN_00443840();
  puVar5 = local_14;
  puVar4 = local_10;
  FUN_00412980(puVar4,puVar5);
  FUN_004138b0(puVar4,puVar5);
  FUN_00505350();
  FUN_00690020(0);
  uVar2 = FUN_0068fdc0();
  piVar3 = (int *)FUN_00443840();
  local_c = (**(code **)(*piVar3 + 0x8c))();
  local_8 = uVar2;
  DAT_01ee7a4c = FUN_007e83a0();
  FUN_00693930();
  FUN_007e72e0(DAT_01ee7a4c,&local_c,2,2,0x10a6800e,local_114);
  uVar2 = (**(code **)(*piVar1 + 0x60))(FUN_00697fc0);
  *(undefined4 *)(in_ECX + 0x264) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 0x60))(&LAB_006912b0);
  *(undefined4 *)(in_ECX + 0x268) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 0x60))(FUN_006981c0);
  *(undefined4 *)(in_ECX + 0x26c) = uVar2;
  *in_ECX = 1;
  return;
}

