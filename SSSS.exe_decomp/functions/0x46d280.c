// rea decompile_all
// name: FUN_0046d280
// address: 0x46d280
// body: available
// range: 0x46d280-0x46d422 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046d280(void)

{
  uint *_Dst;
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined4 local_18;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  _Dst = (uint *)(unaff_ESI + 4);
  memset(_Dst,0,0x228);
  iVar1 = XInputGetCapabilities(*(undefined4 *)(unaff_ESI + 0x4dc),1,&local_1c);
  if (iVar1 == 0) {
    switch(local_1b) {
    case 3:
      *(undefined4 *)(unaff_ESI + 0xc) = 1;
      break;
    case 4:
      *(undefined4 *)(unaff_ESI + 0xc) = 2;
      break;
    default:
      *(undefined4 *)(unaff_ESI + 0xc) = 0;
      break;
    case 6:
    case 7:
      *(undefined4 *)(unaff_ESI + 0xc) = 3;
    }
    if (local_14 != 0) {
      *_Dst = *_Dst | 1;
    }
    if (local_12 != 0) {
      *_Dst = *_Dst | 2;
    }
    if (local_10 != 0) {
      *_Dst = *_Dst | 8;
    }
    if (local_e != 0) {
      *_Dst = *_Dst | 0x10;
    }
    if (local_18._2_1_ != '\0') {
      *_Dst = *_Dst | 4;
    }
    if (local_18._3_1_ != '\0') {
      *_Dst = *_Dst | 0x20;
    }
    if ((local_18 & 1) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 1;
    }
    if ((local_18 & 2) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 2;
    }
    if ((local_18 & 4) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 4;
    }
    if ((local_18 & 8) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 8;
    }
    if ((local_18 & 0x1000) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x10000;
    }
    if ((local_18 & 0x2000) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x20000;
    }
    if ((local_18 & 0x4000) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x40000;
    }
    if ((local_18 & 0x8000) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x80000;
    }
    if ((local_18 & 0x100) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x100000;
    }
    if ((local_18 & 0x200) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x200000;
    }
    if ((local_18 & 0x20) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x400000;
    }
    if ((local_18 & 0x10) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x800000;
    }
    if ((local_18 & 0x40) != 0) {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x1000000;
    }
    if ((char)local_18 < '\0') {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x2000000;
    }
    if (local_18._2_1_ != '\0') {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x4000000;
    }
    if (local_18._3_1_ != '\0') {
      *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x8000000;
    }
    if (*(int *)(unaff_ESI + 0xc) == 3) {
      *_Dst = *_Dst | 8;
    }
    piVar2 = (int *)(unaff_ESI + 0x4e0);
    if (0xf < *(uint *)(unaff_ESI + 0x4f4)) {
      piVar2 = (int *)*piVar2;
    }
    *(int **)(unaff_ESI + 0x10) = piVar2;
    FUN_0046ce70();
    FUN_00491d30();
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

