// rea decompile_all
// name: FUN_009e2220
// address: 0x9e2220
// body: available
// range: 0x9e2220-0x9e23da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e2220(uint param_1,uint param_2)

{
  uint *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x224);
  EnterCriticalSection(lpCriticalSection);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  iVar6 = param_1 + param_2;
  if (iVar6 == *(int *)(in_ECX + 0xc)) {
    iVar6 = *(int *)(in_ECX + 0x1c);
    *(uint *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) - param_2;
    while ((iVar6 != 0 &&
           (piVar2 = (int *)(*(int *)(in_ECX + 0x18) + -8 + *(int *)(in_ECX + 0x1c) * 8),
           piVar2[1] + *piVar2 == param_1))) {
      *(int *)(in_ECX + 0xc) = *piVar2;
      *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
      iVar6 = *(int *)(in_ECX + 0x1c);
    }
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  if (*(int *)(in_ECX + 0x1c) == 0) {
    puVar7 = *(uint **)(in_ECX + 0x18);
    *(undefined4 *)(in_ECX + 0x1c) = 1;
    *puVar7 = param_1;
    puVar7[1] = param_2;
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  iVar4 = *(int *)(in_ECX + 0x1c) + -1;
  iVar5 = iVar4;
  if (-1 < iVar4) {
    iVar3 = *(int *)(in_ECX + 0x18);
    puVar7 = (uint *)(iVar3 + iVar4 * 8);
    do {
      if (*puVar7 < param_1) {
        if (-1 < iVar5) {
          iVar9 = *(int *)(iVar3 + 4 + iVar5 * 8);
          piVar2 = (int *)(iVar3 + 4 + iVar5 * 8);
          if (*(int *)(iVar3 + iVar5 * 8) + iVar9 == param_1) {
            iVar9 = iVar9 + param_2;
            *piVar2 = iVar9;
            if ((iVar5 < *(int *)(in_ECX + 0x1c) + -1) &&
               (iVar6 == *(int *)(*(int *)(in_ECX + 0x18) + 8 + iVar5 * 8))) {
              *piVar2 = *(int *)(*(int *)(in_ECX + 0x18) + iVar5 * 8 + 0xc) + iVar9;
              *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
              iVar6 = (*(int *)(in_ECX + 0x1c) - (iVar5 + 1)) * 8;
              puVar8 = (undefined4 *)(*(int *)(in_ECX + 0x18) + (iVar5 + 1) * 8);
              if (0 < iVar6) {
                iVar6 = (iVar6 - 1U >> 2) + 1;
                do {
                  *puVar8 = puVar8[2];
                  puVar8 = puVar8 + 1;
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
            }
            LeaveCriticalSection(lpCriticalSection);
            return;
          }
        }
        break;
      }
      puVar7 = puVar7 + -2;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  if ((iVar5 < iVar4) &&
     (puVar7 = (uint *)(*(int *)(in_ECX + 0x18) + 8 + iVar5 * 8),
     *(int *)(*(int *)(in_ECX + 0x18) + 8 + iVar5 * 8) == iVar6)) {
    puVar1 = puVar7 + 1;
    *puVar1 = *puVar1 + param_2;
    *puVar7 = param_1;
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
  iVar6 = *(int *)(in_ECX + 0x1c);
  while (iVar6 = iVar6 + -1, iVar5 + 1 < iVar6) {
    puVar8 = (undefined4 *)(*(int *)(in_ECX + 0x18) + iVar6 * 8);
    *puVar8 = *(undefined4 *)(*(int *)(in_ECX + 0x18) + -8 + iVar6 * 8);
    puVar8[1] = puVar8[-1];
  }
  iVar6 = *(int *)(in_ECX + 0x18);
  *(uint *)(iVar6 + 8 + iVar5 * 8) = param_1;
  *(uint *)(iVar6 + 0xc + iVar5 * 8) = param_2;
  LeaveCriticalSection(lpCriticalSection);
  return;
}

