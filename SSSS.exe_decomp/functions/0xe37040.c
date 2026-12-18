// rea decompile_all
// name: FUN_00e37040
// address: 0xe37040
// body: available
// range: 0xe37040-0xe371fc inclusive
// range: 0xe37200-0xe374f3 inclusive
// range: 0xe375bd-0xe37a79 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe374ef to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e37040(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 unaff_EBX;
  int iVar8;
  undefined8 uVar9;
  undefined4 *unaff_retaddr;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 uVar14;
  uint *puVar15;
  undefined4 uStack_314;
  int iStack_310;
  int iStack_30c;
  undefined4 *puStack_308;
  int iStack_304;
  int iStack_300;
  int iStack_2fc;
  int iStack_2f8;
  int local_2f4;
  int local_2f0;
  uint local_2ec;
  int iStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  int iStack_2dc;
  int iStack_2d8;
  int local_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  int iStack_2b8;
  int iStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  uint uStack_2a4;
  uint uStack_2a0;
  undefined1 auStack_29c [144];
  undefined1 auStack_20c [8];
  undefined1 auStack_204 [516];
  
  local_2f4 = 0;
  local_2f0 = 0;
  local_2ec = 0x80000000;
  local_2d4 = in_ECX;
  (**(code **)(*param_2 + 0x24))(&local_2f4);
  uStack_314 = 0;
  iStack_310 = 0;
  iStack_30c = -0x80000000;
  if (0 < local_2f4) {
    FUN_009afb80(&local_2ec,&PTR_vftable_01b05524,&uStack_314,local_2f4,8);
  }
  iStack_2e8 = 0;
  if (0 < local_2f4) {
    do {
      iVar8 = iStack_2e8;
      piVar6 = *(int **)(iStack_2f8 + iStack_2e8 * 4);
      iVar1 = (**(code **)(*piVar6 + 0xc))();
      if (-1 < iVar1) {
        uVar2 = (**(code **)(*piVar6 + 8))();
        uVar3 = (**(code **)(*piVar6 + 0xc))();
        puVar7 = (undefined4 *)(uStack_314 + iStack_310 * 8);
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = uVar2;
          puVar7[1] = uVar3;
        }
        iStack_310 = iStack_310 + 1;
        iVar8 = iStack_2e8;
      }
      iStack_2e8 = iVar8 + 1;
    } while (iStack_2e8 < local_2f4);
  }
  FUN_00e463f0();
  iVar8 = 0;
  uStack_2e4 = 0;
  uStack_2e0 = 0;
  iStack_2dc = -1;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      uVar9 = FUN_00e352c0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar8 * 4));
      iVar1 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 0) {
        *unaff_retaddr = 1;
        FUN_009de600(&PTR_vftable_01b05524);
        FUN_009ddc50();
        FUN_00e464c0();
        iStack_310 = 0;
        if (-1 < iStack_30c) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_314,iStack_30c * 8);
        }
        goto LAB_00e37a3c;
      }
      if (*(int *)(iVar1 + 8) == -1) {
        uVar9 = FUN_00e35420(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0xc));
        iVar1 = FUN_009de370(uVar9);
        if (iVar1 <= iStack_2dc) {
          *unaff_retaddr = 1;
          FUN_009de600(&PTR_vftable_01b05524);
          FUN_009ddc50();
          FUN_00e464c0();
          iStack_310 = 0;
          if (-1 < iStack_30c) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_314,iStack_30c * 8);
          }
          uStack_314 = 0;
          iStack_30c = 0x80000000;
          local_2f4 = 0;
          if (-1 < local_2f0) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_2f8,local_2f0 * 4);
          }
          return unaff_retaddr;
        }
        FUN_009de2d0(&PTR_vftable_01b05524,uVar9,iVar8,iVar8 >> 0x1f);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_ECX + 0x10));
  }
  uStack_2cc = 0xffffffff;
  iVar8 = 0;
  local_2d4 = 0;
  uStack_2d0 = 0;
  param_3[1] = 0;
  puStack_308 = (undefined4 *)0x0;
  iStack_304 = 0;
  iStack_300 = -0x80000000;
  if (0 < iStack_310) {
    do {
      FUN_00e36f30(&puStack_308,*(undefined4 *)(uStack_314 + iVar8 * 8),
                   *(undefined4 *)(uStack_314 + 4 + iVar8 * 8),param_1);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iStack_310);
    while (iStack_304 != 0) {
      uStack_2ac = puStack_308[3];
      uVar2 = *puStack_308;
      uVar3 = puStack_308[1];
      iVar8 = puStack_308[2];
      iStack_304 = iStack_304 + -1;
      puVar7 = puStack_308 + 4;
      if (0 < iStack_304 * 0x10) {
        iVar1 = (iStack_304 * 0x10 - 1U >> 3) + 1;
        puVar4 = puStack_308;
        do {
          *puVar4 = *puVar7;
          puVar4[1] = puVar7[1];
          puVar7 = puVar7 + 2;
          puVar4 = puVar4 + 2;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        in_ECX = iStack_2d8;
      }
      if ((iVar8 == -1) || (*(int *)(*(int *)(*(int *)(in_ECX + 0xc) + iVar8 * 4) + 8) != -1)) {
        uVar14 = 2;
      }
      else {
        uVar14 = 1;
      }
      FUN_009de2d0(&PTR_vftable_01b05524,uVar2,uVar3,uVar14,0);
      if (iVar8 < 0) {
        uVar14 = FUN_00e353b0(uVar2,uVar3);
        iVar8 = FUN_00e352a0(uVar2,uVar3);
        if (iVar8 != -1) {
          piVar6 = (int *)(**(code **)(*param_2 + 0x10))(auStack_29c,uVar14);
          if (piVar6 == (int *)0x0) {
            FUN_009b79a0(auStack_20c,0x200);
            pcVar10 = 
            " is not registered. If this is a Havok class, make sure the class\'s product reflection is enabled near where hkProductFeatures.cxx is included. Otherwise, check your own class registration."
            ;
            FUN_009b7f80("Class ");
            FUN_009b7f80(uVar14);
            FUN_009b7f80(pcVar10);
            uVar3 = 0x346;
            uVar2 = 0x3f79ddb0;
            goto LAB_00e374e3;
          }
          iVar1 = (**(code **)(*piVar6 + 0xc))();
          if (iVar1 != iVar8) {
            FUN_009b79a0(auStack_204,0x200);
            uVar2 = (**(code **)(*piVar6 + 0xc))();
            pcVar13 = "Make sure required patches are registered to update this class.";
            pcVar12 = " is the current version.\n";
            pcVar11 = ", but  ";
            pcVar10 = " version ";
            FUN_009b7f80("Source contains ");
            FUN_009b7f80(uVar14);
            FUN_009b7f80(pcVar10);
            FUN_009b8040(iVar8);
            FUN_009b7f80(pcVar11);
            FUN_009b8040(uVar2);
            FUN_009b7f80(pcVar12);
            FUN_009b7f80(pcVar13);
            uVar3 = 0x34d;
            uVar2 = 0x3f79ddb1;
LAB_00e374e3:
            FUN_009b78c0(uVar2,auStack_20c,"Version\\hkVersionPatchManager.cpp",uVar3);
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
        }
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar8 * 4);
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_3,4);
        }
        *(undefined4 *)(*param_3 + param_3[1] * 4) = uVar2;
        param_3[1] = param_3[1] + 1;
        piVar6 = *(int **)(*(int *)(in_ECX + 0xc) + iVar8 * 4);
        iVar8 = piVar6[1];
        if (iVar8 == 0) {
          iVar8 = *piVar6;
        }
        FUN_00e36f30(&puStack_308,iVar8,piVar6[3],param_1,in_ECX,&uStack_2e4,&local_2d4);
      }
    }
  }
  iStack_304 = 0;
  if (-1 < iStack_300) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_308,iStack_300 << 4);
  }
  iStack_2e8 = param_3[1];
  while (iStack_2e8 = iStack_2e8 + -1, -1 < iStack_2e8) {
    piVar6 = *(int **)(*param_3 + iStack_2e8 * 4);
    iStack_2d8 = *piVar6;
    iVar8 = iStack_2d8;
    if (piVar6[1] != 0) {
      iVar8 = piVar6[1];
    }
    iStack_2fc = FUN_00e44e60(iVar8);
    if (iStack_2fc == 0) {
      iStack_2b4 = piVar6[2];
      uStack_2ac = 0;
      uStack_2a8 = 0;
      uStack_2a4 = 0x80000000;
      uStack_2b0 = 0;
      iStack_2b8 = iVar8;
      iStack_2fc = FUN_00e45ea0(&iStack_2b8);
      uStack_2a8 = 0;
      if (-1 < (int)uStack_2a4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_2ac,(uStack_2a4 & 0x3fffffff) * 0xc);
      }
    }
    iVar1 = piVar6[5];
    iVar5 = iStack_2d8;
    while (iVar1 = iVar1 + -1, iStack_2d8 = iVar5, -1 < iVar1) {
      iVar5 = piVar6[4] + iVar1 * 8;
      switch(*(undefined4 *)(piVar6[4] + iVar1 * 8)) {
      case 1:
        FUN_00e45580(&iStack_2fc,**(undefined4 **)(iVar5 + 4));
        break;
      case 2:
        puVar7 = *(undefined4 **)(iVar5 + 4);
        uVar2 = FUN_00e3af80(puVar7[1],puVar7[2],puVar7[3]);
        FUN_00e44f90(&iStack_2fc,*puVar7,uVar2,0);
        break;
      case 3:
        FUN_00e45370(&iStack_2fc,(*(undefined4 **)(iVar5 + 4))[1],**(undefined4 **)(iVar5 + 4));
        break;
      case 7:
        FUN_00e44e60(**(undefined4 **)(iVar5 + 4));
        break;
      case 8:
        if (**(int **)(iVar5 + 4) == 0) {
          puVar15 = &local_2ec;
          local_2ec = 0;
        }
        else {
          uStack_2a0 = FUN_00e44e60(**(int **)(iVar5 + 4));
          puVar15 = &uStack_2a0;
        }
        FUN_00e462e0(&iStack_2fc,puVar15);
      }
      iVar5 = iStack_2d8;
    }
    if (piVar6[2] == -1) {
      FUN_00e46290(&iStack_2fc);
    }
    else {
      if ((iVar8 != iVar5) && (iVar8 = FUN_009ce570(iVar8,iVar5), iVar8 != 0)) {
        FUN_00e44f00(&iStack_2fc,iVar5);
      }
      FUN_00e44e30(&iStack_2fc,piVar6[2]);
    }
  }
  puStack_308 = (undefined4 *)0x0;
  iStack_304 = 0;
  iStack_300 = -0x80000000;
  FUN_00e44f80(&puStack_308);
  local_2ec = local_2ec & 0xffffff00;
  FUN_009dd5b0(local_2ec);
  local_2ec = local_2ec & 0xffffff00;
  FUN_009dd5b0(local_2ec);
  iVar8 = 0;
  if (0 < iStack_304) {
    do {
      piVar6 = (int *)puStack_308[iVar8];
      uVar2 = (**(code **)(*piVar6 + 8))();
      FUN_009dd210(uVar2,piVar6);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iStack_304);
  }
  iVar8 = 0;
  if (0 < local_2f4) {
    do {
      piVar6 = *(int **)(iStack_2f8 + iVar8 * 4);
      uVar2 = (**(code **)(*piVar6 + 8))();
      iVar5 = FUN_009dd960(uVar2,0);
      iVar1 = *piVar6;
      if (iVar5 == 0) {
        (**(code **)(iVar1 + 0xc))();
      }
      else {
        uVar2 = (**(code **)(iVar1 + 8))();
        FUN_009dd6d0(&local_2ec,uVar2);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_2f4);
  }
  uVar2 = FUN_009dd180();
  FUN_009dd610(auStack_29c + -0x79,uVar2);
  while ((char)((uint)unaff_EBX >> 0x18) != '\0') {
    piVar6 = (int *)FUN_009dd1b0(uVar2);
    iVar8 = *param_1;
    uVar3 = (**(code **)(*piVar6 + 8))(auStack_29c);
    (**(code **)(iVar8 + 0x60))(uVar3);
    uVar2 = FUN_009dd1e0(uVar2);
    FUN_009dd610(auStack_29c + -0x79,uVar2);
  }
  FUN_009dd5f0();
  FUN_009dd5f0();
  iStack_304 = 0;
  if (-1 < iStack_300) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(puStack_308,iStack_300 * 4);
  }
  *unaff_retaddr = 0;
  FUN_009de600(&PTR_vftable_01b05524);
  FUN_009ddc50();
  FUN_009de600(&PTR_vftable_01b05524);
  FUN_009ddc50();
  FUN_00e464c0();
  iStack_310 = 0;
  if (-1 < iStack_30c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_314,iStack_30c * 8);
  }
LAB_00e37a3c:
  local_2f4 = 0;
  uStack_314 = 0;
  iStack_30c = 0x80000000;
  if (-1 < local_2f0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_2f8,local_2f0 * 4);
  }
  return unaff_retaddr;
}

