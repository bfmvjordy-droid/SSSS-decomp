// rea decompile_all
// name: FUN_00ee6db0
// address: 0xee6db0
// body: available
// range: 0xee6db0-0xee707d inclusive
// range: 0xee7080-0xee7168 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xee6f10 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xee7027 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00ee6db0(int *param_1,float param_2,char param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  LPVOID pvVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  uint uVar10;
  uint3 uVar11;
  undefined4 uStack_4c4;
  undefined4 local_4c0;
  int local_4bc;
  int local_4b8;
  int local_4b4;
  int local_4b0;
  undefined1 local_4a9;
  int *local_4a8;
  int *local_4a4;
  int *local_4a0;
  undefined1 auStack_48c [4];
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  undefined4 local_450 [5];
  undefined1 auStack_43c [4];
  undefined2 local_438;
  int iStack_434;
  undefined1 auStack_410 [512];
  undefined1 local_210 [524];
  
  if (param_3 != '\0') {
    local_4c0 = 0;
    local_4bc = 0;
    local_4b8 = -0x80000000;
    FUN_00bbb680(&local_4c0);
    FUN_00b05cb0();
    local_47c = local_4c0;
    local_478 = local_4bc;
    local_474 = 0x10;
    uVar2 = FUN_00b02a40();
    FUN_00b05db0(&local_47c,uVar2);
    iVar3 = FUN_00b02c50();
    if (iVar3 != 3) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80(
                  "Cannot use optimized shrinking on non-volumetric(3D) shapes, falling back to legacy method."
                  );
      FUN_009b78c0(0x679d17fa,local_210,"Util\\ShapeShrinker\\hkpShapeShrinker.cpp",0xad);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    FUN_00b02a90();
    local_450[0] = 1;
    FUN_00b094b0(-param_2,local_450);
    iVar3 = FUN_00b02c50();
    if (iVar3 == 3) {
      puVar4 = (undefined4 *)FUN_00b05d10();
      uVar11 = (uint3)((uint)extraout_ECX >> 8);
      pcVar5 = (char *)FUN_00b08540(&local_4a9,local_4bc,CONCAT31(uVar11,1),(uint)uVar11 << 8);
      if (*pcVar5 == '\0') {
        if (puVar4 != (undefined4 *)0x0) {
          (**(code **)*puVar4)(1);
        }
        FUN_00b05d10();
        FUN_009b79a0(auStack_410,0x200);
        FUN_009b7f80("Failed to decimate");
        FUN_009b7890(0xffffffff,auStack_410,"Util\\ShapeShrinker\\hkpShapeShrinker.cpp",0x9d);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      local_4bc = 0;
      FUN_00b07e50(1,&local_4c0);
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(1);
      }
      FUN_00ee5680();
      iStack_434 = param_1[4];
      local_438 = 1;
      pvVar6 = TlsGetValue(DAT_022a13a8);
      iVar3 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x70);
      if (iVar3 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        uStack_488 = local_4c0;
        uStack_484 = 0x10;
        piVar7 = (int *)FUN_00ee56c0(auStack_48c,auStack_43c);
      }
      FUN_00b078f0();
      local_4c0 = 0;
      if (-1 < local_4bc) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_4c4,local_4bc << 4);
      }
      return piVar7;
    }
    FUN_00b078f0();
    local_4bc = 0;
    if (-1 < local_4b8) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c0,local_4b8 << 4);
    }
  }
  piVar7 = (int *)FUN_00bb9d00();
  if (*(short *)((int)param_1 + 6) != 0) {
    puVar1 = (uint *)(param_1 + 1);
    do {
      uVar9 = *puVar1;
      LOCK();
      if (uVar9 == *puVar1) {
        *puVar1 = (uVar9 + 1 ^ uVar9) & 0xffff ^ uVar9;
        uVar8 = uVar9;
      }
      else {
        uVar8 = *puVar1;
      }
      UNLOCK();
    } while (uVar8 != uVar9);
  }
  local_4b4 = 0;
  if (0 < piVar7[1]) {
    local_4b0 = 0;
    local_4a4 = piVar7;
    do {
      puVar4 = (undefined4 *)(*piVar7 + local_4b0);
      local_470 = *puVar4;
      local_46c = puVar4[1];
      local_468 = puVar4[2];
      local_464 = puVar4[3];
      local_4a0 = param_1;
      local_4a8 = (int *)FUN_00ee0ef0(param_1,&local_470,param_2,0x34000000);
      if (*(short *)((int)param_1 + 6) != 0) {
        do {
          uVar8 = param_1[1];
          uVar10 = (uVar8 - 1 ^ uVar8) & 0xffff ^ uVar8;
          LOCK();
          uVar9 = param_1[1];
          if (uVar8 == uVar9) {
            param_1[1] = uVar10;
            uVar9 = uVar8;
          }
          else {
          }
          UNLOCK();
        } while (uVar9 != uVar8);
        if ((short)uVar10 == 0) {
          (**(code **)(*local_4a0 + 0xc))();
        }
        piVar7 = local_4a4;
      }
      if (local_4a8 == (int *)0x0) {
        return (int *)0x0;
      }
      local_4b0 = local_4b0 + 0x10;
      local_4b4 = local_4b4 + 1;
      param_1 = local_4a8;
    } while (local_4b4 < piVar7[1]);
  }
  return param_1;
}

