// rea decompile_all
// name: FUN_004fd7c0
// address: 0x4fd7c0
// body: available
// range: 0x4fd7c0-0x4fdb00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fd856 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4fdac1 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fd7c0(int param_1,int *param_2,uint param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined1 auStack_a4 [4];
  int *local_a0;
  int *local_9c;
  int *local_98;
  uint uStack_94;
  undefined1 local_90 [16];
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_74 [44];
  undefined1 auStack_48 [44];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00f2659b;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)auStack_a4;
  ExceptionList = &local_14;
  local_a0 = param_2;
  if ((char)param_5 == '\0') {
    local_7c = 0xf;
    local_80 = 0;
    local_90[0] = 0;
    FUN_0040ee20("EqualityComparisonFilter",0x18);
    local_c = 0;
    FUN_004fa3a0(local_90);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_74,(ThrowInfo *)&DAT_01ac162c);
  }
  piVar5 = in_ECX + 7;
  if (0xf < (uint)in_ECX[0xc]) {
    piVar5 = (int *)*piVar5;
  }
  local_9c = in_ECX;
  iVar2 = FUN_0040e240(0,*(undefined4 *)(param_1 + 0x10),piVar5,in_ECX[0xb]);
  iVar4 = 0;
  if (iVar2 != 0) {
    piVar5 = in_ECX + 0xe;
    if (0xf < (uint)in_ECX[0x13]) {
      piVar5 = (int *)*piVar5;
    }
    iVar4 = FUN_0040e240(0,*(undefined4 *)(param_1 + 0x10),piVar5,in_ECX[0x12]);
    if (iVar4 != 0) {
      iVar4 = param_4;
      if (param_4 != 0) {
        iVar4 = param_4 + -1;
      }
      piVar5 = (int *)(**(code **)(*in_ECX + 0xa4))();
      iVar4 = (**(code **)(*piVar5 + 0x88))(param_1,local_a0,param_3,iVar4,param_5);
      in_ECX[5] = -(uint)(iVar4 != 0) & 3;
      goto LAB_004fda7c;
    }
    iVar4 = 1;
  }
  if (*(char *)((int)in_ECX + 0x19) != '\0') goto LAB_004fda7c;
  piVar8 = in_ECX + iVar4 * -0x1a + 0x2f;
  piVar5 = in_ECX + iVar4 * 0x1a + 0x15;
  local_98 = piVar5;
  cVar1 = (**(code **)(in_ECX[iVar4 * -0x1a + 0x2f] + 0x60))();
  piVar9 = in_ECX;
  if (cVar1 == '\0') {
LAB_004fd8d2:
    if (param_3 != 0) {
      do {
        cVar1 = (**(code **)(*piVar8 + 0x40))();
        if (cVar1 == '\0') break;
        uVar7 = *(int *)(in_ECX[iVar4 * -0x1a + 0x38] + 0x14) -
                *(int *)(in_ECX[iVar4 * -0x1a + 0x38] + 0x10);
        if ((uVar7 == 0) && (in_ECX[iVar4 * -0x1a + 0x3b] != 0)) {
          piVar5 = (int *)in_ECX[iVar4 * -0x1a + 0x3a];
          uVar7 = in_ECX[iVar4 * -0x1a + 0x3b];
        }
        else {
          piVar5 = (int *)(*(int *)(in_ECX[iVar4 * -0x1a + 0x38] + 0x10) +
                          *(int *)(in_ECX[iVar4 * -0x1a + 0x38] + 0xc));
        }
        uVar10 = (**(code **)(*piVar8 + 0x3c))();
        if (((int)((ulonglong)uVar10 >> 0x20) != 0) ||
           (uStack_94 = (uint)uVar10, uVar7 <= (uint)uVar10)) {
          uStack_94 = uVar7;
        }
        puVar3 = &param_3;
        if (uStack_94 <= param_3) {
          puVar3 = &uStack_94;
        }
        uVar7 = *puVar3;
        piVar9 = local_a0;
        for (uVar6 = uVar7; 3 < uVar6; uVar6 = uVar6 - 4) {
          if (*piVar9 != *piVar5) goto LAB_004fdaa2;
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
        if ((uVar6 != 0) &&
           (((char)*piVar5 != (char)*piVar9 ||
            ((1 < uVar6 &&
             ((*(char *)((int)piVar5 + 1) != *(char *)((int)piVar9 + 1) ||
              ((2 < uVar6 && (*(char *)((int)piVar5 + 2) != *(char *)((int)piVar9 + 2))))))))))) {
LAB_004fdaa2:
          piVar9 = local_9c;
          goto LAB_004fdaa6;
        }
        local_a0 = (int *)((int)local_a0 + uVar7);
        uVar6 = param_3 - uVar7;
        param_3 = uVar6;
        (**(code **)(*piVar8 + 0x54))(uVar7,0);
        piVar5 = local_98;
        piVar9 = local_9c;
      } while (uVar6 != 0);
    }
    (**(code **)(*piVar5 + 0x14))(local_a0,param_3,0,1);
    if (param_4 == 0) goto LAB_004fda7c;
    cVar1 = (**(code **)(*piVar8 + 0x40))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*piVar8 + 0x60))();
      if (cVar1 != '\0') {
        (**(code **)(*piVar8 + 100))();
        goto LAB_004fda7c;
      }
      iVar4 = (**(code **)(*piVar8 + 0x78))();
      if (iVar4 == 0) {
        (**(code **)(*piVar5 + 0x14))(0,0,0xffffffff,1);
        goto LAB_004fda7c;
      }
    }
  }
  else {
    uVar10 = (**(code **)(*piVar8 + 0x3c))();
    if (((int)((ulonglong)uVar10 >> 0x20) != 0) || (param_3 <= (uint)uVar10)) goto LAB_004fd8d2;
  }
LAB_004fdaa6:
  *(undefined1 *)((int)piVar9 + 0x19) = 1;
  if ((char)piVar9[6] != '\0') {
    FUN_004fcef0();
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(auStack_48,(ThrowInfo *)&DAT_01ac1780);
  }
  piVar5 = (int *)(**(code **)(*piVar9 + 0xa4))();
  iVar4 = (**(code **)(*piVar5 + 0x88))(&DAT_01ed9720,&DAT_01a83ac8,1,0,param_5);
  piVar9[5] = (uint)(iVar4 != 0);
LAB_004fda7c:
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_a4);
  return;
}

