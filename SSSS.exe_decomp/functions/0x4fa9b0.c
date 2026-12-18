// rea decompile_all
// name: FUN_004fa9b0
// address: 0x4fa9b0
// body: available
// range: 0x4fa9b0-0x4fabfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fabf9 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Exceeded maximum restarts with more pending */

void FUN_004fa9b0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  size_t _Size;
  uint uVar2;
  char *pcVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  _func_void *p_Var7;
  int iVar8;
  char *local_20;
  undefined **ppuStack_1c;
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f27356;
  local_c = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(appuStack_18 + -6);
  ExceptionList = &local_c;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 0xc);
  param_1[4] = *(int *)(param_2 + 0x10);
  if (DAT_026b5e20 == 0) {
    pcVar3 = (char *)FUN_00401290(uVar2);
  }
  else {
    pcVar3 = (char *)(*DAT_026b62ec)(0x20,0x10,0,0,0);
  }
  local_4 = 0;
  local_20 = pcVar3;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)0x0;
  }
  else {
    puVar1 = *(undefined4 **)(param_2 + 0x14);
    *(undefined4 *)pcVar3 = *puVar1;
    iVar8 = puVar1[2];
    *(int *)(pcVar3 + 8) = iVar8;
    FUN_004eb550(iVar8);
    if (iVar8 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)FUN_004ee520(iVar8);
    }
    *(void **)(pcVar3 + 0xc) = pvVar4;
    memcpy_s(pvVar4,*(rsize_t *)(pcVar3 + 8),(void *)puVar1[3],*(rsize_t *)(pcVar3 + 8));
    *(undefined4 *)(pcVar3 + 0x10) = puVar1[4];
    *(undefined4 *)(pcVar3 + 0x14) = puVar1[5];
  }
  param_1[6] = (int)pcVar3;
  param_1[5] = (int)pcVar3;
  puVar1 = (undefined4 *)**(undefined4 **)(param_2 + 0x14);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      local_4 = 0xffffffff;
      *(undefined4 *)param_1[6] = 0;
      (**(code **)(*param_1 + 0x14))
                (*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),0,1);
      ExceptionList = ppuStack_1c;
      return;
    }
    local_4 = 0xffffffff;
    if (DAT_026b5e20 == 0) {
      puVar5 = (undefined4 *)0x0;
      puVar6 = malloc(0x40);
      if (puVar6 != (undefined4 *)0x0) {
        iVar8 = ((int)puVar6 + 0x1fU & 0xfffffff0) - (int)(puVar6 + 4);
        puVar5 = (undefined4 *)(iVar8 + 0x10 + (int)puVar6);
        *puVar6 = 0xffffffe0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = iVar8;
        puVar5[-1] = iVar8;
      }
    }
    else {
      puVar5 = (undefined4 *)(*DAT_026b62ec)(0x20,0x10,0,0,0);
    }
    local_4 = 1;
    ppuStack_1c = (undefined **)puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = *puVar1;
      _Size = puVar1[2];
      puVar5[2] = _Size;
      FUN_004eb550(_Size);
      if (_Size == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = malloc(_Size);
        while (pvVar4 == (void *)0x0) {
          p_Var7 = std::set_new_handler((_func_void *)0x0);
          if (p_Var7 == (_func_void *)0x0) {
            local_20 = "bad allocation";
            std::exception::exception((exception *)appuStack_18,&local_20,1);
            appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01ac1388);
          }
          std::set_new_handler(p_Var7);
          (*p_Var7)();
          pvVar4 = malloc(_Size);
        }
      }
      puVar5[3] = pvVar4;
      memcpy_s(pvVar4,puVar5[2],(void *)puVar1[3],puVar5[2]);
      puVar5[4] = puVar1[4];
      puVar5[5] = puVar1[5];
    }
    *(undefined4 **)param_1[6] = puVar5;
    param_1[6] = *(int *)param_1[6];
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

