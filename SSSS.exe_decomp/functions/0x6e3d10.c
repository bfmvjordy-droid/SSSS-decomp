// rea decompile_all
// name: FUN_006e3d10
// address: 0x6e3d10
// body: available
// range: 0x6e3d10-0x6e452c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e3d10(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined1 local_9c8 [1116];
  uint local_56c [14];
  undefined1 local_534 [1172];
  undefined4 local_a0 [10];
  undefined1 local_78 [52];
  undefined4 local_44;
  undefined1 local_40 [8];
  int local_38 [2];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  
  local_2c = FUN_00607c90();
  fVar10 = (float10)FUN_00503f80();
  local_28 = (undefined4 *)(float)fVar10;
  local_1c = FUN_006dc540();
  if (0.0 < (float)local_28) {
    FUN_00776600(local_28);
  }
  if ((((*(char *)(local_20 + 0x247) == '\0') && (iVar1 = FUN_0051d650(0x1c), iVar1 == 0)) &&
      (iVar1 = FUN_0051d650(0x29), iVar1 == 0)) &&
     ((iVar1 = FUN_00603840(), iVar1 != 0 || (iVar1 = FUN_006037e0(0xffffffff,0), iVar1 == 0)))) {
    iVar1 = 0;
    local_14 = local_9c8;
    local_18 = (undefined1 *)(local_20 + 0x3410);
    do {
      FUN_005f0740();
      iVar2 = FUN_00518cc0(iVar1);
      if (iVar2 == 0) {
        local_38[iVar1] = 0;
      }
      else {
        iVar2 = FUN_0053b000();
        local_38[iVar1] = iVar2;
        FUN_006dbdb0();
      }
      local_18 = (undefined1 *)((int)local_18 + 4);
      local_14 = local_14 + 0x494;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
    local_14 = (undefined1 *)0x0;
    local_24 = 0;
    puVar7 = local_56c;
    local_18 = (undefined1 *)(local_20 + 0x3410);
    do {
      if ((int *)local_38[local_24] != (int *)0x0) {
        (**(code **)(*(int *)local_38[local_24] + 0x48))(puVar7 + -0x117,local_1c);
        FUN_006dbd60(puVar7 + -2);
        local_14 = (undefined1 *)((uint)local_14 | *puVar7);
      }
      local_18 = local_18 + 4;
      local_24 = local_24 + 1;
      puVar7 = puVar7 + 0x125;
    } while (local_24 < 2);
    if (local_14 != (undefined1 *)0x0) {
      iVar1 = 2;
      do {
        FUN_006dbe80();
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      local_24 = iVar1;
      local_14 = local_9c8;
      iVar1 = 0;
      do {
        piVar3 = (int *)local_38[iVar1];
        if (piVar3 != (int *)0x0) {
          local_28 = (undefined4 *)(uint)(iVar1 == 0);
          local_24 = iVar1;
          if (local_38[(int)local_28] == 0) {
            (**(code **)(*piVar3 + 0x4c))(local_14,0,0);
          }
          else {
            iVar1 = *piVar3;
            iVar2 = FUN_0051bce0();
            (**(code **)(iVar1 + 0x4c))(local_14,local_78 + (int)local_28 * 0x14,iVar2 == 0);
            iVar1 = local_24;
          }
        }
        local_14 = local_14 + 0x494;
        iVar1 = iVar1 + 1;
        local_24 = iVar1;
      } while (iVar1 < 2);
      iVar1 = FUN_00783730(local_38[0],local_38[1],local_9c8,local_534);
      if (iVar1 != 0) {
        FUN_006dbfd0();
        FUN_006dbfd0();
        *(undefined4 *)(local_20 + 0x363c) = 1;
      }
      iVar1 = 0;
      local_18 = local_9c8;
      puVar8 = local_78;
      do {
        if (local_38[iVar1] != 0) {
          FUN_00787b10(local_18,puVar8,local_1c);
        }
        local_18 = local_18 + 0x494;
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 0x14;
      } while (iVar1 < 2);
    }
  }
  FUN_00776530();
  FUN_00776cd0();
  iVar1 = FUN_006bf410();
  local_14 = (undefined1 *)iVar1;
  FUN_00604be0();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_006dc420();
  if (iVar1 == 0) {
    return;
  }
  local_30 = (undefined4 *)FUN_006dc3d0();
  local_38[1] = FUN_00518cc0(*local_30);
  local_28 = (undefined4 *)FUN_006dc3c0();
  local_24 = FUN_00518cc0(*local_28);
  local_1c = FUN_0053b000();
  local_18 = (undefined1 *)FUN_0053b000();
  if ((local_1c == 0) || (local_18 == (undefined1 *)0x0)) goto LAB_006e450f;
  piVar3 = (int *)FUN_006dc3e0();
  if (*piVar3 == 1) {
    iVar1 = FUN_00601c90();
    if ((iVar1 != 0) &&
       ((*(char *)(local_20 + 0x3348) != '\0' || (*(char *)(local_20 + 0x246) != '\0'))))
    goto LAB_006e450f;
    uVar11 = 1;
    uVar4 = FUN_00526ea0(1);
    uVar5 = FUN_00526e90(uVar4);
    iVar1 = FUN_006031f0(7,uVar5,uVar4,uVar11);
    *(int *)(local_20 + 0x24c) = iVar1;
    if (iVar1 == -1) goto LAB_006e450f;
    local_44 = FUN_0051c750(iVar1);
    FUN_005f4fc0(0,*local_30);
    uVar11 = 0xffffffff;
    uVar4 = FUN_00526ea0(0xffffffff);
    uVar5 = FUN_00526e90(uVar4);
    FUN_005f5000(0,uVar5,uVar4,uVar11);
    FUN_005f4fc0(1,*local_28);
    uVar11 = 0xffffffff;
    uVar4 = FUN_00526ea0(0xffffffff);
    uVar5 = FUN_00526e90(uVar4);
    FUN_005f5000(1,uVar5,uVar4,uVar11);
    puVar6 = (undefined4 *)FUN_006dc020();
    puVar9 = local_a0;
    for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    uVar5 = 0;
    uVar4 = FUN_006dba20(0);
    FUN_00784e40(uVar4,uVar5);
    uVar4 = FUN_006dba30();
    FUN_006dc9c0(uVar4);
    uVar4 = FUN_006dba40();
    FUN_006dc9a0(uVar4);
    uVar4 = FUN_006dba50();
    FUN_006dc990(uVar4);
    uVar4 = FUN_006dba60();
    FUN_006dc980(uVar4);
    uVar4 = FUN_006dba80();
    FUN_006dc950(uVar4);
    uVar4 = FUN_006dba90();
    FUN_006dc940(uVar4);
    puVar6 = (undefined4 *)FUN_006dbaa0();
    FUN_006dc920(*puVar6);
    uVar4 = FUN_00519bb0();
    uVar5 = FUN_00513960(uVar4);
    FUN_006dc9d0(uVar5,uVar4);
    local_28 = (undefined4 *)FUN_005f6230();
    uVar4 = FUN_0053b000();
    FUN_00790e00(0,uVar4);
    uVar4 = FUN_0053b000();
    FUN_00790e00(1,uVar4);
    FUN_006019f0(*(undefined4 *)(local_20 + 0x24c));
    FUN_006dc090(0x101a);
    FUN_00780880();
    FUN_00780880();
    FUN_006dc410();
    *(undefined1 *)(local_20 + 0x245) = 1;
    FUN_0051d630(0x2c,1);
    uVar4 = FUN_00514020();
    FUN_006dca20(uVar4);
    uVar4 = FUN_00514020();
    FUN_006dc870(0x29,uVar4);
    puVar6 = (undefined4 *)FUN_00518760();
    iVar1 = FUN_00518660(*puVar6);
    if (iVar1 == 0) goto LAB_006e450f;
    uVar4 = FUN_00514020();
    uVar5 = 0x2b;
  }
  else {
    if ((*piVar3 != 2) ||
       ((iVar2 = FUN_00601c90(), iVar1 = local_20, iVar2 != 0 &&
        ((*(char *)(local_20 + 0x3348) != '\0' || (*(char *)(local_20 + 0x246) != '\0'))))))
    goto LAB_006e450f;
    piVar3 = (int *)FUN_006dc450();
    if (*piVar3 < 0) goto LAB_006e450f;
    iVar2 = FUN_006048f0(0,*piVar3,*local_30,*local_28,0,1,0,0,0);
    *(int *)(iVar1 + 0x24c) = iVar2;
    if (iVar2 == -1) goto LAB_006e450f;
    FUN_006dedf0();
    FUN_006dc540();
    FUN_00777120();
    FUN_0051c750(*(undefined4 *)(iVar1 + 0x24c));
    uVar4 = FUN_00519bb0();
    uVar5 = FUN_00513960(uVar4);
    FUN_006dc9d0(uVar5,uVar4);
    puVar6 = (undefined4 *)FUN_006dc020();
    puVar9 = local_a0;
    for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    uVar5 = 0;
    uVar4 = FUN_006dba20(0);
    FUN_00784e40(uVar4,uVar5);
    uVar4 = FUN_006dba30();
    FUN_006dc9c0(uVar4);
    FUN_006dc9a0(0);
    uVar4 = FUN_006dba60();
    FUN_006dc980(uVar4);
    puVar6 = (undefined4 *)FUN_006dba70();
    FUN_006dc960(*puVar6);
    uVar4 = FUN_006dba90();
    FUN_006dc940(uVar4);
    puVar6 = (undefined4 *)FUN_006dbaa0();
    FUN_006dc920(*puVar6);
    uVar11 = 0x3f800000;
    puVar6 = (undefined4 *)FUN_006dbab0(0x3f800000);
    uVar4 = *puVar6;
    puVar6 = (undefined4 *)FUN_006dbad0(uVar4);
    uVar5 = *puVar6;
    puVar6 = (undefined4 *)FUN_006dbac0(uVar5);
    FUN_004134e0(*puVar6,uVar5,uVar4,uVar11);
    FUN_006dc910(local_40);
    FUN_0051d630(0x1c,1);
    FUN_006dc410();
    *(undefined1 *)(local_20 + 0x245) = 1;
    FUN_0051d630(0x2c,1);
    FUN_0055b8d0(0);
    (**(code **)(**(int **)(local_20 + 0x3430) + 0x14))(1);
    FUN_0055d480(0,0);
    FUN_0055d480(1,0);
    iVar1 = FUN_00601ad0();
    if (iVar1 == 2) {
      FUN_005592c0(0,0);
      FUN_005592c0(1,0);
    }
    FUN_0056bcd0();
    FUN_006019f0(*(undefined4 *)(local_20 + 0x24c));
    if (*(int *)(local_20 + 0x250) != 0) {
      FUN_007e20d0(0);
    }
    FUN_0077f7e0(0);
    FUN_00782620(1);
    FUN_00780880();
    FUN_006dbff0();
    FUN_0077f7e0(0);
    FUN_00782620(1);
    FUN_00780880();
    uVar4 = FUN_00514020();
    uVar5 = 0x2a;
  }
  FUN_006dc870(uVar5,uVar4);
LAB_006e450f:
  iVar1 = FUN_006dc3f0();
  if (iVar1 == 0) {
    FUN_00602a00();
  }
  return;
}

