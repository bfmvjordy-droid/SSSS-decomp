// rea decompile_all
// name: FUN_00ad9230
// address: 0xad9230
// body: available
// range: 0xad9230-0xad9498 inclusive
// range: 0xad94a0-0xada24f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xad9cde with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xad9ce3 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00ada0d0) */
/* WARNING: Removing unreachable block (ram,0x00ada0fd) */
/* WARNING: Removing unreachable block (ram,0x00ada10e) */

undefined4 * FUN_00ad9230(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  size_t sVar2;
  char cVar3;
  LPVOID pvVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int *in_ECX;
  undefined4 unaff_EBX;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined *puVar17;
  char cVar18;
  undefined4 uStack_334;
  undefined4 uStack_330;
  int iStack_32c;
  void *pvStack_328;
  size_t local_324;
  uint uStack_320;
  void *local_31c;
  undefined4 *local_318;
  int *local_314;
  int local_310;
  undefined4 *local_30c;
  undefined4 local_308 [3];
  undefined1 auStack_2fc [4];
  undefined4 local_2f8;
  undefined4 local_2f4;
  int local_2f0;
  int local_2ec;
  int local_2e8;
  int local_2e4;
  undefined4 auStack_2e0 [5];
  undefined1 local_2cc [16];
  undefined1 local_2bc [16];
  undefined1 local_2ac [16];
  undefined1 local_29c [16];
  undefined **local_28c [2];
  int iStack_284;
  uint uStack_280;
  int iStack_27c;
  undefined1 auStack_278 [4];
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  int local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined1 local_230 [4];
  undefined1 auStack_22c [4];
  undefined1 auStack_228 [4];
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [540];
  
  local_318 = (undefined4 *)0x0;
  local_314 = (int *)0x0;
  local_310 = -0x80000000;
  local_308[0] = 0x4000;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  local_30c = *(undefined4 **)((int)pvVar4 + 0xc);
  if ((*(int *)((int)pvVar4 + 8) < 0x4000) ||
     (*(undefined4 **)((int)pvVar4 + 0x10) < local_30c + 0x1000)) {
    local_30c = (undefined4 *)FUN_009bc150(0x4000);
  }
  else {
    *(undefined4 **)((int)pvVar4 + 0xc) = local_30c + 0x1000;
  }
  local_310 = -0x7fffc000;
  local_31c = (void *)0x0;
  local_318 = local_30c;
  FUN_00e51f50();
  local_324 = local_324 & 0xffffff00;
  local_28c[0] = _anon_CCCAB8B9::hkPatchClassInstanceXmlParser::vftable;
  local_274 = 0;
  local_270 = 0;
  local_26c = 1;
  local_268 = 0;
  local_264 = 0;
  local_260 = 0x80000000;
  local_25c = 0;
  local_258 = 0;
  local_254 = 0x80000000;
  local_250 = 0;
  local_24c = 0;
  local_248 = 0x80000000;
  local_244 = 0;
  local_240 = 0;
  local_23c = 0x80000000;
  local_238 = 0;
  FUN_009dd5b0(local_324);
  local_324 = local_324 & 0xffffff00;
  local_2ec = 0;
  local_2e8 = 0;
  local_2e4 = -1;
  FUN_009dd5b0(local_324);
  local_324 = local_324 & 0xffffff00;
  FUN_009dd5b0(local_324);
  local_324 = local_324 & 0xffffff00;
  FUN_009dd5b0(local_324);
  FUN_00e54cb0(local_28c,local_29c);
  local_2f8 = 0;
  local_2f4 = 0;
  local_2f0 = -1;
  local_324 = 0;
  (**(code **)(*in_ECX + 0x34))();
  (**(code **)(*(int *)in_ECX[0x12] + 0x20))(&DAT_02480b2c,0);
  (**(code **)(*(int *)in_ECX[0x12] + 0x20))(&DAT_02480bec,0);
  if (param_3 != (int *)0x0) {
    local_2ec = 0;
    local_2e8 = 0;
    local_2e4 = -0x80000000;
    (**(code **)(*param_3 + 0x18))(&local_2ec);
    iVar13 = 0;
    if (0 < local_2e8) {
      do {
        (**(code **)(*(int *)in_ECX[0x12] + 0x20))(*(undefined4 *)(local_2ec + iVar13 * 4),0);
        iVar13 = iVar13 + 1;
      } while (iVar13 < local_2e8);
    }
    local_2e8 = 0;
    if (-1 < local_2e4) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2ec,local_2e4 * 4);
    }
  }
  FUN_009dd210(&DAT_019d4080,0);
  local_310 = 1;
  piVar5 = (int *)FUN_00adb920(auStack_2e0,&local_30c,param_2);
  iVar13 = *piVar5;
  cVar18 = (char)((uint)unaff_EBX >> 0x18);
  do {
    if (iVar13 != 0) {
      pvVar4 = TlsGetValue(DAT_022a13a8);
      FUN_009aa7b0(*(undefined4 *)((int)pvVar4 + 0x2c),uStack_334);
      iStack_32c = FUN_009dd180();
      FUN_009dd610((int)local_308 + -0x2d,iStack_32c);
      while (cVar18 != '\0') {
        pcVar12 = (char *)FUN_009dd1a0(iStack_32c);
        if ((*pcVar12 != '#') && (*pcVar12 == '@')) {
          uVar7 = FUN_009cebc0(pcVar12 + 1);
          iVar13 = in_ECX[6];
          if (*(uint *)(iVar13 + 0x38) == (*(uint *)(iVar13 + 0x3c) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar13 + 0x34),4);
          }
          *(undefined4 *)(*(int *)(iVar13 + 0x34) + *(int *)(iVar13 + 0x38) * 4) = uVar7;
          *(int *)(iVar13 + 0x38) = *(int *)(iVar13 + 0x38) + 1;
          iVar13 = FUN_009dd1b0(iStack_32c);
          if (iVar13 != -1) {
            iVar10 = *(int *)(in_ECX[0x11] + 0xc);
            do {
              FUN_00e53cd0(uVar7,*(undefined4 *)(iVar10 + iVar13 * 8));
              iVar10 = *(int *)(in_ECX[0x11] + 0xc);
              iVar13 = *(int *)(iVar10 + 4 + iVar13 * 8);
            } while (iVar13 != -1);
          }
        }
        iStack_32c = FUN_009dd1e0(iStack_32c);
        FUN_009dd610((int)local_308 + -0x2d,iStack_32c);
      }
      FUN_00adb1f0(in_ECX + 0xe,local_308);
      uVar7 = FUN_009dd180();
      FUN_009dd610((int)local_308 + -0x2d,uVar7);
      *param_1 = 0;
      FUN_009de110(&PTR_vftable_01b05524);
      FUN_009ddb80();
      FUN_00e54c40();
      FUN_009dd5f0();
      FUN_009dd5f0();
      FUN_009dd5f0();
      FUN_009de110(&PTR_vftable_01b05524);
      FUN_009ddb80();
      FUN_00ada980();
      FUN_009dd5f0();
      FUN_00e51750();
      FUN_00e51f80();
      puVar11 = local_318;
      pvVar9 = local_31c;
      if (local_31c == pvStack_328) {
        local_324 = 0;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar14 = (int)puVar11 + 0x7fU & 0xffffff80;
      if (((*(int *)((int)pvVar4 + 8) < (int)uVar14) ||
          (uVar14 + (int)pvVar9 != *(int *)((int)pvVar4 + 0xc))) ||
         (*(void **)((int)pvVar4 + 0x14) == pvVar9)) {
        FUN_009bc380(pvVar9,uVar14);
      }
      else {
        *(void **)((int)pvVar4 + 0xc) = pvVar9;
      }
      local_324 = 0;
      if (-1 < (int)uStack_320) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(pvStack_328,uStack_320 & 0x3fffffff);
      }
      return param_1;
    }
    iVar13 = local_30c[2];
    uVar14 = ~-(uint)(iVar13 != 1) & (uint)local_30c;
    if (uVar14 == 0) {
      if (((uint)local_30c & (iVar13 != 2) - 1) == 0) {
        if (((iVar13 != 3) - 1 & (uint)local_30c) == 0) {
          FUN_009b79a0(auStack_220,0x200);
          FUN_009b7f80("Unhandled tag in XML");
          iVar13 = FUN_009b7920(0x5ef4e5a3,auStack_220,
                                "Deprecated\\Packfile\\Xml\\hkXmlPackfileReader.cpp",0x440);
          if (iVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar1 = (code *)swi(3);
          puVar11 = (undefined4 *)(*pcVar1)();
          return puVar11;
        }
        FUN_00e51d10(auStack_224,0);
        iVar13 = FUN_009bcf00();
        if (0 < iVar13) {
          *param_1 = 1;
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          FUN_00e54c40();
          FUN_009dd5f0();
          FUN_009dd5f0();
          FUN_009dd5f0();
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          FUN_00ada980();
          FUN_009dd5f0();
          FUN_00e51750();
          FUN_00e51f80();
          puVar11 = local_318;
          pvVar9 = local_31c;
          if (local_31c == pvStack_328) {
            local_324 = 0;
          }
          pvVar4 = TlsGetValue(DAT_022a13a8);
          uVar14 = (int)puVar11 + 0x7fU & 0xffffff80;
          if (((*(int *)((int)pvVar4 + 8) < (int)uVar14) ||
              (uVar14 + (int)pvVar9 != *(int *)((int)pvVar4 + 0xc))) ||
             (*(void **)((int)pvVar4 + 0x14) == pvVar9)) {
            FUN_009bc380(pvVar9,uVar14);
          }
          else {
            *(void **)((int)pvVar4 + 0xc) = pvVar9;
          }
          local_324 = 0;
          if ((int)uStack_320 < 0) {
            return param_1;
          }
          (**(code **)(PTR_vftable_01b05524 + 0x10))(pvStack_328,uStack_320 & 0x3fffffff);
          return param_1;
        }
      }
    }
    else {
      uVar6 = *(uint *)(uVar14 + 0xc) & 0xfffffffe;
      if ((uVar6 == 0) || (iVar13 = FUN_009ce570(uVar6,"hkobject"), iVar13 != 0)) {
        uVar6 = *(uint *)(uVar14 + 0xc) & 0xfffffffe;
        if ((uVar6 != 0) && (iVar13 = FUN_009ce570(uVar6,"hksection"), iVar13 == 0)) {
          uVar7 = FUN_00e51c60(&DAT_0185b024,"__data__");
          uVar8 = (**(code **)(*in_ECX + 0x2c))();
          cVar3 = FUN_00ad82f0(uVar8);
          if (cVar3 != '\0') {
            iVar13 = FUN_009ce570(uVar7,"__types__");
            uStack_280 = (uint)(iVar13 == 0);
            iStack_27c = iStack_27c + (uint)(uStack_280 == 0) * 2 + -1;
          }
          piVar5 = (int *)FUN_009dd680(auStack_22c,uVar7,&local_244);
          if (*piVar5 == 0) {
            iStack_32c = local_244;
          }
          else {
            iStack_32c = in_ECX[8];
            uVar7 = FUN_009cebc0(uVar7);
            iVar13 = in_ECX[6];
            if (*(uint *)(iVar13 + 0x38) == (*(uint *)(iVar13 + 0x3c) & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar13 + 0x34),4);
            }
            *(undefined4 *)(*(int *)(iVar13 + 0x34) + *(int *)(iVar13 + 0x38) * 4) = uVar7;
            *(int *)(iVar13 + 0x38) = *(int *)(iVar13 + 0x38) + 1;
            piVar5 = in_ECX + 7;
            if (in_ECX[8] == (in_ECX[9] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar5,4);
            }
            *(undefined4 *)(*piVar5 + in_ECX[8] * 4) = uVar7;
            in_ECX[8] = in_ECX[8] + 1;
            FUN_009dd210(*(undefined4 *)(*piVar5 + -4 + in_ECX[8] * 4),iStack_32c);
          }
          goto LAB_00ad9ce8;
        }
        uVar14 = *(uint *)(uVar14 + 0xc) & 0xfffffffe;
        if ((uVar14 == 0) || (iVar13 = FUN_009ce570(uVar14,"hkpackfile"), iVar13 != 0))
        goto LAB_00ad9d22;
        uStack_330 = 0;
        FUN_00ad84b0(local_230,&local_310,&uStack_330);
        uVar7 = uStack_330;
        (**(code **)(*in_ECX + 0x30))(uStack_330);
        pvVar4 = TlsGetValue(DAT_022a13a8);
        FUN_009aa7b0(*(undefined4 *)((int)pvVar4 + 0x2c),uVar7);
        if ((int)local_314 < 8) {
          if (4 < (int)local_314) {
            (**(code **)(*(int *)in_ECX[0x12] + 0x20))(&DAT_02480d3c,0);
            puVar17 = &DAT_022a1ff4;
            goto LAB_00ad9afa;
          }
          if (1 < (int)local_314) {
            puVar17 = &DAT_02480b5c;
            goto LAB_00ad9afa;
          }
        }
        else {
          (**(code **)(*(int *)in_ECX[0x12] + 0x20))(&DAT_022a2024,0);
          puVar17 = &DAT_022a1ff4;
LAB_00ad9afa:
          (**(code **)(*(int *)in_ECX[0x12] + 0x20))(puVar17,0);
        }
        iVar13 = (**(code **)(*in_ECX + 0x2c))();
        if ((iVar13 != 0) && (iVar13 = (**(code **)(*in_ECX + 0x2c))(), iVar13 != 0)) {
          uVar7 = FUN_00e39fe0(iVar13);
          iVar10 = FUN_009ce570(uVar7);
          if (iVar10 == 0) {
            iVar13 = (**(code **)(*DAT_024804b0 + 0x14))();
          }
          else {
            iVar13 = thunk_FUN_00ad1bf0(iVar13);
          }
          if (iVar13 != 0) {
            FUN_00e53860(iVar13);
          }
        }
      }
      else {
        uStack_330 = FUN_00e51c60("class",0);
        uVar7 = (**(code **)(*in_ECX + 0x2c))();
        local_2f0 = FUN_00ad87a0(uStack_330,local_2cc,auStack_2fc,local_310,uVar7);
        uStack_330 = FUN_00e51c60(&DAT_0185b024,0);
        if (local_2f0 == 0) {
LAB_00ad9d22:
          *param_1 = 1;
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          FUN_00e54c40();
          FUN_009dd5f0();
          FUN_009dd5f0();
          FUN_009dd5f0();
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          FUN_00ada980();
          FUN_009dd5f0();
          FUN_00e51750();
          FUN_00e51f80();
          puVar11 = local_318;
          pvVar9 = local_31c;
          if (local_31c == pvStack_328) {
            local_324 = 0;
          }
          pvVar4 = TlsGetValue(DAT_022a13a8);
          uVar14 = (int)puVar11 + 0x7fU & 0xffffff80;
          if (((*(int *)((int)pvVar4 + 8) < (int)uVar14) ||
              (uVar14 + (int)pvVar9 != *(int *)((int)pvVar4 + 0xc))) ||
             (*(void **)((int)pvVar4 + 0x14) == pvVar9)) {
            FUN_009bc380(pvVar9,uVar14);
          }
          else {
            *(void **)((int)pvVar4 + 0xc) = pvVar9;
          }
          local_324 = 0;
          if (-1 < (int)uStack_320) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(pvStack_328,uStack_320 & 0x3fffffff);
          }
          return param_1;
        }
        local_314 = (int *)FUN_009dd2d0(uStack_330);
        FUN_009dd610((int)local_308 + -0x2d,local_314);
        if (cVar18 == '\0') {
          uStack_330 = FUN_009ce7d0(uStack_330,&PTR_vftable_01b05524);
          FUN_009dd210(uStack_330,0);
        }
        else {
          uStack_330 = FUN_009dd1a0(local_314);
          FUN_009dd1c0(local_314,0);
        }
        local_314 = (int *)FUN_00e51c60("export",0);
        if (local_314 == (int *)0x0) {
          local_314 = (int *)0x0;
        }
        else {
          local_314 = (int *)FUN_009cebc0(local_314);
          iVar13 = in_ECX[6];
          if (*(uint *)(iVar13 + 0x38) == (*(uint *)(iVar13 + 0x3c) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar13 + 0x34),4);
          }
          *(int **)(*(int *)(iVar13 + 0x34) + *(int *)(iVar13 + 0x38) * 4) = local_314;
          *(int *)(iVar13 + 0x38) = *(int *)(iVar13 + 0x38) + 1;
        }
        if (iStack_284 != 0) {
          if (((uint)local_30c & ~-(uint)(local_30c[2] != 1)) == 0) {
            if (((uint)local_30c & (local_30c[2] != 2) - 1) != 0) {
              iStack_284 = iStack_284 + 1;
            }
          }
          else {
            iStack_284 = iStack_284 + -1;
          }
        }
        FUN_00e51cd0(local_30c);
        local_30c = (undefined4 *)0x0;
        local_324 = 0;
        piVar5 = (int *)FUN_00e56af0(auStack_228,param_2,&pvStack_328,local_2f0,auStack_278);
        if (*piVar5 != 0) {
          *param_1 = 1;
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          FUN_00e54c40();
          FUN_009dd5f0();
          FUN_009dd5f0();
          FUN_009dd5f0();
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          FUN_00ada980();
          FUN_009dd5f0();
          FUN_00e51750();
          FUN_00e51f80();
          puVar11 = local_318;
          pvVar9 = local_31c;
          if (local_31c == pvStack_328) {
            local_324 = 0;
          }
          pvVar4 = TlsGetValue(DAT_022a13a8);
          uVar14 = (int)puVar11 + 0x7fU & 0xffffff80;
          if (((*(int *)((int)pvVar4 + 8) < (int)uVar14) ||
              (uVar14 + (int)pvVar9 != *(int *)((int)pvVar4 + 0xc))) ||
             (*(void **)((int)pvVar4 + 0x14) == pvVar9)) {
            FUN_009bc380(pvVar9,uVar14);
          }
          else {
            *(void **)((int)pvVar4 + 0xc) = pvVar9;
          }
          local_324 = 0;
          if (-1 < (int)uStack_320) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(pvStack_328,uStack_320 & 0x3fffffff);
          }
          return param_1;
        }
        uVar7 = FUN_009bd4f0("hkClass");
        iVar13 = FUN_009ce570(uVar7);
        if (iVar13 == 0) {
          FUN_00e51620(pvStack_328);
          uVar7 = (**(code **)(*in_ECX + 0x2c))();
          puVar16 = auStack_2fc;
          puVar15 = local_2cc;
          iVar13 = local_310;
          uVar8 = FUN_009bd4f0(puVar15,puVar16,local_310,uVar7);
          pvVar9 = (void *)FUN_00ad87a0(uVar8,puVar15,puVar16,iVar13,uVar7);
          if (pvVar9 == (void *)0x0) goto LAB_00ad9700;
          local_274 = 0;
          local_268 = 0;
          local_25c = 0;
          local_250 = 0;
        }
        else {
LAB_00ad9700:
          sVar2 = local_324;
          pvVar4 = TlsGetValue(DAT_022a13a8);
          pvVar9 = (void *)FUN_009aa760(*(undefined4 *)((int)pvVar4 + 0x2c),sVar2);
          memcpy(pvVar9,pvStack_328,local_324);
          FUN_00e51620(pvVar9);
          iVar13 = in_ECX[6];
          if (*(uint *)(iVar13 + 0x38) == (*(uint *)(iVar13 + 0x3c) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar13 + 0x34),4);
          }
          *(void **)(*(int *)(iVar13 + 0x34) + *(int *)(iVar13 + 0x38) * 4) = pvVar9;
          *(int *)(iVar13 + 0x38) = *(int *)(iVar13 + 0x38) + 1;
        }
        if (local_314 != (int *)0x0) {
          FUN_00e53c90(local_314,pvVar9);
        }
        uVar7 = uStack_330;
        FUN_009dd210(uStack_330,pvVar9);
        FUN_00ad8bd0(uVar7,pvVar9,auStack_278,local_2ac,local_2bc);
        uVar7 = FUN_009bd4f0("hkClass");
        iVar13 = FUN_009ce570(uVar7);
        if (iVar13 == 0) {
          uVar7 = FUN_009bd4f0();
          FUN_009dd210(uVar7,pvVar9);
        }
        else {
          iVar13 = FUN_009bd4f0();
          if (((iVar13 != 0) && (iVar10 = FUN_009ce570(iVar13,"hkClass"), iVar10 != 0)) &&
             ((iVar10 = FUN_009ce570(iVar13,"hkClassMember"), iVar10 != 0 &&
              ((iVar10 = FUN_009ce570(iVar13,"hkClassEnum"), iVar10 != 0 &&
               (iVar13 = FUN_009ce570(iVar13,"hkClassEnumItem"), iVar13 != 0)))))) {
            if (in_ECX[0xf] == (in_ECX[0x10] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 0xe,8);
            }
            local_314 = (int *)(in_ECX[0xe] + in_ECX[0xf] * 8);
            in_ECX[0xf] = in_ECX[0xf] + 1;
            local_314[1] = local_2f0;
            *local_314 = (int)pvVar9;
            FUN_009dde90(&PTR_vftable_01b05524,pvVar9,local_2f0);
            if (((iStack_32c == 0) && (*(int *)(in_ECX[0x11] + 0x34) == 0)) &&
               (((uStack_334 == 0 && (local_310 < 6)) ||
                (iVar13 = FUN_009ce570(uStack_334,uStack_330), iVar13 == 0)))) {
              piVar5 = local_314;
              uVar7 = FUN_009bd4f0();
              FUN_00ae3a80(*piVar5,uVar7);
            }
          }
        }
        local_274 = 0;
        local_268 = 0;
        local_25c = 0;
        local_250 = 0;
      }
    }
LAB_00ad9ce8:
    if (local_30c != (undefined4 *)0x0) {
      (**(code **)*local_30c)(1);
    }
    piVar5 = (int *)FUN_00adb920(auStack_2e0,&local_30c,param_2);
    iVar13 = *piVar5;
  } while( true );
}

