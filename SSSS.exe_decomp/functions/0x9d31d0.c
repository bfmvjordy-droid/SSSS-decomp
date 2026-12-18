// rea decompile_all
// name: FUN_009d31d0
// address: 0x9d31d0
// body: available
// range: 0x9d31d0-0x9d321c inclusive
// range: 0x9d3220-0x9d32cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d31d0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  int *piVar5;
  undefined4 *puStack_3c;
  LPCRITICAL_SECTION p_Stack_38;
  LPCRITICAL_SECTION local_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  local_34 = (LPCRITICAL_SECTION)(in_ECX + 8);
  EnterCriticalSection(local_34);
  (**(code **)(**(int **)(in_ECX + 0x28) + 0x20))(param_1);
  iVar1 = *(int *)(in_ECX + 0x1b4);
  iVar2 = 0;
  iVar4 = 0;
  iVar3 = 0;
  iStack_1c = 0;
  if (0 < iVar1 + 1) {
    puStack_3c = (undefined4 *)(in_ECX + 0x110);
    do {
      local_34 = (LPCRITICAL_SECTION)0xffffffff;
      iStack_30 = -1;
      uStack_2c = 0xffffffff;
      iStack_28 = -1;
      uStack_24 = 0xffffffff;
      uStack_20 = 0xffffffff;
      if (iVar2 == iVar1) {
        piVar5 = (int *)(in_ECX + 0x34);
      }
      else {
        piVar5 = (int *)*puStack_3c;
      }
      FUN_009e3cd0(&local_34);
      if ((*piVar5 != 0) || ((uint)piVar5[8] < (uint)piVar5[9])) {
        if (*(uint *)(unaff_retaddr + 0x14) < (uint)piVar5[1]) {
          *(int *)(unaff_retaddr + 0x14) = piVar5[1];
        }
      }
      iVar1 = *(int *)(in_ECX + 0x1b4);
      iVar3 = iVar3 + iStack_28;
      iVar4 = iVar4 + iStack_30;
      iStack_1c = (int)&local_34->DebugInfo + iStack_1c;
      puStack_3c = puStack_3c + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1 + 1);
  }
  *(int *)(unaff_retaddr + 0xc) = *(int *)(unaff_retaddr + 0xc) + iVar3;
  *(int *)(unaff_retaddr + 4) = *(int *)(unaff_retaddr + 4) + (iVar4 - iStack_1c);
  *(undefined4 *)(unaff_retaddr + 8) = *(undefined4 *)(in_ECX + 0x24);
                    /* WARNING: Could not recover jumptable at 0x009d32ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(p_Stack_38);
  return;
}

