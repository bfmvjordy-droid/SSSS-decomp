// rea decompile_all
// name: FUN_0044e110
// address: 0x44e110
// body: available
// range: 0x44e110-0x44e26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0044e110(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  
  uVar2 = 0;
  *(undefined4 *)(unaff_EDI + 0x20) = 0xffffffff;
  *(undefined4 *)(unaff_EDI + 0x24) = 0;
  if (*(int *)(unaff_EDI + 0x18) != 0) {
    uVar1 = *(uint *)(unaff_EDI + 0x14);
    if (uVar1 != 0) {
      do {
        if (*(char *)(*(int *)(unaff_EDI + 0x10) + uVar2) != '\0') break;
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar1);
    }
    if (uVar1 != 0xffffffff) {
      *(uint *)(unaff_EDI + 0x20) = uVar2;
      *(undefined4 *)(unaff_EDI + 0x24) = 1;
      iVar3 = uVar2 * 0x10 + *(int *)(unaff_EDI + 4);
      while (iVar3 != 0) {
        iVar4 = FUN_00412980();
        iVar4 = **(int **)(iVar4 + 8);
        EnterCriticalSection((LPCRITICAL_SECTION)(iVar4 + 0x9e4));
        if (*(int *)(iVar4 + 0x9d4) == *(int *)(iVar4 + 0x9d0)) {
          FUN_004044a0(*(int *)(iVar4 + 0x9d0) * 2);
        }
        *(int *)(*(int *)(iVar4 + 0x9cc) + *(int *)(iVar4 + 0x9dc) * 4) = iVar3;
        if (*(int *)(iVar4 + 0x9e0) == 0) {
          *(uint *)(iVar4 + 0x9dc) = (*(int *)(iVar4 + 0x9dc) + 1U) % *(uint *)(iVar4 + 0x9d0);
        }
        else {
          *(uint *)(iVar4 + 0x9dc) = *(int *)(iVar4 + 0x9d0) - 1U & *(int *)(iVar4 + 0x9dc) + 1U;
        }
        *(int *)(iVar4 + 0x9d4) = *(int *)(iVar4 + 0x9d4) + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar4 + 0x9e4));
        if (*(int *)(unaff_EDI + 0x20) == -1) break;
        uVar2 = *(int *)(unaff_EDI + 0x20) + 1;
        *(uint *)(unaff_EDI + 0x20) = uVar2;
        if (*(int *)(unaff_EDI + 0x24) == *(int *)(unaff_EDI + 0x18)) {
LAB_0044e20e:
          *(undefined4 *)(unaff_EDI + 0x24) = 0;
          *(undefined4 *)(unaff_EDI + 0x20) = 0xffffffff;
          break;
        }
        uVar1 = *(uint *)(unaff_EDI + 0x14);
        if (uVar2 < uVar1) {
          do {
            if (*(char *)(*(int *)(unaff_EDI + 0x10) + uVar2) != '\0') break;
            uVar2 = uVar2 + 1;
            *(uint *)(unaff_EDI + 0x20) = uVar2;
          } while (uVar2 < uVar1);
        }
        if (*(uint *)(unaff_EDI + 0x20) == uVar1) goto LAB_0044e20e;
        *(int *)(unaff_EDI + 0x24) = *(int *)(unaff_EDI + 0x24) + 1;
        iVar3 = *(uint *)(unaff_EDI + 0x20) * 0x10 + *(int *)(unaff_EDI + 4);
      }
    }
  }
  *(undefined4 *)(unaff_EDI + 0x18) = 0;
  *(undefined4 *)(unaff_EDI + 0x28) = 0;
  *(undefined4 *)(unaff_EDI + 0x2c) = 0;
  *(undefined4 *)(unaff_EDI + 0x20) = 0xffffffff;
  *(undefined4 *)(unaff_EDI + 0x24) = 0;
  memset(*(void **)(unaff_EDI + 0xc),0,*(size_t *)(unaff_EDI + 0x14));
  memset(*(void **)(unaff_EDI + 0x10),0,*(size_t *)(unaff_EDI + 0x14));
  uVar2 = 0;
  if (*(int *)(unaff_EDI + 0x14) != 0) {
    do {
      *(uint *)(*(int *)(unaff_EDI + 8) + uVar2 * 4) = uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(unaff_EDI + 0x14));
  }
  return;
}

