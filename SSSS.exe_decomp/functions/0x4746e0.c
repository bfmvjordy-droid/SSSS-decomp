// rea decompile_all
// name: FUN_004746e0
// address: 0x4746e0
// body: available
// range: 0x4746e0-0x474845 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004746e0(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  
  *param_1 = 0;
  *param_2 = 0;
  iVar2 = 0;
  piVar3 = &DAT_019f5138;
  do {
    if ((*(uint *)(unaff_EDI + 8 + (iVar2 >> 5) * 4) & 1 << ((byte)iVar2 & 0x1f)) != 0) {
      *param_1 = *param_1 + *piVar3;
    }
    piVar3 = piVar3 + 9;
    iVar2 = iVar2 + 1;
  } while ((int)piVar3 < 0x19f566c);
  iVar2 = 0;
  param_1 = &DAT_019f569c;
  do {
    bVar1 = (byte)iVar2;
    if ((*(uint *)(unaff_EDI + 0x10 + (iVar2 >> 5) * 4) & 1 << (bVar1 & 0x1f)) != 0) {
      *param_2 = *param_2 + param_1[-9];
    }
    if ((*(uint *)(unaff_EDI + 0x10 + (iVar2 + 1 >> 5) * 4) & 1 << (bVar1 + 1 & 0x1f)) != 0) {
      *param_2 = *param_2 + *param_1;
    }
    if ((*(uint *)(unaff_EDI + 0x10 + (iVar2 + 2 >> 5) * 4) & 1 << (bVar1 + 2 & 0x1f)) != 0) {
      *param_2 = *param_2 + param_1[9];
    }
    if ((*(uint *)(unaff_EDI + 0x10 + (iVar2 + 3 >> 5) * 4) & 1 << (bVar1 + 3 & 0x1f)) != 0) {
      *param_2 = *param_2 + param_1[0x12];
    }
    if ((*(uint *)(unaff_EDI + 0x10 + (iVar2 + 4 >> 5) * 4) & 1 << (bVar1 + 4 & 0x1f)) != 0) {
      *param_2 = *param_2 + param_1[0x1b];
    }
    if ((*(uint *)(unaff_EDI + 0x10 + (iVar2 + 5 >> 5) * 4) & 1 << (bVar1 + 5 & 0x1f)) != 0) {
      *param_2 = *param_2 + param_1[0x24];
    }
    param_1 = param_1 + 0x36;
    iVar2 = iVar2 + 6;
  } while ((int)param_1 < 0x19f5bac);
  return;
}

