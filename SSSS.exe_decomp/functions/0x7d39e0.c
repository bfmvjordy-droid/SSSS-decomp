// rea decompile_all
// name: FUN_007d39e0
// address: 0x7d39e0
// body: available
// range: 0x7d39e0-0x7d3beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d39e0(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  char *pcVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a397;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = XG::Game::FontText::vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  FUN_007cdf00();
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  local_8 = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x11] = 1;
  in_ECX[0xf] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x10] = 0;
  FUN_007cdf00();
  in_ECX[0x2b] = 0x3f800000;
  in_ECX[0x2a] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  FUN_00544440();
  FUN_00544440();
  FUN_00521700();
  FUN_00521700();
  FUN_00521700();
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 1;
  FUN_007cdf60();
  local_8._0_1_ = 7;
  FUN_007cdab0();
  FUN_007d3910();
  FUN_007cdf80();
  local_8._0_1_ = 9;
  FUN_007cf0d0();
  DAT_01fde75c = DAT_01fde75c + 1;
  in_ECX[0x70] = 0;
  in_ECX[0x71] = 0;
  puVar1 = PTR_DAT_01ed9538;
  in_ECX[0x14] = *(undefined4 *)PTR_DAT_01ed9538;
  local_8 = CONCAT31(local_8._1_3_,10);
  in_ECX[0x15] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x16] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0x17] = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed9538;
  in_ECX[0x18] = *(undefined4 *)PTR_DAT_01ed9538;
  in_ECX[0x19] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x1a] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0x1b] = *(undefined4 *)(puVar1 + 0xc);
  FUN_0041c2b0(0xff,0xff,0xff,0xff);
  puVar1 = PTR_DAT_01ed9538;
  in_ECX[0x1c] = *(undefined4 *)PTR_DAT_01ed9538;
  in_ECX[0x1d] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x1e] = *(undefined4 *)(puVar1 + 8);
  pcVar3 = "SpriteNoMask";
  in_ECX[0x1f] = *(undefined4 *)(puVar1 + 0xc);
  FUN_00414670("SpriteNoMask");
  DAT_01fde744 = FUN_004142b0(pcVar3);
  if (DAT_01fde744 == -1) {
    DAT_01fde744 = 0x38;
  }
  FUN_00607c90();
  uVar2 = FUN_00605240(0);
  in_ECX[0x70] = uVar2;
  in_ECX[0x46] = 0x38;
  FUN_007ca510();
  ExceptionList = local_10;
  return;
}

