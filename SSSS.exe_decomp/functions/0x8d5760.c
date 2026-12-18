// rea decompile_all
// name: FUN_008d5760
// address: 0x8d5760
// body: available
// range: 0x8d5760-0x8d57df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008d5760(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int unaff_ESI;
  byte bVar5;
  
  iVar1 = *(int *)(*(int *)(unaff_ESI + 0x44) + 0x58);
  bVar5 = *(int *)(unaff_ESI + 0x54) != 0;
  if (in_ECX != 0) {
    bVar5 = bVar5 | *(byte *)(in_ECX + 2);
  }
  *(int *)(iVar1 + 0x20) = unaff_ESI;
  if (bVar5 == 0) {
    iVar2 = FUN_008e4d4c();
  }
  else {
    iVar2 = FUN_008e4d65(iVar1,*(undefined4 *)(unaff_ESI + 0x4c));
  }
  *(undefined4 *)(iVar1 + 0x20) = 0;
  FUN_008e44bb(iVar1);
  iVar4 = -1;
  if (iVar2 != -1) {
    piVar3 = (int *)FUN_008f4c34();
    if (piVar3 == (int *)0x0) {
      FUN_008e4bdf(iVar1,iVar2);
      iVar4 = -1;
    }
    else {
      *piVar3 = iVar2;
      if (*(int *)(unaff_ESI + 0x30) == 0) {
        *(int **)(unaff_ESI + 0x2c) = piVar3;
      }
      else {
        piVar3[1] = 0;
        *(int **)(*(int *)(unaff_ESI + 0x30) + 4) = piVar3;
      }
      *(int *)(unaff_ESI + 0x34) = *(int *)(unaff_ESI + 0x34) + 1;
      *(int **)(unaff_ESI + 0x30) = piVar3;
      iVar4 = iVar2;
    }
  }
  return iVar4;
}

