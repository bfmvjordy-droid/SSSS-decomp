// rea decompile_all
// name: FUN_00e5a390
// address: 0xe5a390
// body: available
// range: 0xe5a390-0xe5a3ac inclusive
// range: 0xe5a3b0-0xe5a513 inclusive
// range: 0xe5a52c-0xe5a60c inclusive
// range: 0xe5a610-0xe5a6c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe5a50f to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e5a390(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  int iStack_218;
  undefined1 auStack_200 [512];
  
  for (piVar2 = param_2; piVar2 != (int *)0x0; piVar2 = (int *)(**(code **)(*piVar2 + 0x28))()) {
    if (piVar2 == in_ECX) {
      FUN_009b79a0(auStack_200,0x200);
      pcVar9 = "\' as this would create a circular dependency ";
      param_2 = param_2 + 2;
      pcVar8 = "\' to \'";
      piVar2 = in_ECX + 2;
      FUN_009b7f80("Cannot parent \'");
      FUN_009b82c0(piVar2);
      FUN_009b7f80(pcVar8);
      FUN_009b82c0(param_2);
      FUN_009b7f80(pcVar9);
      FUN_009b78c0(0xabba4554,auStack_200,"ResourceDatabase\\hkResourceHandle.cpp",0x19d);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
  }
  if (*(short *)((int)in_ECX + 6) != 0) {
    do {
      uVar1 = in_ECX[1];
      LOCK();
      uVar4 = in_ECX[1];
      if (uVar1 == uVar4) {
        in_ECX[1] = (uVar1 + 1 ^ uVar1) & 0xffff ^ uVar1;
        uVar4 = uVar1;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar1);
    if (*(short *)((int)in_ECX + 6) != 0) {
      do {
        uVar1 = in_ECX[1];
        LOCK();
        uVar4 = in_ECX[1];
        if (uVar1 == uVar4) {
          in_ECX[1] = (uVar1 + 1 ^ uVar1) & 0xffff ^ uVar1;
          uVar4 = uVar1;
        }
        else {
        }
        UNLOCK();
      } while (uVar4 != uVar1);
    }
  }
  iVar3 = *(int *)(in_ECX[3] + 0x20);
  iStack_218 = 0;
  if (0 < iVar3) {
    puVar6 = *(undefined4 **)(in_ECX[3] + 0x1c);
    do {
      if ((int *)*puVar6 == in_ECX) goto LAB_00e5a438;
      iStack_218 = iStack_218 + 1;
      puVar6 = puVar6 + 1;
    } while (iStack_218 < iVar3);
  }
  iStack_218 = -1;
LAB_00e5a438:
  if (*(short *)((int)in_ECX + 6) != 0) {
    do {
      uVar1 = in_ECX[1];
      uVar5 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
      LOCK();
      uVar4 = in_ECX[1];
      if (uVar1 == uVar4) {
        in_ECX[1] = uVar5;
        uVar4 = uVar1;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar1);
    if ((short)uVar5 == 0) {
      (**(code **)(*in_ECX + 0xc))();
    }
  }
  iVar3 = in_ECX[3];
  piVar7 = (int *)(*(int *)(iVar3 + 0x1c) + iStack_218 * 4);
  piVar2 = (int *)*piVar7;
  if ((piVar2 != (int *)0x0) && (*(short *)((int)piVar2 + 6) != 0)) {
    do {
      uVar1 = piVar2[1];
      uVar5 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
      LOCK();
      uVar4 = piVar2[1];
      if (uVar1 == uVar4) {
        piVar2[1] = uVar5;
        uVar4 = uVar1;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar1);
    if ((uVar5 & 0xffff) == 0) {
      (**(code **)(*piVar2 + 0xc))();
    }
  }
  *piVar7 = 0;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
  puVar6 = (undefined4 *)(*(int *)(iVar3 + 0x1c) + iStack_218 * 4);
  iVar3 = (*(int *)(iVar3 + 0x20) - iStack_218) * 4;
  if (0 < iVar3) {
    iVar3 = (iVar3 - 1U >> 2) + 1;
    do {
      *puVar6 = puVar6[1];
      puVar6 = puVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (*(short *)((int)in_ECX + 6) != 0) {
    do {
      uVar1 = in_ECX[1];
      LOCK();
      uVar4 = in_ECX[1];
      if (uVar1 == uVar4) {
        in_ECX[1] = (uVar1 + 1 ^ uVar1) & 0xffff ^ uVar1;
        uVar4 = uVar1;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar1);
  }
  if (param_2[8] == (param_2[9] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_2 + 7,4);
  }
  puVar6 = (undefined4 *)(param_2[7] + param_2[8] * 4);
  if (puVar6 != (undefined4 *)0x0) {
    if (*(short *)((int)in_ECX + 6) != 0) {
      do {
        uVar1 = in_ECX[1];
        LOCK();
        uVar4 = in_ECX[1];
        if (uVar1 == uVar4) {
          in_ECX[1] = (uVar1 + 1 ^ uVar1) & 0xffff ^ uVar1;
          uVar4 = uVar1;
        }
        else {
        }
        UNLOCK();
      } while (uVar4 != uVar1);
    }
    *puVar6 = in_ECX;
  }
  param_2[8] = param_2[8] + 1;
  if (*(short *)((int)in_ECX + 6) != 0) {
    do {
      uVar1 = in_ECX[1];
      uVar5 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
      LOCK();
      uVar4 = in_ECX[1];
      if (uVar1 == uVar4) {
        in_ECX[1] = uVar5;
        uVar4 = uVar1;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar1);
    if ((short)uVar5 == 0) {
      (**(code **)(*in_ECX + 0xc))();
    }
  }
  in_ECX[3] = (int)param_2;
  if (*(short *)((int)in_ECX + 6) != 0) {
    do {
      uVar1 = in_ECX[1];
      uVar5 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
      LOCK();
      uVar4 = in_ECX[1];
      if (uVar1 == uVar4) {
        in_ECX[1] = uVar5;
        uVar4 = uVar1;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar1);
    if ((short)uVar5 == 0) {
      (**(code **)(*in_ECX + 0xc))();
    }
  }
  *param_1 = 0;
  return;
}

