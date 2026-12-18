// rea decompile_all
// name: FUN_00e45800
// address: 0xe45800
// body: available
// range: 0xe45800-0xe45a8c inclusive
// range: 0xe45a90-0xe45c2c inclusive
// range: 0xe45c30-0xe45df1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe45a68 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe45ded to 0x9dd5f0 FUN_009dd5f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e45800(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  char cStack_24b;
  char cStack_24a;
  char local_249;
  int *local_248;
  int local_244;
  uint local_240;
  uint local_23c;
  int local_238;
  uint local_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  uint local_220;
  undefined4 *local_214;
  uint local_210;
  undefined1 local_200 [512];
  
  uVar10 = *(uint *)(in_ECX + 0x38);
  local_238 = 0;
  local_244 = 0;
  local_240 = 0;
  local_23c = 0x80000000;
  local_234 = uVar10;
  local_22c = in_ECX;
  if (uVar10 != 0) {
    pvVar3 = TlsGetValue(DAT_022a13a8);
    local_238 = *(int *)((int)pvVar3 + 0xc);
    uVar9 = uVar10 * 4 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar3 + 8) < (int)uVar9) ||
       (*(uint *)((int)pvVar3 + 0x10) < uVar9 + local_238)) {
      local_238 = FUN_009bc150(uVar9);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = uVar9 + local_238;
    }
  }
  uVar9 = *(uint *)(in_ECX + 8);
  local_23c = uVar10 | 0x80000000;
  iVar12 = 0;
  local_224 = 0;
  local_244 = local_238;
  local_210 = uVar9;
  if (uVar9 == 0) {
    local_228 = 0;
  }
  else {
    pvVar3 = TlsGetValue(DAT_022a13a8);
    local_228 = *(int *)((int)pvVar3 + 0xc);
    uVar10 = uVar9 * 4 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar3 + 8) < (int)uVar10) ||
       (*(uint *)((int)pvVar3 + 0x10) < uVar10 + local_228)) {
      local_228 = FUN_009bc150(uVar10);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = uVar10 + local_228;
    }
  }
  local_220 = uVar9 | 0x80000000;
  local_214 = (undefined4 *)(in_ECX + 0x14);
  FUN_00e4a720();
  local_230 = in_ECX + 4;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  piVar4 = (int *)FUN_009dd180();
  local_248 = piVar4;
  FUN_009dd610(&local_249,piVar4);
  if (local_249 != '\0') {
    while( true ) {
      uVar5 = FUN_009dd1b0(piVar4);
      *(undefined4 *)(local_228 + iVar12 * 4) = uVar5;
      local_224 = iVar12 + 1;
      iVar12 = FUN_00e4c4b0(uVar5);
      if (iVar12 != -1) {
        do {
          uVar8 = *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar12 * 8);
          if (local_240 == (local_23c & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_244,4);
          }
          *(undefined4 *)(local_244 + local_240 * 4) = uVar8;
          local_240 = local_240 + 1;
          iVar12 = *(int *)(*(int *)(in_ECX + 0x34) + 4 + iVar12 * 8);
        } while (iVar12 != -1);
        FUN_00e4c570(uVar5);
        piVar4 = local_248;
      }
      local_248 = (int *)FUN_009dd1e0(piVar4);
      FUN_009dd610(&local_249,local_248);
      iVar12 = local_224;
      if (local_249 == '\0') break;
      piVar4 = local_248;
    }
  }
  iVar11 = 0;
  if (0 < (int)local_240) {
    do {
      piVar4 = *(int **)(local_244 + iVar11 * 4);
      if ((piVar4[1] & 0xffffU) != 0) {
        FUN_009b79a0(local_200,0x200);
        piVar6 = (int *)(**(code **)(*piVar4 + 8))();
        uVar10 = piVar4[1] & 0xffff;
        pcVar14 = ") from outside the world and it will lead to unexpected behavior or crash.";
        pcVar13 = 
        " is about to be removed and all references to it will be invalid.\nHowever, the object is referenced ("
        ;
        uVar5 = (**(code **)(*piVar6 + 8))
                          (" is about to be removed and all references to it will be invalid.\nHowever, the object is referenced ("
                           ,uVar10,
                           ") from outside the world and it will lead to unexpected behavior or crash."
                          );
        FUN_009b7f80("The object of class ");
        FUN_009b7f80(uVar5);
        FUN_009b7f80(pcVar13);
        FUN_009b8040(uVar10);
        FUN_009b7f80(pcVar14);
        FUN_009b78c0(0x760d3795,local_200,"Data\\Dict\\hkDataObjectDict.cpp",0xafd);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      FUN_00e4ad80();
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)local_240);
    iVar12 = local_224;
  }
  iVar11 = 0;
  if (0 < (int)local_240) {
    do {
      puVar2 = *(undefined4 **)(local_244 + iVar11 * 4);
      piVar4 = puVar2 + 2;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        (**(code **)*puVar2)(1);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)local_240);
  }
  iVar11 = 0;
  if (0 < iVar12) {
    do {
      puVar2 = *(undefined4 **)(local_228 + iVar11 * 4);
      piVar4 = puVar2 + 2;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        (**(code **)*puVar2)(1);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar12);
  }
  uVar5 = FUN_009dd180();
  FUN_009dd610(&cStack_24a,uVar5);
  if (cStack_24a != '\0') {
    do {
      local_248 = (int *)FUN_009dd1b0(uVar5);
      if (*(short *)((int)local_248 + 6) != 0) {
        puVar1 = (uint *)(local_248 + 1);
        do {
          uVar10 = *puVar1;
          uVar9 = (uVar10 - 1 ^ uVar10) & 0xffff ^ uVar10;
          LOCK();
          if (uVar10 == *puVar1) {
            *puVar1 = uVar9;
            uVar7 = uVar10;
          }
          else {
            uVar7 = *puVar1;
          }
          UNLOCK();
        } while (uVar7 != uVar10);
        if ((uVar9 & 0xffff) == 0) {
          (**(code **)(*local_248 + 0xc))();
        }
        in_ECX = local_22c;
      }
      uVar5 = FUN_009dd1e0(uVar5);
      FUN_009dd610(&cStack_24a,uVar5);
    } while (cStack_24a != '\0');
  }
  uVar5 = FUN_009dd180();
  FUN_009dd610(&cStack_24b,uVar5);
  if (cStack_24b != '\0') {
    do {
      uVar8 = FUN_009dd1b0(uVar5);
      FUN_009ceba0(uVar8);
      uVar5 = FUN_009dd1e0(uVar5);
      FUN_009dd610(&cStack_24b,uVar5);
    } while (cStack_24b != '\0');
  }
  iVar11 = *(int *)(in_ECX + 0x78);
  iVar12 = 0;
  if (-1 < iVar11) {
    piVar4 = *(int **)(in_ECX + 0x70);
    do {
      if (*piVar4 != -1) break;
      iVar12 = iVar12 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar12 <= iVar11);
  }
  if (iVar12 <= iVar11) {
    do {
      iVar11 = *(int *)(*(int *)(in_ECX + 0x70) + 4 + iVar12 * 8);
      if (iVar11 != 0) {
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        pvVar3 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 8))(iVar11,0xc);
      }
      iVar11 = *(int *)(in_ECX + 0x78);
      iVar12 = iVar12 + 1;
      if (iVar12 <= iVar11) {
        piVar4 = (int *)(*(int *)(in_ECX + 0x70) + iVar12 * 8);
        do {
          if (*piVar4 != -1) break;
          iVar12 = iVar12 + 1;
          piVar4 = piVar4 + 2;
        } while (iVar12 <= iVar11);
      }
    } while (iVar12 <= iVar11);
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  iVar12 = local_228;
  uVar10 = local_210 * 4 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar10) ||
      (uVar10 + local_228 != *(int *)((int)pvVar3 + 0xc))) ||
     (*(int *)((int)pvVar3 + 0x14) == local_228)) {
    FUN_009bc380(local_228,uVar10);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = local_228;
  }
  if (-1 < (int)local_220) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iVar12,local_220 * 4);
  }
  uVar10 = local_234;
  iVar12 = local_238;
  if (local_238 == local_244) {
    local_240 = 0;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar10 = uVar10 * 4 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar10) || (uVar10 + iVar12 != *(int *)((int)pvVar3 + 0xc))
      ) || (*(int *)((int)pvVar3 + 0x14) == iVar12)) {
    FUN_009bc380(iVar12,uVar10);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = iVar12;
  }
  local_240 = 0;
  if ((local_23c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_244,local_23c * 4);
  }
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  FUN_009dd5f0();
  FUN_009dd5f0();
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  *(undefined4 *)(in_ECX + 0x38) = 0;
  if ((*(uint *)(in_ECX + 0x3c) & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(in_ECX + 0x34),*(uint *)(in_ECX + 0x3c) * 8);
  }
  puVar2 = local_214;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  puVar2[1] = 0;
  if ((puVar2[2] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar2,puVar2[2] * 8);
  }
  *puVar2 = 0;
  puVar2[2] = 0x80000000;
  FUN_009dd5f0();
  return;
}

