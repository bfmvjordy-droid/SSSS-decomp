// rea decompile_all
// name: FUN_004a78d0
// address: 0x4a78d0
// body: available
// range: 0x4a78d0-0x4a79f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a78d0(undefined4 *param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_ESI;
  
  uVar2 = *(uint *)(unaff_ESI + 0x24);
  if (uVar2 < *(int *)(unaff_ESI + 0x20) + *(uint *)(unaff_ESI + 0x28)) {
    *(undefined4 *)(*(int *)(unaff_ESI + 0x1c) + (*(uint *)(unaff_ESI + 0x28) & uVar2) * 4) =
         *param_1;
    *(uint *)(unaff_ESI + 0x24) = uVar2 + 1;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(unaff_ESI + 4));
  uVar5 = *(int *)(unaff_ESI + 0x24) - *(int *)(unaff_ESI + 0x20);
  if (*(uint *)(unaff_ESI + 0x28) <= uVar5) {
    lVar1 = (ulonglong)(*(uint *)(unaff_ESI + 0x28) * 2 + 2) * 4;
    uVar2 = (uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0);
    if (uVar2 < 0x10) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = uVar2 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      iVar3 = FUN_00401290();
    }
    else {
      iVar3 = (*DAT_026b62ec)(uVar2,0x10,0,0xffffffff,0);
    }
    if (*(int *)(unaff_ESI + 0x1c) != 0) {
      uVar2 = 0;
      if (uVar5 != 0) {
        do {
          uVar4 = *(int *)(unaff_ESI + 0x20) + uVar2;
          uVar2 = uVar2 + 1;
          *(undefined4 *)(iVar3 + -4 + uVar2 * 4) =
               *(undefined4 *)
                (*(int *)(unaff_ESI + 0x1c) + (uVar4 & *(uint *)(unaff_ESI + 0x28)) * 4);
        } while (uVar2 < uVar5);
      }
      uVar2 = *(uint *)(unaff_ESI + 0x1c);
      if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
        FUN_00402b90(uVar2);
      }
      else {
        FUN_00402af0(uVar2);
      }
    }
    *(int *)(unaff_ESI + 0x1c) = iVar3;
    *(undefined4 *)(unaff_ESI + 0x20) = 0;
    *(uint *)(unaff_ESI + 0x24) = uVar5;
    *(uint *)(unaff_ESI + 0x28) = *(int *)(unaff_ESI + 0x28) * 2 | 1;
    uVar2 = uVar5;
  }
  *(undefined4 *)(*(int *)(unaff_ESI + 0x1c) + (*(uint *)(unaff_ESI + 0x28) & uVar2) * 4) = *param_1
  ;
  *(uint *)(unaff_ESI + 0x24) = uVar2 + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(unaff_ESI + 4));
  return;
}

