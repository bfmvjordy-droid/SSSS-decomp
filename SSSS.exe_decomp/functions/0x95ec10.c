// rea decompile_all
// name: FUN_0095ec10
// address: 0x95ec10
// body: available
// range: 0x95ec10-0x95ed0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095ec10(uint param_1)

{
  int iVar1;
  short *psVar2;
  byte *pbVar3;
  int *in_EAX;
  byte bVar4;
  int unaff_EDI;
  
  iVar1 = *in_EAX;
  psVar2 = (short *)in_EAX[1];
  pbVar3 = (byte *)in_EAX[2];
  bVar4 = *pbVar3;
  if ((param_1 & 0x80000000) != 0) {
    bVar4 = *(byte *)((int)*psVar2 + (uint)bVar4 + iVar1);
  }
  **(byte **)(unaff_EDI + 4) = bVar4;
  if ((param_1 & 0x40000000) == 0) {
    bVar4 = pbVar3[0x40];
  }
  else {
    bVar4 = *(byte *)((uint)pbVar3[0x40] + psVar2[0x40] + iVar1);
  }
  **(byte **)(unaff_EDI + 0xc) = bVar4;
  if ((param_1 & 0x20000000) == 0) {
    bVar4 = pbVar3[0x80];
  }
  else {
    bVar4 = *(byte *)((uint)pbVar3[0x80] + psVar2[0x80] + iVar1);
  }
  **(byte **)(unaff_EDI + 0x14) = bVar4;
  if ((param_1 & 0x10000000) == 0) {
    bVar4 = pbVar3[0xc0];
  }
  else {
    bVar4 = *(byte *)((uint)pbVar3[0xc0] + psVar2[0xc0] + iVar1);
  }
  **(byte **)(unaff_EDI + 0x1c) = bVar4;
  if ((param_1 & 0x8000000) == 0) {
    bVar4 = pbVar3[0x100];
  }
  else {
    bVar4 = *(byte *)((uint)pbVar3[0x100] + psVar2[0x100] + iVar1);
  }
  **(byte **)(unaff_EDI + 0x24) = bVar4;
  if ((param_1 & 0x4000000) == 0) {
    **(byte **)(unaff_EDI + 0x2c) = pbVar3[0x140];
    return;
  }
  **(undefined1 **)(unaff_EDI + 0x2c) = *(undefined1 *)((uint)pbVar3[0x140] + psVar2[0x140] + iVar1)
  ;
  return;
}

