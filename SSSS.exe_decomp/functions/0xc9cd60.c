// rea decompile_all
// name: FUN_00c9cd60
// address: 0xc9cd60
// body: available
// range: 0xc9cd60-0xc9ce9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c9cd60(char *param_1,uint param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int local_c [3];
  
  iVar5 = param_2;
  local_c[1] = *(int *)(param_2 + 0x38);
  local_c[2] = *(int *)(param_2 + 0x48);
  piVar1 = param_3 + param_4;
  local_c[0] = *(int *)(param_2 + 0x28);
  uVar2 = *(uint *)(param_2 + 0x60);
  iVar9 = 0;
  iVar8 = 0;
  if (param_3 < piVar1) {
    iVar6 = (int)piVar1 + (3 - (int)param_3);
    if (1 < (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) {
      do {
        iVar6 = *(int *)(*param_3 + 0x30);
        iVar3 = *(int *)(iVar6 + 0x1c);
        local_c[*(byte *)(*(byte *)(*param_3 + 0x1c) + 0x50 + param_2)] =
             local_c[*(byte *)(*(byte *)(*param_3 + 0x1c) + 0x50 + param_2)] +
             *(int *)(iVar6 + 0x18);
        iVar6 = *(int *)(param_3[1] + 0x30);
        iVar9 = iVar9 + iVar3 * 4;
        iVar3 = *(int *)(iVar6 + 0x1c);
        local_c[*(byte *)(*(byte *)(param_3[1] + 0x1c) + 0x50 + param_2)] =
             local_c[*(byte *)(*(byte *)(param_3[1] + 0x1c) + 0x50 + param_2)] +
             *(int *)(iVar6 + 0x18);
        iVar8 = iVar8 + iVar3 * 4;
        param_3 = param_3 + 2;
      } while ((int)param_3 < (int)(piVar1 + -1));
    }
    if (param_3 < piVar1) {
      iVar6 = *(int *)(*param_3 + 0x30);
      iVar3 = *(int *)(iVar6 + 0x1c);
      local_c[*(byte *)(*(byte *)(*param_3 + 0x1c) + 0x50 + param_2)] =
           local_c[*(byte *)(*(byte *)(*param_3 + 0x1c) + 0x50 + param_2)] + *(int *)(iVar6 + 0x18);
      uVar2 = uVar2 + iVar3 * 4;
    }
    param_2 = uVar2;
    uVar2 = param_2 + iVar8 + iVar9;
  }
  param_2 = uVar2;
  bVar4 = param_2 <= *(uint *)(iVar5 + 0x5c);
  *param_1 = bVar4;
  if ((bVar4) && (local_c[0] + 4U <= *(uint *)(iVar5 + 0x24))) {
    cVar7 = '\x01';
  }
  else {
    cVar7 = '\0';
  }
  *param_1 = cVar7;
  if ((cVar7 == '\0') || (*(uint *)(iVar5 + 0x34) < local_c[1] + 4U)) {
    cVar7 = '\0';
  }
  else {
    cVar7 = '\x01';
  }
  *param_1 = cVar7;
  if ((cVar7 == '\0') || (*(uint *)(iVar5 + 0x44) < local_c[2] + 4U)) {
    *param_1 = '\0';
    return;
  }
  *param_1 = '\x01';
  return;
}

