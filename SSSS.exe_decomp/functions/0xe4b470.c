// rea decompile_all
// name: FUN_00e4b470
// address: 0xe4b470
// body: available
// range: 0xe4b470-0xe4b522 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4b470(void *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    piVar4 = *(int **)(*(int *)(in_ECX + 0xc) + 0xc);
    *(undefined4 *)(in_ECX + 0x24) = 0;
    if (-1 < *(int *)(in_ECX + 0x28)) {
      (**(code **)(*piVar4 + 0x10))(*(undefined4 *)(in_ECX + 0x20),*(int *)(in_ECX + 0x28) * 8);
    }
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0x80000000;
  }
  iVar1 = param_2;
  piVar4 = (int *)(in_ECX + 0x14);
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0x3fffffff;
  if ((int)uVar2 < param_2) {
    iVar3 = uVar2 * 2;
    if (iVar3 <= param_2) {
      iVar3 = param_2;
    }
    FUN_009afb80(&param_2,*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc),piVar4,iVar3,4);
  }
  iVar3 = iVar1 - *(int *)(in_ECX + 0x18);
  puVar5 = (undefined4 *)(*piVar4 + *(int *)(in_ECX + 0x18) * 4);
  if (0 < iVar3) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  *(int *)(in_ECX + 0x18) = iVar1;
  memcpy((void *)*piVar4,param_1,iVar1 * 4);
  return;
}

