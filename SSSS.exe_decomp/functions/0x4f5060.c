// rea decompile_all
// name: FUN_004f5060
// address: 0x4f5060
// body: available
// range: 0x4f5060-0x4f515c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f5060(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 in_CL;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00f27e79;
  local_c = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (uint)(auStack_e + -6);
  uVar2 = DAT_01ed6da0 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  unaff_ESI[3] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  local_4 = 5;
  *(undefined1 *)(unaff_ESI + 10) = in_CL;
  *unaff_ESI = CryptoPP::HashFilter::vftable;
  unaff_ESI[1] = CryptoPP::HashFilter::vftable;
  unaff_ESI[9] = param_1;
  unaff_ESI[0x12] = 0xf;
  unaff_ESI[0x11] = 0;
  *(undefined1 *)(unaff_ESI + 0xd) = 0;
  FUN_0040e860(&DAT_01ed973c,0,0xffffffff);
  local_4._0_1_ = 6;
  unaff_ESI[0x19] = 0xf;
  unaff_ESI[0x18] = 0;
  *(undefined1 *)(unaff_ESI + 0x14) = 0;
  FUN_0040e860(unaff_EDI,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,7);
  if (param_3 < 0) {
    param_3 = (**(code **)(*(int *)unaff_ESI[9] + 0x1c))(uVar2);
  }
  unaff_ESI[0xb] = param_3;
  if ((undefined4 *)unaff_ESI[3] == (undefined4 *)0x0) {
    unaff_ESI[3] = param_2;
  }
  else {
    (*(code *)**(undefined4 **)unaff_ESI[3])(1);
    unaff_ESI[3] = param_2;
  }
  ExceptionList = local_c;
  __security_check_cookie(uVar1 ^ (uint)(auStack_e + -6));
  return;
}

