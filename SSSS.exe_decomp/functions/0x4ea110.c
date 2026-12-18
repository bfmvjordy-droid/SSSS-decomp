// rea decompile_all
// name: FUN_004ea110
// address: 0x4ea110
// body: available
// range: 0x4ea110-0x4ea1c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ea110(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 *unaff_EDI;
  undefined1 auStackY_a8 [128];
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00f2803e;
  local_c = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (uint)(auStack_e + -6);
  uVar2 = DAT_01ed6da0 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  unaff_EDI[3] = 0;
  unaff_EDI[5] = 0;
  local_4 = 2;
  unaff_EDI[7] = in_ECX;
  *unaff_EDI = CryptoPP::PK_DefaultDecryptionFilter::vftable;
  unaff_EDI[1] = CryptoPP::PK_DefaultDecryptionFilter::vftable;
  unaff_EDI[6] = param_1;
  unaff_EDI[8] = in_EDX;
  FUN_004fa770(uVar2);
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x15] = 0;
  local_4 = CONCAT31(local_4._1_3_,6);
  *(undefined1 *)(unaff_EDI + 0x16) = 0;
  unaff_EDI[0x17] = 0;
  if ((undefined4 *)unaff_EDI[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[3])(1);
  }
  unaff_EDI[3] = param_2;
  ExceptionList = local_c;
  __security_check_cookie(uVar1 ^ (uint)(auStack_e + -6));
  return;
}

