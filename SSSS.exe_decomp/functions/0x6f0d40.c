// rea decompile_all
// name: FUN_006f0d40
// address: 0x6f0d40
// body: available
// range: 0x6f0d40-0x6f0e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f0d40(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f165c3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ef150();
  FUN_005ef100(0x13);
  FUN_00607c90();
  iVar1 = FUN_005141c0();
  FUN_005ed490();
  iVar2 = FUN_00601ad0();
  if ((iVar2 == 1) || (iVar2 == 3)) {
    FUN_005ee3d0();
    FUN_005eda80();
    uVar3 = 0;
    FUN_005ee3d0(0);
    FUN_005ee950(uVar3);
  }
  FUN_00745290();
  FUN_00743f00();
  uVar3 = 1;
  FUN_005ee3d0(1);
  FUN_005ee150(uVar3);
  FUN_007e1f90();
  FUN_007e1550(0,2,0xbf800000);
  FUN_007e2970(0,0);
  iVar2 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00591820();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a4) = uVar3;
  uVar3 = FUN_00605240(7);
  FUN_005919a0(uVar3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a4));
  FUN_00591ac0();
  *(undefined4 *)(in_ECX + 0x1d0) = 1;
  FUN_005ed1c0(0);
  *(undefined4 *)(in_ECX + 0x238) = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_00601ad0();
    if (iVar1 == 6) {
      uVar3 = 0xf;
      FUN_00663260(0xf);
      FUN_00661b00(uVar3);
    }
  }
  ExceptionList = local_10;
  return;
}

