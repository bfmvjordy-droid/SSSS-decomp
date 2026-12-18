// rea decompile_all
// name: FUN_0089a960
// address: 0x89a960
// body: available
// range: 0x89a960-0x89aa8c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0089a960(int param_1,int param_2,short param_3)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  short *psVar3;
  int unaff_ESI;
  
  uVar2 = in_EAX >> 9;
  if ((int)uVar2 < 0) {
    uVar2 = -uVar2;
  }
  if ((*(byte *)(unaff_ESI + 0x3e4) & 2) == 0) {
    if (0xff < (int)uVar2) {
LAB_0089a9a4:
      uVar2 = 0xff;
    }
  }
  else {
    uVar2 = uVar2 & 0x1ff;
    if (uVar2 < 0x101) {
      if (uVar2 == 0x100) goto LAB_0089a9a4;
    }
    else {
      uVar2 = 0x200 - uVar2;
    }
  }
  param_1 = param_1 + *(int *)(unaff_ESI + 8);
  param_2 = param_2 + *(int *)(unaff_ESI + 0x10);
  if (0x7ffe < param_1) {
    param_1 = 0x7fff;
  }
  if (0x7ffffffe < param_2) {
    param_2 = 0x7fffffff;
  }
  if (uVar2 == 0) {
    return;
  }
  iVar1 = *(int *)(unaff_ESI + 0x4d0);
  psVar3 = (short *)(unaff_ESI + 0x40a + iVar1 * 6);
  if (iVar1 < 1) {
LAB_0089aa20:
    if ((*(int *)(unaff_ESI + 0x4dc) == param_2) && (iVar1 < 0x20)) {
      psVar3 = psVar3 + 3;
      goto LAB_0089aa71;
    }
  }
  else if (*(int *)(unaff_ESI + 0x4dc) == param_2) {
    if (((uint)(ushort)psVar3[1] + (int)*psVar3 == param_1) && (*(byte *)(psVar3 + 2) == uVar2)) {
      psVar3[1] = psVar3[1] + param_3;
      return;
    }
    goto LAB_0089aa20;
  }
  if ((*(code **)(unaff_ESI + 0x4d4) != (code *)0x0) && (0 < iVar1)) {
    (**(code **)(unaff_ESI + 0x4d4))
              (*(undefined4 *)(unaff_ESI + 0x4dc),iVar1,unaff_ESI + 0x410,
               *(undefined4 *)(unaff_ESI + 0x4d8));
  }
  *(undefined4 *)(unaff_ESI + 0x4d0) = 0;
  *(int *)(unaff_ESI + 0x4dc) = param_2;
  psVar3 = (short *)(unaff_ESI + 0x410);
LAB_0089aa71:
  *psVar3 = (short)param_1;
  psVar3[1] = param_3;
  *(char *)(psVar3 + 2) = (char)uVar2;
  *(int *)(unaff_ESI + 0x4d0) = *(int *)(unaff_ESI + 0x4d0) + 1;
  return;
}

