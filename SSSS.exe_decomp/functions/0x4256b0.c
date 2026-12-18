// rea decompile_all
// name: FUN_004256b0
// address: 0x4256b0
// body: available
// range: 0x4256b0-0x425799 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004256b0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(unaff_ESI + 0xb0) == 0) {
    uVar2 = FUN_00426cc0(unaff_ESI);
    *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x14) + *(int *)(unaff_ESI + 0x50) * 4) + 0x24) =
         uVar2;
    *(int *)(unaff_ESI + 0x60) = *(int *)(unaff_ESI + 0x60) + 1;
    *(undefined4 *)(unaff_ESI + 0xb0) = 1;
    uVar3 = *(uint *)(unaff_ESI + 0x60);
    if (*(uint *)(unaff_ESI + 0x5c) <= *(uint *)(unaff_ESI + 0x60)) {
      uVar3 = *(uint *)(unaff_ESI + 0x5c);
    }
    *(uint *)(unaff_ESI + 0x60) = uVar3;
    iVar4 = *(int *)(unaff_ESI + 0x54);
    if (iVar4 < 0) {
      iVar4 = *(int *)(unaff_ESI + 0x50);
    }
    *(int *)(unaff_ESI + 0x58) = iVar4;
    *(undefined4 *)(unaff_ESI + 0x54) = *(undefined4 *)(unaff_ESI + 0x50);
  }
  local_10 = *(int *)(*(int *)(unaff_ESI + 0x14) + *(int *)(unaff_ESI + 0x54) * 4);
  local_c = *(undefined4 *)(*(int *)(unaff_ESI + 0x14) + *(int *)(unaff_ESI + 0x54) * 4);
  (**(code **)(*param_1 + 0x14))();
  local_8 = 0;
  if (0 < *(int *)(unaff_ESI + 0x48)) {
    iVar4 = local_10;
    do {
      iVar1 = *(int *)(*(int *)(unaff_ESI + 0x18) + local_8 * 4);
      if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x10) != 0)) &&
          (iVar5 = *(int *)(iVar4 + 0x10) + iVar4, iVar5 != 0)) &&
         (iVar5 = *(int *)(iVar5 + *(int *)(iVar1 + 8) * 4), -1 < iVar5)) {
        if (*(int *)(iVar1 + 0xc) <= iVar5) {
          iVar5 = 0;
        }
        (**(code **)(*param_1 + 0x10))(iVar1,&local_10);
        if (*(int *)(*(int *)(iVar1 + 4) + iVar5 * 4) != 0) {
          FUN_00498c10(*(undefined4 *)(*(int *)(iVar1 + 4) + iVar5 * 4),&local_10);
        }
        iVar4 = local_10;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(unaff_ESI + 0x48));
  }
  return;
}

