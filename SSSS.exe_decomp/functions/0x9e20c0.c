// rea decompile_all
// name: FUN_009e20c0
// address: 0x9e20c0
// body: available
// range: 0x9e20c0-0x9e221b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009e20c0(int *param_1,char param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x224);
  EnterCriticalSection(lpCriticalSection);
  iVar6 = *param_1;
  iVar9 = -1;
  iVar8 = 0x7ffffff;
  if (*(int *)(in_ECX + 0x10) + 1 <
      (int)((*(uint *)(in_ECX + 0x20) & 0x3fffffff) * 2 - *(int *)(in_ECX + 0x1c))) {
    iVar4 = *(int *)(in_ECX + 0x1c) + -1;
    if (-1 < iVar4) {
      iVar2 = *(int *)(in_ECX + 0x18);
      local_4 = (int *)(iVar2 + 4 + iVar4 * 8);
      do {
        iVar3 = *local_4;
        if ((iVar6 <= iVar3) && (iVar3 < iVar8)) {
          iVar8 = iVar3;
          iVar9 = iVar4;
        }
        local_4 = local_4 + -2;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      if (-1 < iVar9) {
        iVar4 = iVar9 * 8;
        iVar3 = *(int *)(iVar4 + iVar2);
        if (((param_2 == '\0') || (iVar8 == iVar6)) && ((iVar8 * 2 <= iVar6 * 3 || (iVar6 < 0x401)))
           ) {
          *param_1 = *(int *)(iVar4 + 4 + iVar2);
          *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
          puVar7 = (undefined4 *)(iVar4 + *(int *)(in_ECX + 0x18));
          iVar6 = (*(int *)(in_ECX + 0x1c) - iVar9) * 8;
          if (0 < iVar6) {
            iVar6 = (iVar6 - 1U >> 2) + 1;
            do {
              *puVar7 = puVar7[2];
              puVar7 = puVar7 + 1;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
        }
        else {
          piVar1 = (int *)(iVar4 + 4 + iVar2);
          *piVar1 = *piVar1 - iVar6;
          *(int *)(iVar4 + iVar2) = iVar3 + iVar6;
        }
        uVar5 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4);
        *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
        if (*(uint *)(in_ECX + 0x14) < uVar5) {
          *(uint *)(in_ECX + 0x14) = uVar5;
        }
        LeaveCriticalSection(lpCriticalSection);
        return iVar3;
      }
    }
    iVar8 = *(int *)(in_ECX + 0xc);
    if (iVar6 <= *(int *)(in_ECX + 8) - iVar8) {
      *(int *)(in_ECX + 0xc) = iVar8 + iVar6;
      *param_1 = iVar6;
      uVar5 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4);
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
      if (*(uint *)(in_ECX + 0x14) < uVar5) {
        *(uint *)(in_ECX + 0x14) = uVar5;
      }
      LeaveCriticalSection(lpCriticalSection);
      return iVar8;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}

