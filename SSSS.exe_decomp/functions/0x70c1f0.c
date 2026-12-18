// rea decompile_all
// name: FUN_0070c1f0
// address: 0x70c1f0
// body: available
// range: 0x70c1f0-0x70c29d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070c1f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 uVar3;
  
  uVar2 = FUN_00706070();
  uVar3 = extraout_ECX;
  switch(uVar2) {
  case 0:
    FUN_00709270();
    uVar3 = extraout_ECX_00;
    break;
  case 1:
    FUN_00709430();
    uVar3 = extraout_ECX_01;
    break;
  case 2:
    FUN_007070e0();
    uVar3 = extraout_ECX_02;
    break;
  case 3:
    FUN_007099e0();
    uVar3 = extraout_ECX_05;
    break;
  case 4:
    FUN_00709ef0();
    uVar3 = extraout_ECX_06;
    break;
  case 5:
    FUN_0070a6e0();
    uVar3 = extraout_ECX_07;
    break;
  case 6:
    FUN_0070a470();
    uVar3 = extraout_ECX_08;
    break;
  case 7:
    FUN_0070ab30();
    uVar3 = extraout_ECX_09;
    break;
  case 8:
    FUN_00707e20();
    uVar3 = extraout_ECX_10;
    break;
  case 9:
    FUN_0070bcb0();
    uVar3 = extraout_ECX_11;
    break;
  case 10:
    FUN_007098d0();
    uVar3 = extraout_ECX_03;
    break;
  case 0xb:
    FUN_007064c0();
    uVar3 = extraout_ECX_04;
  }
  iVar1 = *in_ECX;
  FUN_0041c1e0(0xff000000);
  (**(code **)(iVar1 + 0xac))(0x41a00000,uVar3);
  FUN_005ed1c0(3);
  return;
}

