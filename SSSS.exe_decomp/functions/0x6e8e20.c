// rea decompile_all
// name: FUN_006e8e20
// address: 0x6e8e20
// body: available
// range: 0x6e8e20-0x6e9567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 FUN_006e8e20(void)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined1 uVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  
  FUN_00607c90();
  FUN_00518cc0(0);
  FUN_0053b000();
  FUN_00518cc0(1);
  FUN_0053b000();
  iVar6 = 0;
  iVar5 = 0;
  piVar3 = &DAT_011ac960;
  do {
    if (*piVar3 == *(int *)(in_ECX + 0x33d4)) {
      if (iVar6 == *(int *)(in_ECX + 0x33d8)) {
        uVar11 = *(undefined4 *)(&UNK_011ac964 + iVar5 * 0x1c);
        goto LAB_006e8e9d;
      }
      iVar6 = iVar6 + 1;
    }
    piVar3 = piVar3 + 7;
    iVar5 = iVar5 + 1;
  } while ((int)piVar3 < 0x11acc38);
  uVar11 = 0xffffffff;
LAB_006e8e9d:
  uVar8 = false;
  switch(uVar11) {
  case 0:
    iVar5 = FUN_005163d0(2);
    if (iVar5 != 0) {
      FUN_0052a7d0();
      FUN_006dbae0();
      fVar10 = (float10)FUN_00413450();
      fVar10 = fVar10 + (float10)*(float *)(in_ECX + 0x33e0);
      *(float *)(in_ECX + 0x33e0) = (float)fVar10;
      if ((float10)5.0 <= fVar10) {
        uVar8 = 1;
      }
    }
    break;
  case 1:
    iVar5 = FUN_005163d0(3);
    if (*(int *)(in_ECX + 0x33dc) != 0) {
      if (iVar5 != 0) break;
      uVar11 = 4;
LAB_006e8f42:
      iVar5 = FUN_005163d0(uVar11);
      goto LAB_006e8f85;
    }
    if (iVar5 == 0) {
      uVar11 = 4;
      goto LAB_006e8f18;
    }
    goto LAB_006e8f27;
  case 2:
    iVar5 = FUN_005163e0();
    if (*(int *)(in_ECX + 0x33dc) != 0) goto LAB_006e8f85;
    goto LAB_006e8f1f;
  case 3:
    iVar5 = FUN_006dbc90();
    goto LAB_006e8f72;
  case 4:
    iVar5 = FUN_006dbca0();
LAB_006e8f72:
    if (iVar5 != 0) {
      iVar5 = FUN_006dbd50();
LAB_006e8f85:
      if (iVar5 == 0) {
        uVar8 = 1;
      }
    }
    break;
  case 5:
    iVar6 = *(int *)(in_ECX + 0x33dc) + 1;
    iVar5 = FUN_006dbf00();
    if (((iVar6 == iVar5) && (iVar5 = FUN_006dbc90(), iVar5 != 0)) &&
       (iVar5 = FUN_006dbd50(), iVar5 == 0)) {
      *(int *)(in_ECX + 0x33dc) = iVar6;
    }
    uVar8 = *(int *)(in_ECX + 0x33dc) == 7;
    iVar5 = FUN_005163d0(0x1007);
    goto LAB_006e90d9;
  case 6:
    iVar6 = *(int *)(in_ECX + 0x33dc) + 1;
    iVar5 = FUN_006dbf00();
    if (((iVar6 == iVar5) && (iVar5 = FUN_006dbca0(), iVar5 != 0)) &&
       (iVar5 = FUN_006dbd50(), iVar5 == 0)) {
      *(int *)(in_ECX + 0x33dc) = iVar6;
    }
    uVar8 = *(int *)(in_ECX + 0x33dc) == 3;
    iVar5 = FUN_005163d0(0x1009);
    goto LAB_006e90d9;
  case 7:
    iVar5 = *(int *)(in_ECX + 0x33dc);
    if (iVar5 < 4) {
      iVar6 = FUN_006dbf00();
      if (((iVar5 + 1 == iVar6) && (iVar6 = FUN_006dbc90(), iVar6 != 0)) &&
         (iVar6 = FUN_006dbd50(), iVar6 == 0)) {
        *(int *)(in_ECX + 0x33dc) = iVar5 + 1;
      }
      iVar5 = FUN_005163d0(0x1007);
      if (iVar5 == 0) {
        *(undefined4 *)(in_ECX + 0x33dc) = 0;
      }
    }
    else if ((((iVar5 == 4) && (iVar5 = FUN_006dbf00(), iVar5 == 5)) &&
             (iVar5 = FUN_006dbca0(), iVar5 != 0)) && (iVar5 = FUN_006dbd50(), iVar5 == 0)) {
      uVar8 = true;
    }
    iVar5 = FUN_006dbf00();
LAB_006e90d9:
    if (iVar5 == 0) {
      *(undefined4 *)(in_ECX + 0x33dc) = 0;
    }
    break;
  case 8:
    puVar4 = (undefined4 *)FUN_00518760();
    iVar5 = FUN_0053a8c0(*puVar4);
    if (iVar5 == 0) {
      iVar5 = FUN_006dedc0(*puVar4);
      if (iVar5 != 0) {
        uVar8 = 2;
      }
      break;
    }
    goto switchD_006e8eab_caseD_18;
  case 9:
    if (*(int *)(in_ECX + 0x33dc) == 0) {
      FUN_00514050();
      fVar10 = (float10)FUN_00527010();
      if (fVar10 < (float10)100.0) {
        *(undefined4 *)(in_ECX + 0x33dc) = 1;
      }
    }
    else if (*(int *)(in_ECX + 0x33dc) == 1) {
      puVar4 = (undefined4 *)FUN_00518760();
      iVar5 = FUN_006dbd70(*puVar4);
      if (iVar5 != 0) {
        uVar8 = true;
      }
    }
    bVar2 = false;
    puVar4 = (undefined4 *)FUN_00539200();
    switch(*puVar4) {
    case 0x1007:
    case 0x1008:
    case 0x1009:
    case 0x100a:
    case 0x100b:
    case 0x100c:
    case 0x100e:
    case 0x100f:
    case 0x1010:
    case 0x1011:
    case 0x1014:
    case 0x1015:
      bVar2 = true;
    }
    bVar1 = false;
    puVar4 = (undefined4 *)FUN_00518760();
    switch(*puVar4) {
    case 0x1007:
    case 0x1008:
    case 0x1009:
    case 0x100a:
    case 0x100b:
    case 0x100c:
    case 0x100e:
    case 0x100f:
    case 0x1010:
    case 0x1011:
    case 0x1014:
    case 0x1015:
      bVar1 = true;
    }
    fVar9 = (float10)FUN_00423c30(*(undefined4 *)(in_ECX + 0x33e0));
    fVar10 = (float10)0;
    if (fVar10 == fVar9) {
      if (!bVar2) {
        if (bVar1) {
          *(undefined4 *)(in_ECX + 0x33e0) = 0x3f800000;
        }
        break;
      }
LAB_006e923e:
      if (!bVar2) break;
    }
    else {
      if ((float10)1 != fVar9) goto LAB_006e923e;
      if (!bVar2) break;
      if (!bVar1) {
        *(float *)(in_ECX + 0x33e0) = (float)fVar10;
        uVar8 = 2;
        break;
      }
    }
    if (bVar1) {
      *(float *)(in_ECX + 0x33e0) = (float)fVar10;
    }
    break;
  case 10:
    puVar4 = (undefined4 *)FUN_00518760();
    iVar5 = FUN_006dbd90(*puVar4);
    goto LAB_006e93dc;
  case 0xb:
    iVar5 = FUN_006dbce0();
    goto LAB_006e93dc;
  case 0xc:
    iVar5 = FUN_005163d0(0x2017);
    uVar8 = iVar5 != 0;
    iVar5 = FUN_006dbce0();
    if (iVar5 != 0) {
      uVar8 = 2;
    }
    break;
  case 0xd:
    iVar5 = FUN_006dbcb0();
    if (iVar5 == 0) break;
    iVar5 = FUN_006dbd50();
    goto LAB_006e93dc;
  case 0xe:
    uVar11 = 0x1001;
    goto LAB_006e93d5;
  case 0xf:
    uVar11 = 0x1006;
    goto LAB_006e93d5;
  case 0x10:
    iVar5 = FUN_006dbd10();
    if (iVar5 != 0) {
      uVar8 = 1;
    }
    break;
  case 0x11:
    iVar5 = FUN_005163d0(0xb);
    if (iVar5 != 0) {
      FUN_00514050();
      fVar10 = (float10)FUN_00527020();
      if ((float10)100.0 <= fVar10) {
        uVar8 = true;
      }
    }
    puVar4 = (undefined4 *)FUN_00518760();
    iVar5 = FUN_006dedc0(*puVar4);
    if ((iVar5 != 0) && (iVar5 = FUN_006dbf00(), iVar5 == 1)) {
      uVar8 = 2;
    }
    break;
  case 0x12:
    iVar5 = FUN_006dbcd0();
    if (iVar5 != 0) {
      uVar8 = 1;
    }
    break;
  case 0x13:
    iVar5 = FUN_006dbd30();
    if (iVar5 != 0) {
      uVar8 = 1;
    }
    break;
  case 0x14:
    iVar5 = FUN_006dbd40();
    if (iVar5 != 0) {
      uVar8 = 1;
    }
    break;
  case 0x15:
    uVar11 = 0xe;
LAB_006e93d5:
    iVar5 = FUN_005163d0(uVar11);
LAB_006e93dc:
    if (iVar5 != 0) {
switchD_006e8eab_caseD_18:
      uVar8 = 1;
    }
    break;
  case 0x16:
    iVar5 = FUN_00514060();
    if (iVar5 != 0) {
      uVar8 = 1;
    }
    break;
  case 0x17:
    if (*(int *)(in_ECX + 0x33dc) != 0) {
      uVar11 = 0x1017;
      if (*(int *)(in_ECX + 0x33dc) == 1) {
        iVar5 = FUN_005163d0(0x1017);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x33dc) = 2;
        }
        iVar5 = FUN_005163d0(0x1016);
        if ((iVar5 == 0) && (iVar5 = FUN_005163d0(0x1017), iVar5 == 0)) {
          *(undefined4 *)(in_ECX + 0x33dc) = 0;
          uVar8 = 2;
        }
        break;
      }
      goto LAB_006e8f42;
    }
    uVar11 = 0x1016;
LAB_006e8f18:
    iVar5 = FUN_005163d0(uVar11);
LAB_006e8f1f:
    if (iVar5 != 0) {
LAB_006e8f27:
      *(undefined4 *)(in_ECX + 0x33dc) = 1;
    }
    break;
  case 0x18:
    goto switchD_006e8eab_caseD_18;
  case 0x19:
    iVar5 = FUN_0052a280();
    uVar8 = iVar5 != 0;
    FUN_00514050();
    fVar10 = (float10)FUN_005243e0();
    if (fVar10 * (float10)0.5 < (float10)*(float *)(in_ECX + 0x33e8)) {
      fVar10 = (float10)FUN_005243a0();
      fVar9 = (float10)FUN_005243e0();
      if ((float10)(float)fVar10 <= fVar9 * (float10)0.5) {
        uVar8 = 2;
      }
    }
    FUN_00514050();
    fVar10 = (float10)FUN_005243e0();
    if (fVar10 * (float10)0.5 < (float10)*(float *)(in_ECX + 0x33e4)) {
      fVar10 = (float10)FUN_005243a0();
      fVar9 = (float10)FUN_005243e0();
      if ((float10)(float)fVar10 <= fVar9 * (float10)0.5) {
        uVar8 = 3;
      }
    }
  }
  iVar5 = 0;
  pfVar7 = (float *)(in_ECX + 0x33e4);
  do {
    FUN_00518cc0(iVar5);
    FUN_0053b000();
    FUN_00514050();
    fVar10 = (float10)FUN_005243a0();
    *pfVar7 = (float)fVar10;
    iVar5 = iVar5 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar5 < 2);
  return uVar8;
}

