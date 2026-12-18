// rea decompile_all
// name: FUN_004f3a40
// address: 0x4f3a40
// body: available
// range: 0x4f3a40-0x4f3dda inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f3ace to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f3a40(int *param_1,int param_2,int param_3,char param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 **ppuVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int in_EDX;
  uint uVar9;
  undefined1 *_Memory;
  int iVar10;
  undefined1 *puVar11;
  int local_70;
  undefined4 *local_6c;
  undefined4 *local_68 [2];
  undefined4 *puStack_60;
  undefined1 *puStack_5c;
  undefined1 local_58 [16];
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_3c [44];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f27ec0;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&local_70;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_68 + -6);
  ExceptionList = &local_c;
  if (param_4 == '\0') {
    local_44 = 0xf;
    local_48 = 0;
    local_58[0] = 0;
    FUN_0040ee20("FilterWithBufferedInput",0x17);
    local_4 = 0;
    FUN_004fa3a0(local_58);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_3c,(ThrowInfo *)&DAT_01ac162c);
  }
  local_70 = in_EDX;
  if (param_2 == 0) goto LAB_004f3ce2;
  uVar9 = param_1[0xf] + param_2;
  if ((char)param_1[9] == '\0') {
    if ((uint)param_1[6] <= uVar9) {
      local_6c = (undefined4 *)(param_1[6] - param_1[0xf]);
      FUN_004f35a0(in_EDX,local_6c);
      local_68[0] = (undefined4 *)(*param_1 + 0xc4);
      uVar3 = FUN_004f34c0();
      (*(code *)*local_68[0])(uVar3);
      uVar5 = param_1[7];
      FUN_004f3410(uVar5,(param_1[8] + -2 + uVar5 * 2) / uVar5);
      local_70 = local_70 + (int)local_6c;
      uVar9 = uVar9 - param_1[6];
      *(undefined1 *)(param_1 + 9) = 1;
    }
    if ((char)param_1[9] != '\0') goto LAB_004f3b4c;
  }
  else {
LAB_004f3b4c:
    uVar5 = param_1[7];
    if (uVar5 == 1) {
      if ((uint)param_1[8] < uVar9) {
        do {
          if (param_1[0xf] == 0) break;
          iVar7 = param_1[0xc];
          local_6c = (undefined4 *)((param_1[0xb] - param_1[0x10]) + iVar7);
          local_68[0] = (undefined4 *)(uVar9 - param_1[8]);
          ppuVar4 = (undefined4 **)(param_1 + 0xf);
          if (local_6c <= (undefined4 *)param_1[0xf]) {
            ppuVar4 = &local_6c;
          }
          if ((undefined4 *)(uVar9 - param_1[8]) <= *ppuVar4) {
            ppuVar4 = local_68;
          }
          puVar8 = *ppuVar4;
          piVar6 = param_1 + 0xf;
          *piVar6 = *piVar6 - (int)puVar8;
          iVar1 = param_1[0x10];
          iVar10 = iVar1 + (int)puVar8;
          param_1[0x10] = iVar10;
          if ((*piVar6 == 0) || (iVar10 == param_1[0xb] + iVar7)) {
            param_1[0x10] = iVar7;
          }
          (**(code **)(*param_1 + 0xd0))(iVar1,puVar8);
          uVar9 = uVar9 - (int)puVar8;
        } while ((uint)param_1[8] < uVar9);
      }
      if ((uint)param_1[8] < uVar9) {
        iVar10 = uVar9 - param_1[8];
        FUN_004f1f60(param_1,param_5);
        local_70 = local_70 + iVar10;
LAB_004f3ccf:
        uVar9 = uVar9 - iVar10;
      }
    }
    else {
      if (param_1[8] + uVar5 <= uVar9) {
        do {
          if ((uint)param_1[0xf] < uVar5) break;
          uVar5 = param_1[0xd];
          if ((uint)param_1[0xf] < uVar5) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            puVar8 = (undefined4 *)param_1[0x10];
            param_1[0x10] = (int)puVar8 + uVar5;
            if ((int)puVar8 + uVar5 == param_1[0xb] + param_1[0xc]) {
              param_1[0x10] = param_1[0xc];
            }
            param_1[0xf] = param_1[0xf] - uVar5;
            local_6c = puVar8;
          }
          (**(code **)(*param_1 + 0xd0))(puVar8,param_1[7],uVar2);
          uVar5 = param_1[7];
          uVar9 = uVar9 - uVar5;
        } while (param_1[8] + uVar5 <= uVar9);
      }
      iVar7 = param_1[7];
      if (((uint)(param_1[8] + iVar7) <= uVar9) && (param_1[0xf] != 0)) {
        iVar7 = iVar7 - param_1[0xf];
        FUN_004f35a0(local_70,iVar7);
        local_70 = local_70 + iVar7;
        iVar7 = *param_1;
        uVar3 = FUN_004f3480(param_1[7]);
        (**(code **)(iVar7 + 0xd0))(uVar3);
        iVar7 = param_1[7];
        uVar9 = uVar9 - iVar7;
      }
      if ((uint)(iVar7 + param_1[8]) <= uVar9) {
        local_6c = (undefined4 *)(uVar9 - param_1[8]);
        iVar10 = FUN_004f0fa0();
        iVar7 = local_70;
        FUN_004f1f60(param_1,param_5);
        local_70 = iVar7 + iVar10;
        goto LAB_004f3ccf;
      }
    }
  }
  FUN_004f35a0(local_70,uVar9 - param_1[0xf]);
LAB_004f3ce2:
  if (param_3 != 0) {
    if (((char)param_1[9] == '\0') && (param_1[6] == 0)) {
      (**(code **)(*param_1 + 0xc4))(0);
    }
    puVar8 = (undefined4 *)param_1[0xf];
    local_6c = puVar8;
    puStack_60 = puVar8;
    FUN_004eb550(puVar8);
    if (puVar8 == (undefined4 *)0x0) {
      _Memory = (undefined1 *)0x0;
    }
    else {
      _Memory = (undefined1 *)FUN_004ee520(puVar8);
    }
    local_4 = 1;
    puStack_5c = _Memory;
    FUN_004f3510(_Memory);
    (**(code **)(*param_1 + 0xd4))(_Memory,puVar8);
    *(undefined1 *)(param_1 + 9) = 0;
    FUN_004f3410(1,param_1[6]);
    piVar6 = (int *)(**(code **)(*param_1 + 0xa4))();
    iVar7 = (**(code **)(*piVar6 + 0x88))(&DAT_01ed9720,0,0,(int)param_1 + -1,param_2);
    param_1[5] = (uint)(iVar7 != 0);
    puVar11 = _Memory;
    for (puVar8 = local_6c; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)((int)puVar8 - 1)) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    free(_Memory);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_70);
  return;
}

