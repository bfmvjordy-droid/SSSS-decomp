// rea decompile_all
// name: FUN_006f6600
// address: 0x6f6600
// body: available
// range: 0x6f6600-0x6f66fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f6600(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f168c3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  thunk_FUN_005bc7f0();
  FUN_005ed490();
  FUN_00745290();
  FUN_00743f00();
  FUN_005ed1c0(0);
  FUN_005ee3d0();
  FUN_005eda80();
  uVar2 = 0;
  FUN_005ee3d0(0);
  FUN_005ee950(uVar2);
  iVar1 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00591820();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1bc) = uVar2;
  uVar2 = FUN_00605240(7);
  FUN_005919a0(uVar2);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1bc));
  FUN_00591ac0();
  uVar2 = 0;
  *(undefined4 *)(in_ECX + 500) = 1;
  FUN_00663260(0);
  FUN_00661b00(uVar2);
  FUN_006f6210(*(undefined4 *)(in_ECX + 0x1d0));
  ExceptionList = local_10;
  return;
}

