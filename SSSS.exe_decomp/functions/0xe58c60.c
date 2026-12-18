// rea decompile_all
// name: FUN_00e58c60
// address: 0xe58c60
// body: available
// range: 0xe58c60-0xe58f19 inclusive
// range: 0xe58f20-0xe592fd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe592dc with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xe592e1 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e58c60(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5
                 )

{
  code *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  int local_334;
  int local_330;
  ushort *local_32c;
  int local_328;
  int local_324;
  int local_320;
  undefined1 auStack_31c [4];
  undefined1 local_318 [4];
  undefined1 local_314 [4];
  undefined1 local_310 [256];
  undefined1 local_210 [524];
  
  puVar8 = (ushort *)((uint)*(ushort *)((int)param_2 + 0x12) + param_3);
  if (((*(ushort *)(param_2 + 4) & 0x400) != 0) && (*(char *)(param_5 + 0x28) == '\0')) {
    FUN_009b8270(param_4,"\n%s<!-- %s SERIALIZE_IGNORED -->",*param_1,*param_2);
    return;
  }
  if (((*(char *)(param_2 + 3) == '\x14') && (*(char *)((int)param_2 + 0xd) == '\x02')) &&
     (*(int *)puVar8 == 0)) {
    FUN_009b8270(param_4,"\n%s<!-- <hkparam name=\"%s\">(null)</hkparam> -->",*param_1,*param_2);
    return;
  }
  FUN_009b8270(param_4,"\n%s<hkparam name=\"%s\"",*param_1,*param_2);
  switch(*(undefined1 *)(param_2 + 3)) {
  case 0x16:
  case 0x17:
  case 0x1a:
    uVar6 = *(uint *)(puVar8 + 2);
    break;
  default:
    goto switchD_00e58d0d_caseD_18;
  case 0x1b:
    uVar6 = *(uint *)(puVar8 + 4);
    break;
  case 0x22:
    uVar6 = (uint)*puVar8;
  }
  FUN_009b8270(param_4," numelements=\"%i\"",uVar6);
switchD_00e58d0d_caseD_18:
  FUN_009b8270(param_4,&DAT_019edc48);
  switch(*(undefined1 *)(param_2 + 3)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x1e:
  case 0x20:
    iVar5 = FUN_00e57b50();
    local_334 = iVar5;
    local_330 = FUN_009dbd10();
    local_330 = local_330 / iVar5;
    uVar6 = 0;
    local_32c = puVar8;
    if (0 < local_334) {
      do {
        if (*(char *)(param_2 + 3) == '\x02') {
          FUN_009b8270(param_4,&DAT_019edc04,(int)(char)*local_32c);
        }
        else {
          if (uVar6 != 0) {
            puVar2 = &DAT_018668f8;
            if (uVar6 != (uVar6 / 0x32) * 0x32) {
              puVar2 = &DAT_019edc6c;
            }
            FUN_009b8270(param_4,puVar2);
          }
          FUN_00e58210(param_5);
        }
        local_32c = (ushort *)((int)local_32c + local_330);
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < local_334);
    }
    break;
  case 0x13:
    FUN_009b8270(param_4,"<!-- zero %s -->",*param_2);
    break;
  case 0x14:
    iVar5 = FUN_00e57b50();
    local_330 = iVar5;
    if (*(char *)((int)param_2 + 0xd) == '\x02') {
      FUN_00e57ea0(&local_330,puVar8,iVar5,param_4);
    }
    else {
      iVar7 = 0;
      if (0 < iVar5) {
        do {
          if (*(int *)(puVar8 + iVar7 * 2) == 0) {
            FUN_009b7f80(&DAT_019d4080);
          }
          else {
            (**(code **)(**(int **)(param_5 + 0x24) + 4))
                      (*(int *)(puVar8 + iVar7 * 2),local_310,0x100);
            FUN_009b8270(param_4,&DAT_0185f720,local_310);
            iVar5 = local_330;
          }
          if (iVar7 < iVar5 + -1) {
            FUN_009b7f80(&DAT_019edc6c);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
    }
    break;
  case 0x15:
    iVar5 = FUN_00e57b50();
    if (0 < iVar5) {
      do {
        FUN_009b7f80(&DAT_019d4080);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    break;
  case 0x16:
  case 0x17:
  case 0x1a:
    FUN_00e589f0(param_1,*(undefined4 *)puVar8,*(undefined4 *)(puVar8 + 2),param_4,param_5);
    break;
  case 0x18:
    FUN_009dbce0();
    uVar3 = FUN_009dbf20(puVar8);
    local_334 = 0;
    piVar4 = (int *)FUN_009dcdd0(local_318,uVar3,&local_334);
    if (*piVar4 == 0) {
      FUN_009b8270(param_4,local_334);
    }
    else {
      FUN_009b8270(param_4,"INVALID_VALUE_%i",uVar3);
    }
    break;
  case 0x19:
    FUN_00e58710();
    local_32c = (ushort *)FUN_009dbca0();
    local_334 = FUN_00e57b50();
    iVar5 = FUN_009bd910();
    if (0 < local_334) {
      do {
        FUN_00e58790(&local_330,local_32c,puVar8,param_4,param_5);
        puVar8 = (ushort *)((int)puVar8 + iVar5);
        local_334 = local_334 + -1;
      } while (local_334 != 0);
    }
    FUN_00e58710();
    uVar3 = *param_1;
    FUN_009b7c80(10);
    FUN_009b7f80(uVar3);
    break;
  case 0x1b:
    local_334 = *(int *)puVar8;
    if (local_334 != 0) {
      FUN_00e58710();
      FUN_009b8270(param_4,"\n%s<!-- Homogeneous Class -->",*param_1);
      (**(code **)(**(int **)(param_5 + 0x24) + 4))(local_334,local_310,0x100);
      FUN_009b8270(param_4,&DAT_0185f720,local_310);
      local_330 = FUN_009bd910();
      if (0 < *(int *)(puVar8 + 4)) {
        local_32c = (ushort *)0x0;
        iVar5 = 0;
        do {
          FUN_00e58790(auStack_31c,local_334,(char *)(*(int *)(puVar8 + 2) + (int)local_32c),param_4
                       ,param_5);
          local_32c = (ushort *)((int)local_32c + local_330);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(puVar8 + 4));
      }
      FUN_00e58710();
    }
    break;
  case 0x1c:
    iVar5 = FUN_00e57b50();
    iVar7 = 0;
    local_334 = iVar5;
    if (0 < iVar5) {
      do {
        if ((*(int *)(puVar8 + iVar7 * 4) != 0) && (*(int *)(puVar8 + iVar7 * 4 + 2) != 0)) {
          (**(code **)(**(int **)(param_5 + 0x24) + 4))
                    (*(int *)(puVar8 + iVar7 * 4),local_210,0x100);
          (**(code **)(**(int **)(param_5 + 0x24) + 4))
                    (*(undefined4 *)(puVar8 + iVar7 * 4 + 2),auStack_31c,0x100);
          puVar2 = &DAT_019edc6c;
          if (local_334 <= iVar7 + 1) {
            puVar2 = &DAT_019f0ff4;
          }
          FUN_009b8270(param_4,"(%s %s%s)",local_210,local_310,puVar2);
          iVar5 = local_334;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    break;
  case 0x1d:
    uVar3 = FUN_00e57b50();
    FUN_00e57ea0(&local_330,puVar8,uVar3,param_4);
    break;
  case 0x1f:
    FUN_009dbce0();
    uVar3 = FUN_009dbf20(puVar8);
    local_328 = 0;
    local_324 = 0;
    local_320 = -0x80000000;
    FUN_009dcf70(local_314,uVar3,&local_328,&local_330);
    iVar5 = 0;
    if (0 < local_324) {
      do {
        puVar2 = &DAT_019f0ff4;
        if (iVar5 != 0) {
          puVar2 = &DAT_019edcf8;
        }
        FUN_009b8270(param_4,&DAT_019d3e00,puVar2,*(undefined4 *)(local_328 + iVar5 * 4));
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_324);
    }
    if (local_330 == 0) {
      if (local_324 == 0) {
        FUN_009b8270(param_4,&DAT_01a82844);
      }
    }
    else {
      puVar2 = &DAT_019f0ff4;
      if (local_324 != 0) {
        puVar2 = &DAT_019edcf8;
      }
      FUN_009b8270(param_4,"%s<!-- UNKNOWN BITS -->0x%x",puVar2,local_330);
    }
    local_324 = 0;
    if (-1 < local_320) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_328,local_320 * 4);
    }
    break;
  case 0x21:
    uVar3 = FUN_00e57b50();
    FUN_00e58090(&local_330,puVar8,uVar3,param_4);
    break;
  case 0x22:
    FUN_00e589f0(param_1,(char *)((uint)puVar8[1] + (int)puVar8),*puVar8,param_4,param_5);
    break;
  default:
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Unhandled member type found!");
    iVar5 = FUN_009b7920(0x40a18b57,local_210,"Serialize\\Xml\\hkXmlObjectWriter.cpp",0x322);
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_009b8270(param_4,"</hkparam>");
  return;
}

