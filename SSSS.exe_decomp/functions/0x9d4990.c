// rea decompile_all
// name: FUN_009d4990
// address: 0x9d4990
// body: available
// range: 0x9d4990-0x9d4a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d4990(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int in_ECX;
  uint uVar6;
  
  iVar4 = FUN_009d4620(param_2);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar6 = 1 << ((byte)iVar4 & 0x1f);
  *(int *)(param_1 + 0x1c) = iVar4;
  piVar1 = (int *)(in_ECX + 0x1c + iVar4 * 4);
  if ((uVar6 & *(uint *)(in_ECX + 0xc)) == 0) {
    *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) | uVar6;
    *piVar1 = param_1;
    *(int **)(param_1 + 0x18) = piVar1;
    *(int *)(param_1 + 8) = param_1;
    *(int *)(param_1 + 0xc) = param_1;
    return;
  }
  if (iVar4 == 0x1f) {
    bVar5 = 0;
  }
  else {
    bVar5 = 0x19 - (char)(iVar4 >> 1);
  }
  iVar4 = param_2 << (bVar5 & 0x1f);
  uVar6 = *(uint *)(*piVar1 + 4);
  iVar3 = *piVar1;
  while( true ) {
    if ((uVar6 & 0xfffffffc) == param_2) {
      iVar4 = *(int *)(iVar3 + 8);
      *(int *)(iVar4 + 0xc) = param_1;
      *(int *)(iVar3 + 8) = param_1;
      *(int *)(param_1 + 0xc) = iVar3;
      *(int *)(param_1 + 8) = iVar4;
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    piVar1 = (int *)(iVar3 + 0x10 + (iVar4 >> 0x1f) * -4);
    iVar2 = *piVar1;
    iVar4 = iVar4 * 2;
    if (iVar2 == 0) break;
    uVar6 = *(uint *)(iVar2 + 4);
    iVar3 = iVar2;
  }
  *piVar1 = param_1;
  *(int *)(param_1 + 0x18) = iVar3;
  *(int *)(param_1 + 8) = param_1;
  *(int *)(param_1 + 0xc) = param_1;
  return;
}

