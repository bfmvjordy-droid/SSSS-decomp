// rea decompile_all
// name: FUN_004fe870
// address: 0x4fe870
// body: available
// range: 0x4fe870-0x4fe9e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fe891 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fe870(undefined4 *param_1)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar3 = (int)param_1;
  uVar1 = *(uint *)((int)param_1 + 8);
  uVar6 = 1;
  if (uVar1 == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("deque<T> too long");
  }
  uVar4 = uVar1 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
LAB_004fe8ac:
    if (uVar1 <= 0xfffffff - uVar4) {
      uVar6 = uVar4;
    }
  }
  else if (1 < uVar4) goto LAB_004fe8ac;
  uVar4 = *(uint *)((int)param_1 + 0xc) >> 1;
  if (uVar1 + uVar6 == 0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    param_1 = (undefined4 *)FUN_00501a30();
  }
  iVar7 = uVar4 * 4;
  pvVar5 = (void *)(iVar7 + *(int *)(iVar3 + 4));
  sVar2 = ((*(int *)(iVar3 + 8) * 4 - (int)pvVar5) + *(int *)(iVar3 + 4) >> 2) * 4;
  pvVar5 = memmove(param_1 + uVar4,pvVar5,sVar2);
  pvVar5 = (void *)((int)pvVar5 + sVar2);
  if (uVar6 < uVar4) {
    memmove(pvVar5,*(void **)(iVar3 + 4),((int)(uVar6 * 4) >> 2) * 4);
    pvVar5 = (void *)(uVar6 * 4 + *(int *)(iVar3 + 4));
    sVar2 = ((iVar7 - (int)pvVar5) + *(int *)(iVar3 + 4) >> 2) * 4;
    pvVar5 = memmove(param_1,pvVar5,sVar2);
    puVar8 = (undefined4 *)(sVar2 + (int)pvVar5);
    if (uVar6 == 0) goto LAB_004fe99f;
    uVar4 = uVar6;
  }
  else {
    sVar2 = (iVar7 >> 2) * 4;
    pvVar5 = memmove(pvVar5,*(void **)(iVar3 + 4),sVar2);
    iVar7 = uVar6 - uVar4;
    if (iVar7 != 0) {
      puVar8 = (undefined4 *)((int)pvVar5 + sVar2);
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
    }
    if (uVar4 == 0) goto LAB_004fe99f;
    puVar8 = param_1;
  }
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_004fe99f:
  uVar1 = *(uint *)(iVar3 + 4);
  if (uVar1 != 0) {
    if ((&DAT_02480db0)[uVar1 >> 0x10] != '\0') {
      FUN_00402af0(uVar1);
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + uVar6;
      *(undefined4 **)(iVar3 + 4) = param_1;
      return;
    }
    FUN_00402b90(uVar1);
  }
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + uVar6;
  *(undefined4 **)(iVar3 + 4) = param_1;
  return;
}

