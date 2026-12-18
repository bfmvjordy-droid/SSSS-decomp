// rea decompile_all
// name: FUN_005e3890
// address: 0x5e3890
// body: available
// range: 0x5e3890-0x5e3929 inclusive
// range: 0x5e3930-0x5e3b79 inclusive
// range: 0x5e3b80-0x5e3eb8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e3890(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_8;
  
  iVar1 = *(int *)(in_ECX + 900);
  *(undefined4 **)(in_ECX + 900) = param_1;
  if ((int)param_1 < 0) {
    *(int *)(in_ECX + 900) = *(int *)(in_ECX + 0x380) + -1;
  }
  if (*(int *)(in_ECX + 0x380) <= *(int *)(in_ECX + 900)) {
    *(undefined4 *)(in_ECX + 900) = 0;
  }
  iVar2 = *(int *)(in_ECX + 900);
  if (iVar2 < *(int *)(in_ECX + 0x388)) {
    *(int *)(in_ECX + 0x388) = iVar2;
  }
  if (*(int *)(in_ECX + 0x388) + *(int *)(in_ECX + 0x38c) <= iVar2) {
    *(int *)(in_ECX + 0x388) = (iVar2 - *(int *)(in_ECX + 0x38c)) + 1;
  }
  FUN_005e2ce0();
  if ((iVar1 != *(int *)(in_ECX + 900)) && (local_8 = 0, 0 < *(int *)(in_ECX + 0x38c))) {
    puVar5 = (undefined4 *)(in_ECX + 0x198);
    do {
      if (*(int *)(in_ECX + 0x388) + local_8 < *(int *)(in_ECX + 0x380)) {
        (**(code **)(*(int *)puVar5[-8] + 0x1c))(1);
        (**(code **)(*(int *)puVar5[-8] + 0x14))(0);
        iVar1 = *(int *)(in_ECX + 0x388) + local_8;
        iVar2 = FUN_005e1a50(iVar1);
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 1;
        uVar6 = 0;
        if (*(int *)(iVar2 + 0x2c) == 0) {
          uVar10 = 0xffffffff;
          iVar1 = FUN_005e1a50(iVar1);
          uVar10 = FUN_007dedb0(*(undefined4 *)(iVar1 + 0x18),uVar10);
          FUN_00544e70(uVar10,uVar6,uVar7,uVar8,uVar9);
          iVar1 = FUN_005e1a50(*(int *)(in_ECX + 0x388) + local_8);
          pcVar3 = *(code **)(*(int *)*puVar5 + 0x1c);
          if (*(int *)(iVar1 + 0x1c) == 0) goto LAB_005e3ada;
          (*pcVar3)(1);
          (**(code **)(*(int *)*puVar5 + 0x14))(0);
          iVar2 = *(int *)(in_ECX + 0x388) + local_8;
          uVar10 = 0;
          uVar9 = 0;
          uVar8 = 1;
          uVar7 = 0;
          uVar6 = 0xffffffff;
          iVar1 = FUN_005e1a50(iVar2);
          iVar1 = *(int *)(iVar1 + 0x24);
          iVar2 = FUN_005e1a50(iVar2);
          uVar6 = FUN_007dedb0(*(undefined4 *)(*(int *)(iVar2 + 0x1c) + iVar1 * 4),uVar6);
          FUN_00544e70(uVar6,uVar7,uVar8,uVar9,uVar10);
        }
        else {
          iVar1 = FUN_005e1a50(iVar1);
          FUN_005450b0(*(undefined4 *)(iVar1 + 4),uVar6,uVar7,uVar8,uVar9);
          FUN_005e1a50(*(int *)(in_ECX + 0x388) + local_8);
          iVar1 = FUN_0044ad40();
          pcVar3 = *(code **)(*(int *)*puVar5 + 0x1c);
          if (iVar1 == 0) {
LAB_005e3ada:
            (*pcVar3)(0);
            (**(code **)(*(int *)*puVar5 + 0x14))(1);
          }
          else {
            (*pcVar3)(1);
            (**(code **)(*(int *)*puVar5 + 0x14))(0);
            iVar1 = *(int *)(in_ECX + 0x388) + local_8;
            uVar10 = 0;
            uVar9 = 0;
            uVar8 = 1;
            uVar7 = 0;
            iVar2 = FUN_005e1a50(iVar1);
            uVar6 = *(undefined4 *)(iVar2 + 0x24);
            FUN_005e1a50(iVar1);
            FUN_005e1a30(uVar6);
            uVar6 = FUN_0040e6b0(uVar7,uVar8,uVar9,uVar10);
            FUN_005450b0(uVar6,uVar7,uVar8,uVar9,uVar10);
          }
        }
      }
      local_8 = local_8 + 1;
      puVar5 = puVar5 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x38c));
  }
  iVar1 = FUN_00546dc0();
  if (iVar1 != 0) {
    param_1 = (undefined4 *)0x0;
    if (0 < *(int *)(in_ECX + 0x38c)) {
      puVar5 = (undefined4 *)(in_ECX + 0x23c);
      do {
        iVar1 = 3;
        do {
          (**(code **)(*(int *)*puVar5 + 0x1c))(0);
          (**(code **)(*(int *)*puVar5 + 0x14))(1);
          puVar5 = puVar5 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        param_1 = (undefined4 *)((int)param_1 + 1);
      } while ((int)param_1 < *(int *)(in_ECX + 0x38c));
    }
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x38c)) {
      param_1 = (undefined4 *)(in_ECX + 0x300);
      do {
        if (*(int *)(in_ECX + 900) == *(int *)(in_ECX + 0x388) + iVar1) {
          FUN_005e1960(iVar1,1);
          uVar6 = FUN_0041c330(0xff,0xff,0xff,0xff);
          FUN_00543450(uVar6);
          piVar4 = (int *)FUN_005e1a50(iVar1);
          if (*piVar4 != 0) {
            uVar6 = FUN_0041c330(0x1e,0x23,0x39,0xb4);
            FUN_005434a0(0x40000000,uVar6);
          }
          uVar6 = FUN_0041c330(0xff,0xff,0xff,0xff);
          FUN_00543450(uVar6);
          piVar4 = (int *)FUN_005e1a50(iVar1);
          iVar2 = *piVar4;
        }
        else {
          FUN_005e1960(iVar1,0);
          uVar6 = FUN_0041c330(0xd5,0xd9,0xdf,0xff);
          FUN_00543450(uVar6);
          piVar4 = (int *)FUN_005e1a50(iVar1);
          if (*piVar4 != 0) {
            uVar6 = FUN_0041c330(0x1e,0x23,0x39,0xb4);
            FUN_005434a0(0,uVar6);
          }
          uVar6 = FUN_0041c330(0xff,0xff,0xff,0xff);
          FUN_00543450(uVar6);
          piVar4 = (int *)FUN_005e1a50(iVar1);
          iVar2 = *piVar4;
        }
        if (iVar2 != 0) {
          uVar6 = FUN_0041c330(0x1e,0x23,0x39,0xb4);
          FUN_005434a0(0x40000000,uVar6);
        }
        (**(code **)(*(int *)param_1[-1] + 0x1c))(0);
        (**(code **)(*(int *)param_1[-1] + 0x14))(1);
        (**(code **)(*(int *)*param_1 + 0x1c))(0);
        (**(code **)(*(int *)*param_1 + 0x14))(1);
        iVar2 = FUN_005e1a50(iVar1);
        if (*(int *)(iVar2 + 0x2c) == 0) {
          iVar2 = FUN_005e1a50(iVar1);
          if ((*(int *)(iVar2 + 0x1c) != 0) && (piVar4 = (int *)FUN_005e1a50(iVar1), *piVar4 == 0))
          {
            uVar6 = FUN_0041c330(0x53,0x53,0x53,0xff);
            FUN_00543450(uVar6);
            goto LAB_005e3dca;
          }
        }
        else {
          FUN_005e1a50(iVar1);
          iVar2 = FUN_0044ad40();
          if ((iVar2 != 0) && (piVar4 = (int *)FUN_005e1a50(iVar1), *piVar4 == 0)) {
            uVar6 = FUN_0041c330(0x53,0x53,0x53,0xff);
            FUN_00543450(uVar6);
LAB_005e3dca:
            uVar6 = FUN_0041c330(0x53,0x53,0x53,0xff);
            FUN_00543450(uVar6);
          }
        }
        param_1 = param_1 + 2;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_ECX + 0x38c));
    }
    iVar1 = *(int *)(in_ECX + 900);
    iVar2 = FUN_005e1a50(iVar1);
    if (*(int *)(iVar2 + 0x2c) == 0) {
      iVar2 = FUN_005e1a50(iVar1);
      iVar2 = *(int *)(iVar2 + 0x1c);
    }
    else {
      FUN_005e1a50(iVar1);
      iVar2 = FUN_0044ad40();
    }
    if ((iVar2 != 0) && (piVar4 = (int *)FUN_005e1a50(iVar1), *piVar4 != 0)) {
      (**(code **)(**(int **)(in_ECX + 0x2fc + (iVar1 - *(int *)(in_ECX + 0x388)) * 8) + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0x2fc +
                             (*(int *)(in_ECX + 900) - *(int *)(in_ECX + 0x388)) * 8) + 0x14))(0);
      (**(code **)(**(int **)(in_ECX + 0x300 +
                             (*(int *)(in_ECX + 900) - *(int *)(in_ECX + 0x388)) * 8) + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0x300 +
                             (*(int *)(in_ECX + 900) - *(int *)(in_ECX + 0x388)) * 8) + 0x14))(0);
    }
  }
  return;
}

