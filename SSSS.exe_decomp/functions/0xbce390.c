// rea decompile_all
// name: FUN_00bce390
// address: 0xbce390
// body: available
// range: 0xbce390-0xbce3ac inclusive
// range: 0xbce3b0-0xbce434 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bce390(int *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  
  iVar4 = *param_1;
  iVar1 = 0;
  if (0 < param_1[1]) {
    puVar2 = (undefined4 *)(in_ECX + 0x50);
    do {
      *puVar2 = *(undefined4 *)(iVar4 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < param_1[1]);
  }
  sVar5 = 0;
  uVar3 = ~(-1 << ((char)param_1[3] - 1U & 0x1f)) * 2 | 1;
  iVar4 = param_1[1] + -1;
  if (-1 < iVar4) {
    iVar1 = 0;
    do {
      uVar3 = *(uint *)(*param_1 + iVar4 * 4) & uVar3;
      uVar3 = uVar3 - (uVar3 >> 1 & 0x55555555);
      uVar3 = (uVar3 >> 2 & 0x33333333) + (uVar3 & 0x33333333);
      iVar1 = iVar1 + (((uVar3 >> 4) + uVar3 & 0xf0f0f0f) * 0x1010101 >> 0x18);
      sVar5 = (short)iVar1;
      iVar4 = iVar4 + -1;
      uVar3 = 0xffffffff;
    } while (-1 < iVar4);
  }
  *(short *)(in_ECX + 0x26) = (short)*(undefined4 *)(in_ECX + 0x1c) - sVar5;
  return;
}

