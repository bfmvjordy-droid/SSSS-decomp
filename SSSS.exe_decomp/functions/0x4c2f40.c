// rea decompile_all
// name: FUN_004c2f40
// address: 0x4c2f40
// body: available
// range: 0x4c2f40-0x4c3066 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004c2f40(void)

{
  void *_Dst;
  uint in_EAX;
  uint uVar1;
  int iVar2;
  uint *unaff_ESI;
  
  *unaff_ESI = in_EAX;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  uVar1 = (uint)((ulonglong)in_EAX * 0x18) | -(uint)((int)((ulonglong)in_EAX * 0x18 >> 0x20) != 0);
  if (uVar1 < 0x10) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = uVar1 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar1 = FUN_00401290();
  }
  else {
    uVar1 = (*DAT_026b62ec)(uVar1,0x10,0,0xffffffff,0);
  }
  unaff_ESI[4] = uVar1;
  uVar1 = (uint)((ulonglong)*unaff_ESI * 4) | -(uint)((int)((ulonglong)*unaff_ESI * 4 >> 0x20) != 0)
  ;
  if (uVar1 < 0x10) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = uVar1 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar1 = FUN_00401290();
  }
  else {
    uVar1 = (*DAT_026b62ec)(uVar1,0x10,0,0xffffffff,0);
  }
  _Dst = (void *)unaff_ESI[4];
  unaff_ESI[5] = uVar1;
  if (_Dst != (void *)0x0) {
    if (uVar1 != 0) {
      memset(_Dst,0,*unaff_ESI * 0x18);
      uVar1 = 0;
      if (*unaff_ESI != 0) {
        iVar2 = 0;
        do {
          *(uint *)(unaff_ESI[5] + uVar1 * 4) = unaff_ESI[4] + iVar2;
          uVar1 = uVar1 + 1;
          iVar2 = iVar2 + 0x18;
        } while (uVar1 < *unaff_ESI);
      }
      return 0;
    }
    if ((&DAT_02480db0)[(uint)_Dst >> 0x10] != '\0') {
      FUN_00402af0(_Dst);
      return 0xfffffffa;
    }
    FUN_00402b90(_Dst);
  }
  return 0xfffffffa;
}

