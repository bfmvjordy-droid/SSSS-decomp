// rea decompile_all
// name: FUN_0044ea60
// address: 0x44ea60
// body: available
// range: 0x44ea60-0x44ec15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0044ea60(int param_1,uint param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_c;
  int local_8;
  
  iVar4 = *(int *)(param_1 + 0xc);
  local_c = 0;
  while ((iVar4 != 0 && (local_c < param_2))) {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x1c);
    EnterCriticalSection(lpCriticalSection);
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar4 = *(int *)(param_1 + 4);
      LeaveCriticalSection(lpCriticalSection);
    }
    else {
      uVar3 = *(int *)(param_1 + 0x10) + 1;
      if (*(int *)(param_1 + 0x18) == 0) {
        uVar3 = uVar3 % *(uint *)(param_1 + 8);
      }
      else {
        uVar3 = *(int *)(param_1 + 8) - 1U & uVar3;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      *(uint *)(param_1 + 0x10) = uVar3;
      iVar4 = uVar3 * 0x10 + *(int *)(param_1 + 4);
      LeaveCriticalSection(lpCriticalSection);
    }
    iVar2 = DAT_026b5f3c;
    iVar1 = *(int *)(iVar4 + 4);
    uVar3 = *(uint *)(iVar4 + 0xc);
    if ((uVar3 != 0) && (uVar3 >> 0x18 == *(uint *)(DAT_026b5f3c + 0x1c))) {
      uVar5 = uVar3 & 0xfffff;
      uVar6 = uVar3 >> 0x14 & 0xf;
      if ((*(byte *)(uVar5 + *(int *)(DAT_026b5f3c + 0xc)) == uVar6) &&
         (uVar5 * 0x10 + *(int *)(DAT_026b5f3c + 4) != 0)) {
        iVar4 = FUN_0044db00(iVar1,*(undefined4 *)(iVar4 + 8));
        if (iVar4 != 0) {
          if (uVar3 >> 0x18 == *(uint *)(iVar2 + 0x1c)) {
            if (*(byte *)(uVar5 + *(int *)(iVar2 + 0xc)) == uVar6) {
              local_8 = uVar5 * 0x10 + *(int *)(iVar2 + 4);
            }
            else {
              local_8 = 0;
            }
          }
          else {
            local_8 = 0;
          }
          iVar4 = FUN_00412980();
          iVar4 = **(int **)(iVar4 + 8);
          EnterCriticalSection((LPCRITICAL_SECTION)(iVar4 + 0x9e4));
          if (*(int *)(iVar4 + 0x9d4) == *(int *)(iVar4 + 0x9d0)) {
            FUN_004044a0(*(int *)(iVar4 + 0x9d0) * 2);
          }
          *(int *)(*(int *)(iVar4 + 0x9cc) + *(int *)(iVar4 + 0x9dc) * 4) = local_8;
          if (*(int *)(iVar4 + 0x9e0) == 0) {
            *(uint *)(iVar4 + 0x9dc) = (*(int *)(iVar4 + 0x9dc) + 1U) % *(uint *)(iVar4 + 0x9d0);
          }
          else {
            *(uint *)(iVar4 + 0x9dc) = *(int *)(iVar4 + 0x9d0) - 1U & *(int *)(iVar4 + 0x9dc) + 1U;
          }
          *(int *)(iVar4 + 0x9d4) = *(int *)(iVar4 + 0x9d4) + 1;
          LeaveCriticalSection((LPCRITICAL_SECTION)(iVar4 + 0x9e4));
          FUN_0044f4e0();
        }
        local_c = local_c + iVar1 * 2;
      }
    }
    iVar4 = *(int *)(param_1 + 0xc);
  }
  return;
}

