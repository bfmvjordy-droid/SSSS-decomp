// rea decompile_all
// name: FUN_006b7c60
// address: 0x6b7c60
// body: available
// range: 0x6b7c60-0x6b7d96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b7c60(void)

{
  int iVar1;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f14c23;
  local_10 = ExceptionList;
  if (in_ECX[0x67] == 0) {
    ExceptionList = &local_10;
    FUN_005da9b0(&DAT_01195d44,&PTR_DAT_01aefe18,0x3d);
    FUN_005da480();
  }
  else {
    ExceptionList = &local_10;
    if (in_ECX[0x67] == 1) {
      ExceptionList = &local_10;
      iVar1 = FUN_004046a0(400,0,0xffffffff);
      local_8 = 0;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_005bc690();
      }
      local_8 = 0xffffffff;
      in_ECX[0x68] = iVar1;
      FUN_005bc700();
      FUN_00508110();
      FUN_005bc8c0();
    }
  }
  iVar1 = *in_ECX;
  FUN_0041c1e0(0xff000000);
  (**(code **)(iVar1 + 0xac))(0x41a00000);
  FUN_00568f90(1);
  FUN_0056a8c0(1,0,0);
  FUN_0056ae80(1,PTR_DAT_01aefe10,0);
  FUN_005ed1c0(3);
  ExceptionList = local_10;
  return;
}

