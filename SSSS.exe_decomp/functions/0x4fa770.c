// rea decompile_all
// name: FUN_004fa770
// address: 0x4fa770
// body: available
// range: 0x4fa770-0x4fa864 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fa770(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *unaff_ESI;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f273bb;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&local_14;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  *unaff_ESI = CryptoPP::ByteQueue::vftable;
  unaff_ESI[1] = CryptoPP::ByteQueue::vftable;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  *(bool *)(unaff_ESI + 3) = in_ECX == 0;
  if (in_ECX == 0) {
    in_ECX = 0x100;
  }
  unaff_ESI[4] = in_ECX;
  if (DAT_026b5e20 == 0) {
    puVar3 = (undefined4 *)FUN_00401290(uVar2);
  }
  else {
    puVar3 = (undefined4 *)(*DAT_026b62ec)(0x20,0x10,0,0,0);
  }
  local_4 = 2;
  local_14 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar1 = unaff_ESI[4];
    puVar3[2] = iVar1;
    FUN_004eb550(iVar1);
    if (iVar1 == 0) {
      puVar3[3] = 0;
      puVar3[5] = 0;
      puVar3[4] = 0;
      *puVar3 = 0;
    }
    else {
      uVar4 = FUN_004ee520(iVar1);
      puVar3[3] = uVar4;
      puVar3[5] = 0;
      puVar3[4] = 0;
      *puVar3 = 0;
    }
  }
  unaff_ESI[6] = puVar3;
  unaff_ESI[5] = puVar3;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_14);
  return;
}

