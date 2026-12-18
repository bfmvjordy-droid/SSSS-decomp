// rea decompile_all
// name: FUN_00a2e500
// address: 0xa2e500
// body: available
// range: 0xa2e500-0xa2e648 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2e500(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  
  piVar4 = param_1;
  param_1 = *(int **)(*(int *)(in_ECX + 0x10) + 0xc);
  if (0 < (int)param_1) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
      uVar2 = *(uint *)(iVar5 + iVar6);
      if (uVar2 != 0xfffffff) {
        puVar1 = (uint *)(*piVar4 + ((int)(uVar2 & 0xefffffff) >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
        uVar2 = *(uint *)(iVar5 + 4 + iVar6);
        puVar1 = (uint *)(*piVar4 + ((int)(uVar2 & 0xefffffff) >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
        uVar2 = *(uint *)(iVar5 + 8 + iVar6);
        puVar1 = (uint *)(*piVar4 + ((int)(uVar2 & 0xefffffff) >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
      }
      iVar6 = iVar6 + 0x40;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + 0x18);
  if (0 < iVar6) {
    iVar5 = 0;
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
      if ((*(int *)(iVar3 + iVar5) != -1) &&
         (uVar2 = *(uint *)(iVar3 + 0x10 + iVar5), uVar2 != 0xfffffff)) {
        puVar1 = (uint *)(*piVar4 + ((int)(uVar2 & 0xefffffff) >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
      }
      iVar5 = iVar5 + 0x24;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + 0x24);
  if (0 < iVar6) {
    iVar5 = 0;
    do {
      uVar2 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x20) + iVar5);
      if (uVar2 != 0xfffffff) {
        puVar1 = (uint *)(*piVar4 + ((int)(uVar2 & 0xefffffff) >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
      }
      iVar5 = iVar5 + 0x20;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  *(uint *)*piVar4 = *(uint *)*piVar4 | 0x20;
  *(uint *)*piVar4 = *(uint *)*piVar4 | 0x10;
  *(uint *)*piVar4 = *(uint *)*piVar4 | 8;
  *(uint *)*piVar4 = *(uint *)*piVar4 | 4;
  *(uint *)*piVar4 = *(uint *)*piVar4 | 2;
  *(uint *)*piVar4 = *(uint *)*piVar4 | 1;
  return;
}

