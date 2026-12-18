// rea decompile_all
// name: FUN_004cd5c0
// address: 0x4cd5c0
// body: available
// range: 0x4cd5c0-0x4cd840 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004cd5c0(void)

{
  longlong lVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int unaff_ESI;
  int *unaff_EDI;
  bool bVar5;
  
  if (unaff_ESI != 0) {
    *unaff_EDI = unaff_ESI;
    lVar1 = (ulonglong)*(uint *)(unaff_ESI + 0x18) * 0x20;
    uVar2 = (uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0);
    if (uVar2 < 0x10) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = uVar2 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      pvVar3 = (void *)FUN_00401290();
    }
    else {
      pvVar3 = (void *)(*DAT_026b62ec)(uVar2,0x10,0,0,0);
    }
    unaff_EDI[1] = (int)pvVar3;
    memset(pvVar3,0,*(int *)(unaff_ESI + 0x18) << 5);
    lVar1 = (ulonglong)*(uint *)(unaff_ESI + 0x10) * 0x50;
    uVar2 = (uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0);
    if (uVar2 < 0x10) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = uVar2 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      pvVar3 = (void *)FUN_00401290();
    }
    else {
      pvVar3 = (void *)(*DAT_026b62ec)(uVar2,0x10,0,0,0);
    }
    unaff_EDI[2] = (int)pvVar3;
    memset(pvVar3,0,*(int *)(unaff_ESI + 0x10) * 0x50);
    lVar1 = (ulonglong)*(uint *)(unaff_ESI + 0x18) * 0x30;
    uVar2 = (uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0);
    if (uVar2 < 0x10) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = uVar2 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      pvVar3 = (void *)FUN_00401290();
    }
    else {
      pvVar3 = (void *)(*DAT_026b62ec)(uVar2,0x10,0,0,0);
    }
    unaff_EDI[3] = (int)pvVar3;
    memset(pvVar3,0,*(int *)(unaff_ESI + 0x18) * 0x30);
    lVar1 = (ulonglong)*(uint *)(unaff_ESI + 0x10) * 0x80;
    uVar2 = (uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0);
    if (uVar2 < 0x10) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = uVar2 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      pvVar3 = (void *)FUN_00401290();
    }
    else {
      pvVar3 = (void *)(*DAT_026b62ec)(uVar2,0x10,0,0,0);
    }
    unaff_EDI[4] = (int)pvVar3;
    memset(pvVar3,0,*(int *)(unaff_ESI + 0x10) << 7);
    if (DAT_026b5e20 == 0) {
      pvVar3 = (void *)FUN_00401290();
    }
    else {
      pvVar3 = (void *)(*DAT_026b62ec)(0xa0,0x10,0,0,0);
    }
    unaff_EDI[5] = (int)pvVar3;
    memset(pvVar3,0,0xa0);
    if (DAT_026b5e20 == 0) {
      iVar4 = FUN_00401290();
    }
    else {
      iVar4 = (*DAT_026b62ec)(0x10,0x10,0,0,0);
    }
    bVar5 = DAT_026b5e20 == 0;
    unaff_EDI[6] = iVar4;
    if (bVar5) {
      iVar4 = FUN_00401290();
    }
    else {
      iVar4 = (*DAT_026b62ec)(0x10,0x10,0,0,0);
    }
    bVar5 = DAT_026b5e20 == 0;
    unaff_EDI[7] = iVar4;
    if (bVar5) {
      iVar4 = FUN_00401290();
    }
    else {
      iVar4 = (*DAT_026b62ec)(0x10,0x10,0,0,0);
    }
    unaff_EDI[8] = iVar4;
    *(undefined4 *)unaff_EDI[6] = 0;
    *(undefined4 *)unaff_EDI[8] = 0;
  }
  return;
}

