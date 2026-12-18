// rea decompile_all
// name: FUN_00508150
// address: 0x508150
// body: available
// range: 0x508150-0x50834b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00508150(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  char *_Format;
  undefined *puVar4;
  char local_114 [256];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f04c76;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  FUN_007e1f90();
  iVar1 = FUN_005080b0();
  iVar2 = FUN_005080c0();
  memset(local_114,0,0x100);
  local_14 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00542710();
  }
  *(undefined4 *)(in_ECX + 0x4c) = uVar3;
  local_8 = 0xffffffff;
  if (iVar1 == 0) {
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_title_JP",uVar3);
    uVar3 = *(undefined4 *)(&DAT_0115c45c + iVar2 * 8);
    puVar4 = (&PTR_s_TXT_title_020_0115c458)[iVar2 * 2];
    _Format = "resource\\ui\\event\\%s.emb";
  }
  else if (iVar1 == 2) {
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_title1_JP",uVar3);
    uVar3 = *(undefined4 *)(&DAT_0115c5b4 + iVar2 * 8);
    puVar4 = (&PTR_s_TXT_title_220_0115c5b0)[iVar2 * 2];
    _Format = "resource\\ui\\event\\%s.emb";
  }
  else if (iVar1 == 3) {
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_title2_JP",uVar3);
    uVar3 = *(undefined4 *)(&DAT_0115c75c + iVar2 * 8);
    puVar4 = (&PTR_s_TXT_title_420_0115c758)[iVar2 * 2];
    _Format = "resource\\ui\\event\\%s.emb";
  }
  else {
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_title_JP",uVar3);
    uVar3 = *(undefined4 *)(&DAT_0115c45c + iVar2 * 8);
    puVar4 = (&PTR_s_TXT_title_020_0115c458)[iVar2 * 2];
    _Format = "resource\\ui\\event\\%s.emb";
  }
  sprintf(local_114,_Format,puVar4,uVar3);
  FUN_007b4030();
  uVar3 = FUN_007dc290(local_114,0);
  *(undefined4 *)(in_ECX + 0x60) = uVar3;
  sprintf(local_114,"resource\\text\\%s.tdb","TdbChronicle");
  local_14 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 1;
  if (local_14 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007de6b0(local_114);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x5c) = uVar3;
  FUN_007de9a0();
  ExceptionList = local_10;
  return;
}

