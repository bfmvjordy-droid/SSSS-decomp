// rea decompile_all
// name: FUN_004fae40
// address: 0x4fae40
// body: available
// range: 0x4fae40-0x4fb04b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fb02f to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Exceeded maximum restarts with more pending */

undefined4 FUN_004fae40(void *param_1,char *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined ***pppuVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  size_t *psVar8;
  undefined *puVar9;
  _func_void *p_Var10;
  int *in_ECX;
  undefined *puVar11;
  undefined **local_20;
  undefined **local_1c;
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f2731b;
  local_c = ExceptionList;
  uVar4 = DAT_01ed6da0 ^ (uint)(appuStack_18 + -6);
  ExceptionList = &local_c;
  iVar1 = in_ECX[8];
  if (iVar1 != 0) {
    pcVar2 = *(code **)(*in_ECX + 0x14);
    in_ECX[8] = 0;
    (*pcVar2)(in_ECX[7],iVar1,0,1,uVar4);
  }
  do {
    iVar1 = in_ECX[6];
    iVar3 = *(int *)(iVar1 + 0x14);
    local_20 = (undefined **)(*(int *)(iVar1 + 8) - iVar3);
    local_1c = (undefined **)param_2;
    pppuVar5 = &local_20;
    if (param_2 <= local_20) {
      pppuVar5 = &local_1c;
    }
    ppuVar6 = *pppuVar5;
    if ((void *)(iVar3 + *(int *)(iVar1 + 0xc)) != param_1) {
      memcpy((void *)(iVar3 + *(int *)(iVar1 + 0xc)),param_1,(size_t)ppuVar6);
    }
    *(int *)(iVar1 + 0x14) = (int)ppuVar6 + *(int *)(iVar1 + 0x14);
    if (param_2 <= ppuVar6) {
      ExceptionList = local_c;
      return 0;
    }
    param_1 = (void *)((int)param_1 + (int)ppuVar6);
    param_2 = (char *)((int)param_2 - (int)ppuVar6);
    if ((char)in_ECX[3] != '\0') {
      ppuVar6 = (undefined **)in_ECX[4];
      do {
        if ((undefined **)0x3fff < ppuVar6) break;
        ppuVar6 = (undefined **)(in_ECX[4] * 2);
        in_ECX[4] = (int)ppuVar6;
      } while (ppuVar6 < param_2);
    }
    if (DAT_026b5e20 == 0) {
      ppuVar6 = (undefined **)0x0;
      puVar7 = malloc(0x40);
      if (puVar7 != (undefined4 *)0x0) {
        puVar11 = (undefined *)(((int)puVar7 + 0x1fU & 0xfffffff0) - (int)(puVar7 + 4));
        ppuVar6 = (undefined **)(puVar11 + 0x10 + (int)puVar7);
        *puVar7 = 0xffffffe0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = puVar11;
        ppuVar6[-1] = puVar11;
      }
    }
    else {
      ppuVar6 = (undefined **)(*DAT_026b62ec)(0x20,0x10,0,0,0);
    }
    local_1c = ppuVar6;
    uStack_4 = 0;
    if (ppuVar6 == (undefined **)0x0) {
      ppuVar6 = (undefined **)0x0;
    }
    else {
      psVar8 = (size_t *)(in_ECX + 4);
      if ((undefined **)in_ECX[4] < param_2) {
        psVar8 = (size_t *)&param_2;
      }
      puVar11 = (undefined *)*psVar8;
      ppuVar6[2] = puVar11;
      FUN_004eb550(puVar11);
      if (puVar11 == (undefined *)0x0) {
        ppuVar6[3] = (undefined *)0x0;
        ppuVar6[5] = (undefined *)0x0;
        ppuVar6[4] = (undefined *)0x0;
        *ppuVar6 = (undefined *)0x0;
      }
      else {
        puVar9 = malloc((size_t)puVar11);
        while (puVar9 == (undefined *)0x0) {
          p_Var10 = std::set_new_handler((_func_void *)0x0);
          if (p_Var10 == (_func_void *)0x0) {
            param_2 = "bad allocation";
            std::exception::exception((exception *)appuStack_18,&param_2,1);
            appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01ac1388);
          }
          std::set_new_handler(p_Var10);
          (*p_Var10)();
          puVar9 = malloc((size_t)puVar11);
        }
        ppuVar6[3] = puVar9;
        ppuVar6[5] = (undefined *)0x0;
        ppuVar6[4] = (undefined *)0x0;
        *ppuVar6 = (undefined *)0x0;
      }
    }
    uStack_4 = 0xffffffff;
    *(undefined ***)in_ECX[6] = ppuVar6;
    in_ECX[6] = *(int *)in_ECX[6];
  } while( true );
}

