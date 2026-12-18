// rea decompile_all
// name: FUN_009c0620
// address: 0x9c0620
// body: available
// range: 0x9c0620-0x9c1247 inclusive
// range: 0x9c1256-0x9c1440 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9c123b with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0x9c1243 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009c0620(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  LPVOID pvVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  float10 fVar12;
  uint uStack_4a4;
  int local_4a0;
  undefined1 *puStack_49c;
  uint uStack_498;
  undefined1 *puStack_494;
  undefined1 auStack_490 [68];
  int *piStack_44c;
  undefined4 uStack_448;
  int iStack_444;
  int iStack_440;
  int iStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_410;
  char *pcStack_40c;
  undefined4 uStack_408;
  uint uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined1 *puStack_3f4;
  uint uStack_3f0;
  undefined1 *puStack_3ec;
  undefined1 auStack_3e8 [196];
  undefined1 *puStack_324;
  uint uStack_320;
  undefined1 *puStack_31c;
  undefined1 auStack_318 [200];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  float fStack_230;
  undefined4 uStack_220;
  undefined1 auStack_214 [528];
  
  local_4a0 = param_2;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  iVar5 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x90);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_009bf8f0(0,param_5,1);
  }
  puStack_324 = auStack_318;
  puStack_3f4 = auStack_3e8;
  puStack_49c = auStack_490;
  uStack_320 = 0;
  puStack_31c = &DAT_80000010;
  uStack_498 = 0;
  puStack_494 = &DAT_80000010;
  uStack_3f0 = 0;
  puStack_3ec = &DAT_80000010;
  local_4a0 = iVar5;
  if (uStack_4a4 < param_3) {
    do {
      piStack_44c = (int *)FUN_009cdfa0(&uStack_4a4,param_1);
      uStack_4a4 = uStack_4a4 - 4;
      uStack_404 = uStack_4a4;
      pcVar6 = (char *)FUN_009ce1f0(&uStack_4a4,param_1);
      pcStack_40c = pcVar6;
      if (piStack_44c < (int *)0x100) goto switchD_009c0737_caseD_46;
      uStack_4a4 = uStack_404;
      switch(*pcVar6) {
      case 'E':
        if (uStack_320 != 0) {
          piStack_44c = (int *)(puStack_324 + uStack_320 * 0xc + -0xc);
          uStack_250 = FUN_009ce1f0(&uStack_4a4,param_1);
          uStack_24c = FUN_009cdfc0(&uStack_4a4,param_1);
          uStack_248 = FUN_009cdfc0(&uStack_4a4,param_1);
          FUN_009ce010(&uStack_4a4,param_1);
          if ((pcVar6[2] != '\0') && (iVar7 = FUN_009ce570(*piStack_44c + 2,pcVar6 + 2), iVar7 != 0)
             ) goto LAB_009c13b5;
          FUN_009beb90(param_4,piStack_44c,&uStack_250);
          if ((*(byte *)(iVar5 + 0x8a) & 1) != 0) {
            FUN_009c0510(param_4,local_4a0);
          }
          iVar5 = *(int *)(puStack_49c + uStack_498 * 4 + -4);
          uStack_320 = uStack_320 - 1;
          uStack_498 = uStack_498 - 1;
          uStack_3f0 = uStack_3f0 - 1;
          break;
        }
        goto LAB_009c132a;
      case 'F':
        break;
      default:
        goto LAB_009c132a;
      case 'L':
        uStack_448 = FUN_009ce1f0(&uStack_4a4,param_1);
        iStack_444 = FUN_009cdfc0(&uStack_4a4,param_1);
        iStack_440 = FUN_009cdfc0(&uStack_4a4,param_1);
        iStack_43c = FUN_009ce1f0(&uStack_4a4,param_1);
        FUN_009ce010(&uStack_4a4,param_1);
        if (uStack_320 == ((uint)puStack_31c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_324,0xc);
        }
        puVar1 = (undefined4 *)(puStack_324 + uStack_320 * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uStack_448;
          puVar1[1] = iStack_444;
          puVar1[2] = iStack_440;
        }
        uStack_320 = uStack_320 + 1;
        if (uStack_3f0 == ((uint)puStack_3ec & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_3f4,0xc);
        }
        puVar1 = (undefined4 *)(puStack_3f4 + uStack_3f0 * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uStack_448;
          puVar1[1] = iStack_444;
          puVar1[2] = iStack_440;
        }
        uStack_3f0 = uStack_3f0 + 1;
        if (uStack_498 == ((uint)puStack_494 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_49c,4);
        }
        *(int *)(puStack_49c + uStack_498 * 4) = iVar5;
        uStack_498 = uStack_498 + 1;
        uVar8 = FUN_009bfa70(local_4a0,pcVar6 + 2,0,param_6);
        iVar5 = iStack_444;
        uStack_220 = uStack_448;
        if (uStack_320 == ((uint)puStack_31c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_324,0xc);
        }
        piVar2 = (int *)(puStack_324 + uStack_320 * 0xc);
        if (piVar2 != (int *)0x0) {
          *piVar2 = iStack_43c;
          piVar2[1] = iVar5;
          piVar2[2] = iStack_440;
        }
        uStack_320 = uStack_320 + 1;
        if (uStack_3f0 == ((uint)puStack_3ec & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_3f4,0xc);
        }
        piVar2 = (int *)(puStack_3f4 + uStack_3f0 * 0xc);
        if (piVar2 != (int *)0x0) {
          *piVar2 = iStack_43c;
          piVar2[1] = iVar5;
          piVar2[2] = iStack_440;
        }
        uStack_3f0 = uStack_3f0 + 1;
        if (uStack_498 == ((uint)puStack_494 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_49c,4);
        }
        *(undefined4 *)(puStack_49c + uStack_498 * 4) = uVar8;
        uStack_498 = uStack_498 + 1;
        iVar5 = FUN_009bfa70(local_4a0,iStack_43c + 2,0,param_6);
        break;
      case 'M':
        FUN_009ce1f0(&uStack_4a4,param_1);
        fVar12 = (float10)FUN_009cdf70(&uStack_4a4,param_1);
        fStack_230 = (float)fVar12;
        FUN_009ce010(&uStack_4a4,param_1);
        pfVar10 = (float *)FUN_009bfa70(local_4a0,pcVar6 + 2,2,param_6);
        pfVar10[0xc] = (float)((int)pfVar10[0xc] + 1);
        *pfVar10 = *pfVar10 + fStack_230;
        break;
      case 'N':
        FUN_009ce1f0(&uStack_4a4,param_1);
        FUN_009ce010(&uStack_4a4,param_1);
        break;
      case 'O':
        uStack_420 = FUN_009ce1f0(&uStack_4a4,param_1);
        uStack_41c = FUN_009cdfc0(&uStack_4a4,param_1);
        uStack_418 = FUN_009cdfc0(&uStack_4a4,param_1);
        uVar8 = FUN_009ce1f0(&uStack_4a4,param_1);
        FUN_009ce010(&uStack_4a4,param_1);
        if (uStack_320 == ((uint)puStack_31c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_324,0xc);
        }
        puVar1 = (undefined4 *)(puStack_324 + uStack_320 * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uStack_420;
          puVar1[1] = uStack_41c;
          puVar1[2] = uStack_418;
        }
        uStack_320 = uStack_320 + 1;
        if (uStack_498 == ((uint)puStack_494 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_49c,4);
        }
        *(int *)(puStack_49c + uStack_498 * 4) = iVar5;
        uStack_498 = uStack_498 + 1;
        iVar5 = FUN_009bfa70(local_4a0,uVar8,0,param_6);
        if (uStack_3f0 == ((uint)puStack_3ec & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_3f4,0xc);
        }
        puVar1 = (undefined4 *)(puStack_3f4 + uStack_3f0 * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uStack_420;
          puVar1[1] = uStack_41c;
          puVar1[2] = uStack_418;
        }
        uStack_3f0 = uStack_3f0 + 1;
        break;
      case 'P':
        FUN_009ce1f0(&uStack_4a4,param_1);
        FUN_009ce010(&uStack_4a4,param_1);
        if (uStack_498 == ((uint)puStack_494 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_49c,4);
        }
        *(int *)(puStack_49c + uStack_498 * 4) = iVar5;
        uStack_498 = uStack_498 + 1;
        iVar5 = FUN_009bfa70(local_4a0,pcVar6 + 2,1,param_6);
        break;
      case 'R':
      case 'T':
        if (uStack_498 == ((uint)puStack_494 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_49c,4);
        }
        *(int *)(puStack_49c + uStack_498 * 4) = iVar5;
        uStack_498 = uStack_498 + 1;
        iVar5 = FUN_009bfa70(local_4a0,pcVar6 + 2,0,param_6);
        uStack_438 = FUN_009ce1f0(&uStack_4a4,param_1);
        uStack_434 = FUN_009cdfc0(&uStack_4a4,param_1);
        uStack_430 = FUN_009cdfc0(&uStack_4a4,param_1);
        FUN_009ce010(&uStack_4a4,param_1);
        if (uStack_320 == ((uint)puStack_31c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_324,0xc);
        }
        puVar1 = (undefined4 *)(puStack_324 + uStack_320 * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uStack_438;
          puVar1[1] = uStack_434;
          puVar1[2] = uStack_430;
        }
        uStack_320 = uStack_320 + 1;
        if (uStack_3f0 == ((uint)puStack_3ec & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_3f4,0xc);
        }
        puVar1 = (undefined4 *)(puStack_3f4 + uStack_3f0 * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uStack_438;
          puVar1[1] = uStack_434;
          puVar1[2] = uStack_430;
        }
        uStack_3f0 = uStack_3f0 + 1;
        if (*pcVar6 == 'R') {
          *(ushort *)(iVar5 + 0x8a) = *(ushort *)(iVar5 + 0x8a) | 1;
        }
        break;
      case 'S':
        if (uStack_320 != 0) {
          puVar1 = (undefined4 *)(puStack_324 + uStack_320 * 0xc + -0xc);
          uStack_42c = FUN_009ce1f0(&uStack_4a4,param_1);
          uStack_428 = FUN_009cdfc0(&uStack_4a4,param_1);
          uStack_424 = FUN_009cdfc0(&uStack_4a4,param_1);
          FUN_009ce010(&uStack_4a4,param_1);
          FUN_009beb90(param_4,puVar1,&uStack_42c);
          iVar5 = FUN_009bfa70(local_4a0,pcStack_40c + 2,0,param_6);
          *puVar1 = uStack_42c;
          puVar1[1] = uStack_428;
          puVar1[2] = uStack_424;
          break;
        }
LAB_009c132a:
        uStack_3f0 = 0;
        if (((uint)puStack_3ec & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))
                    (puStack_3f4,((uint)puStack_3ec & 0x3fffffff) * 0xc);
        }
        puStack_3f4 = (undefined1 *)0x0;
        puStack_3ec = (undefined1 *)0x80000000;
        uStack_498 = 0;
        if (((uint)puStack_494 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_49c,(int)puStack_494 * 4);
        }
        goto LAB_009c12ec;
      case 'W':
        uStack_244 = FUN_009ce1f0(&uStack_4a4,param_1);
        uStack_240 = FUN_009cdfc0(&uStack_4a4,param_1);
        uStack_23c = FUN_009cdfc0(&uStack_4a4,param_1);
        uStack_238 = FUN_009cdfa0(&uStack_4a4,param_1);
        FUN_009ce010(&uStack_4a4,param_1);
        FUN_009be6d0(param_4,&uStack_244);
        iVar5 = *(int *)(puStack_49c + uStack_498 * 4 + -4);
        uStack_498 = uStack_498 - 1;
        break;
      case 'Y':
        FUN_009ce1f0(&uStack_4a4,param_1);
        FUN_009ce010(&uStack_4a4,param_1);
        if (uStack_498 == ((uint)puStack_494 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_49c,4);
        }
        *(int *)(puStack_49c + uStack_498 * 4) = iVar5;
        uStack_498 = uStack_498 + 1;
        iVar5 = FUN_009bfa70(local_4a0,pcVar6 + 2,0,param_6);
        *(ushort *)(iVar5 + 0x8a) = *(ushort *)(iVar5 + 0x8a) | 2;
        break;
      case 'l':
        uStack_400 = FUN_009ce1f0(&uStack_4a4,param_1);
        uStack_3fc = FUN_009cdfc0(&uStack_4a4,param_1);
        uStack_3f8 = FUN_009cdfc0(&uStack_4a4,param_1);
        FUN_009ce010(&uStack_4a4,param_1);
        if (((int)uStack_320 < 2) || (**(char **)(puStack_324 + uStack_320 * 0xc + -0xc) != 'S')) {
LAB_009c13b5:
          uStack_3f0 = 0;
          if (((uint)puStack_3ec & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))
                      (puStack_3f4,((uint)puStack_3ec & 0x3fffffff) * 0xc);
          }
          puStack_3f4 = (undefined1 *)0x0;
          puStack_3ec = (undefined1 *)0x80000000;
          uStack_498 = 0;
          if (((uint)puStack_494 & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_49c,(int)puStack_494 * 4);
          }
          goto LAB_009c12ec;
        }
        FUN_009beb90(param_4,puStack_324 + uStack_320 * 0xc + -0xc,&uStack_400);
        uStack_320 = uStack_320 - 1;
        uStack_498 = uStack_498 - 1;
        iVar5 = uStack_3f0 - 1;
        if ((int)((uint)puStack_3ec & 0x3fffffff) < iVar5) {
          iVar7 = ((uint)puStack_3ec & 0x3fffffff) * 2;
          if (iVar7 <= iVar5) {
            iVar7 = iVar5;
          }
          FUN_009afb80(&uStack_410,&PTR_vftable_01b05524,&puStack_3f4,iVar7,0xc);
        }
        else {
          uStack_410 = 0;
        }
        uStack_3f0 = iVar5;
        FUN_009beb90(param_4,puStack_324 + uStack_320 * 0xc + -0xc,&uStack_400);
        iVar5 = *(int *)(puStack_49c + uStack_498 * 4 + -4);
        uStack_320 = uStack_320 - 1;
        uStack_498 = uStack_498 - 1;
        uVar11 = uStack_3f0 - 1;
        if ((int)((uint)puStack_3ec & 0x3fffffff) < (int)uVar11) {
          uVar9 = ((uint)puStack_3ec & 0x3fffffff) * 2;
          if ((int)uVar9 <= (int)uVar11) {
            uVar9 = uVar11;
          }
          FUN_009afb80(&uStack_408,&PTR_vftable_01b05524,&puStack_3f4,uVar9,0xc);
          uStack_3f0 = uVar11;
        }
        else {
          uStack_408 = 0;
          uStack_3f0 = uVar11;
        }
        break;
      case 'm':
        FUN_009ce1f0(&uStack_4a4,param_1);
        FUN_009b79a0(auStack_214,0x200);
        FUN_009b7f80("Not implemented");
        iVar5 = FUN_009b7920(0x2347d504,auStack_214,
                             "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Base/Monitor/hkMonitorStream.h"
                             ,0x149);
        if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        pcVar3 = (code *)swi(3);
        iVar5 = (*pcVar3)();
        return iVar5;
      case 'p':
        FUN_009ce1f0(&uStack_4a4,param_1);
        FUN_009ce010(&uStack_4a4,param_1);
        if (uStack_498 == 0) goto LAB_009c13b5;
        iVar5 = *(int *)(puStack_49c + uStack_498 * 4 + -4);
        uStack_498 = uStack_498 - 1;
      }
switchD_009c0737_caseD_46:
    } while (uStack_4a4 < param_3);
  }
  uStack_3f0 = 0;
  if (((uint)puStack_3ec & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_3f4,((uint)puStack_3ec & 0x3fffffff) * 0xc);
  }
  puStack_3f4 = (undefined1 *)0x0;
  puStack_3ec = (undefined1 *)0x80000000;
  uStack_498 = 0;
  if (((uint)puStack_494 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_49c,(int)puStack_494 * 4);
  }
LAB_009c12ec:
  uStack_320 = 0;
  puStack_49c = (undefined1 *)0x0;
  puStack_494 = (undefined1 *)0x80000000;
  if (((uint)puStack_31c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_324,((uint)puStack_31c & 0x3fffffff) * 0xc);
  }
  return local_4a0;
}

