// rea decompile_all
// name: FUN_00729d60
// address: 0x729d60
// body: available
// range: 0x729d60-0x729f4e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00729d60(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  RECT local_14;
  
  piVar1 = (int *)FUN_005ef150();
  (**(code **)(*piVar1 + 8))();
  FUN_007d2cb0();
  FUN_007d1500();
  FUN_00663260();
  FUN_00662930();
  FUN_007296e0();
  FUN_00728980();
  FUN_007da600();
  FUN_007d9a50();
  FUN_00505b30();
  FUN_005054b0();
  FUN_007df2d0();
  FUN_007df120();
  FUN_00729cb0();
  FUN_00745290();
  FUN_007452f0();
  FUN_00742f40();
  FUN_00731990();
  FUN_0072e310();
  FUN_006a9bf0();
  FUN_006a80b0();
  FUN_007acbf0();
  FUN_007b62a0();
  FUN_007b59c0();
  uVar3 = 4;
  FUN_007e1f90(4);
  FUN_007e2820(uVar3);
  uVar3 = 5;
  FUN_007e1f90(5);
  FUN_007e2820(uVar3);
  uVar3 = 0;
  FUN_007e1f90(0);
  FUN_007e2820(uVar3);
  FUN_007e1f90();
  FUN_007e17f0();
  FUN_007a78d0();
  FUN_007a2eb0();
  FUN_007a33b0();
  FUN_007db130();
  FUN_007da8e0();
  FUN_007ddc40();
  FUN_007dd4f0();
  FUN_007c1110();
  FUN_007c0e60();
  FUN_00506da0();
  FUN_00506b50();
  FUN_00502cb0();
  FUN_00504e10();
  FUN_00504f20();
  FUN_00506250();
  FUN_007d7030();
  FUN_007d6fc0();
  FUN_005063c0();
  FUN_00506290();
  FUN_00607c90();
  FUN_00603dd0();
  iVar2 = 0;
  do {
    FUN_00603660(iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x29);
  iVar2 = 0;
  do {
    iVar4 = iVar2;
    FUN_00607c90(iVar2);
    FUN_006f3c90(iVar4);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  FUN_00505350();
  FUN_00607c90();
  FUN_00606da0();
  FUN_007dbee0();
  FUN_007dc080();
  FUN_007d6280();
  FUN_007d6060();
  FUN_00729a10();
  FUN_00729930();
  FUN_0071f7b0();
  FUN_0071f780();
  local_14.left = 0;
  local_14.top = 0;
  local_14.right = 0x7fffffff;
  local_14.bottom = 0x7fffffff;
  ClipCursor(&local_14);
  FUN_00617900(0);
  return;
}

