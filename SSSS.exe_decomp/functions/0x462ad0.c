// rea decompile_all
// name: FUN_00462ad0
// address: 0x462ad0
// body: available
// range: 0x462ad0-0x462bc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00462ad0(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  int local_c;
  
  *unaff_ESI = &PTR_LAB_01a7f56c;
  if (in_ECX == (int *)0x0) {
    in_ECX = &DAT_019f7df0;
  }
  unaff_ESI[2] = 0;
  iVar1 = in_ECX[1];
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  unaff_ESI[3] = iVar1;
  iVar2 = *in_ECX;
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  else if (4 < iVar2) {
    iVar2 = 4;
  }
  unaff_ESI[4] = iVar2;
  if ((uint)(iVar1 * 0x74) < 0x10) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = iVar1 * 0x74 + 0xfU & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    local_c = FUN_00401290();
  }
  else {
    local_c = (*DAT_026b62ec)(uVar3,0x10,0,0xffffffff,0);
  }
  unaff_ESI[1] = local_c;
  if (local_c == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = unaff_ESI[3];
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_004623f0();
    }
    iVar2 = local_c;
  }
  unaff_ESI[6] = local_c + iVar1 * 0x70;
  iVar1 = 0;
  unaff_ESI[5] = iVar2;
  if (0 < (int)unaff_ESI[3]) {
    iVar2 = 0;
    do {
      *(int *)(unaff_ESI[6] + iVar1 * 4) = unaff_ESI[5] + iVar2;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x70;
    } while (iVar1 < (int)unaff_ESI[3]);
  }
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  return;
}

