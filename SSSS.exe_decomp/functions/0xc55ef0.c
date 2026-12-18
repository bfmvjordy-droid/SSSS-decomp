// rea decompile_all
// name: FUN_00c55ef0
// address: 0xc55ef0
// body: available
// range: 0xc55ef0-0xc55f79 inclusive
// range: 0xc55f80-0xc55fb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c55ef0(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  
  iVar2 = *(int *)(in_ECX + 200);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x26) >> 2 & 3) != 0)) {
    if ((*(byte *)(iVar2 + 0x25) & 0xf) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(in_ECX + 8) + 0xb0);
      *(undefined4 *)(*(int *)(in_ECX + 8) + 0xb0) = 0;
      pbVar1 = (byte *)(*(int *)(in_ECX + 200) + 0x25);
      *pbVar1 = *pbVar1 & 0xf3;
      *(byte *)(*(int *)(in_ECX + 200) + 0x25) = *(byte *)(*(int *)(in_ECX + 200) + 0x25) & 0xfd | 1
      ;
      FUN_00c7c290(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 200));
      *(undefined4 *)(*(int *)(in_ECX + 8) + 0xb0) = uVar3;
    }
    iVar2 = *(int *)(in_ECX + 200);
    iVar5 = 0;
    if (0 < *(int *)(iVar2 + 0x50)) {
      piVar6 = *(int **)(iVar2 + 0x4c);
      do {
        iVar4 = *piVar6;
        *(undefined4 *)(iVar4 + 0x1dc) = DAT_01b057d0;
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 1;
        *(undefined4 *)(iVar4 + 0x1ec) = DAT_01b057d0;
      } while (iVar5 < *(int *)(iVar2 + 0x50));
    }
    FUN_00c79a30(*(undefined4 *)(in_ECX + 8),iVar2);
  }
  return;
}

