// rea decompile_all
// name: FUN_0042d130
// address: 0x42d130
// body: available
// range: 0x42d130-0x42d2d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42d157 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0042d130(int *param_1,undefined1 *param_2,uint param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  void *pvVar9;
  size_t sVar10;
  uint uVar11;
  
  piVar4 = param_1;
  if (param_3 != 0) {
    iVar2 = *param_1;
    pvVar6 = (void *)param_1[1];
    if ((iVar2 - (int)pvVar6) - 1U < param_3) {
                    /* WARNING: Subroutine does not return */
      std::_Xlength_error("vector<T> too long");
    }
    uVar11 = (int)pvVar6 + (param_3 - iVar2);
    uVar5 = param_1[2] - iVar2;
    if (uVar5 < uVar11) {
      if (-(uVar5 >> 1) - 1 < uVar5) {
        param_1 = (int *)0x0;
      }
      else {
        param_1 = (int *)(uVar5 + (uVar5 >> 1));
      }
      if (param_1 < uVar11) {
        param_1 = (int *)uVar11;
      }
      pvVar6 = (void *)FUN_0040eac0(param_1);
      puVar7 = (undefined1 *)(((int)param_2 - *piVar4) + (int)pvVar6);
      puVar8 = puVar7;
      for (uVar5 = param_3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *param_4;
        puVar8 = puVar8 + 1;
      }
      memmove(pvVar6,(void *)*piVar4,(int)param_2 - *piVar4);
      memmove(puVar7 + param_3,param_2,piVar4[1] - (int)param_2);
      iVar2 = *piVar4;
      iVar3 = piVar4[1];
      if (iVar2 != 0) {
        FUN_0040ecc0(iVar2,piVar4[2] - iVar2);
      }
      *piVar4 = (int)pvVar6;
      piVar4[2] = (int)param_1 + (int)pvVar6;
      piVar4[1] = (int)pvVar6 + param_3 + (iVar3 - iVar2);
      return;
    }
    if ((uint)((int)pvVar6 - (int)param_2) < param_3) {
      param_4 = (undefined1 *)CONCAT31(param_4._1_3_,*param_4);
      memmove(param_2 + param_3,param_2,(int)pvVar6 - (int)param_2);
      FUN_0042d5d0();
      param_1[1] = param_1[1] + param_3;
      if (param_2 != (undefined1 *)(param_1[1] - param_3)) {
        memset(param_2,(int)param_4,(int)(param_1[1] - param_3) - (int)param_2);
        return;
      }
    }
    else {
      uVar1 = *param_4;
      sVar10 = (int)pvVar6 - (int)((int)pvVar6 - param_3);
      pvVar9 = memmove(pvVar6,(void *)((int)pvVar6 - param_3),sVar10);
      param_1[1] = (int)pvVar9 + sVar10;
      sVar10 = (int)pvVar6 + (-param_3 - (int)param_2);
      memmove((void *)((int)pvVar6 - sVar10),param_2,sVar10);
      puVar8 = param_2;
      if (param_2 != param_2 + param_3) {
        do {
          *puVar8 = uVar1;
          puVar8 = puVar8 + 1;
        } while (puVar8 != param_2 + param_3);
      }
    }
  }
  return;
}

