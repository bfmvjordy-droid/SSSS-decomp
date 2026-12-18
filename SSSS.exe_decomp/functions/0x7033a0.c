// rea decompile_all
// name: FUN_007033a0
// address: 0x7033a0
// body: available
// range: 0x7033a0-0x7039cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x703678 to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x7036f6 to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x703713 to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70375e to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x7037a2 to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x703860 to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x703890 to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x7038df to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x7038fc to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70391a to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x703954 to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70398c to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not esta
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007033a0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar4;
  bool bVar5;
  
  uVar2 = FUN_006f9dc0();
  switch(uVar2) {
  case 1:
    iVar3 = FUN_006f9f50(3);
    if (iVar3 == 0) {
      bVar5 = in_ECX[0x8d] == 1;
      goto LAB_0070340c;
    }
    break;
  case 5:
  case 6:
    iVar3 = FUN_006f9f50(2);
    if (iVar3 == 0) {
      bVar5 = in_ECX[0x8b] == 0x10;
      goto LAB_0070340c;
    }
    break;
  case 10:
    iVar3 = FUN_006f9f50(3);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_006f9f50(2);
    bVar5 = iVar3 == 0;
LAB_0070340c:
    if (bVar5) {
      return;
    }
  }
  uVar2 = FUN_006f9dc0();
  switch(uVar2) {
  case 1:
    if (in_ECX[0x87] == 0) {
      FUN_00598390(0x42c60000,0x42e00000);
      if (in_ECX[0x8c] != 0) {
        FUN_00596d90(0x42c80000,0x42dc0000);
      }
      FUN_00569220();
      FUN_005954b0();
      if (in_ECX[0x8d] == 1) {
        iVar3 = FUN_0065c6a0();
        if (iVar3 == 0) {
          iVar3 = *in_ECX;
          uVar2 = extraout_ECX_00;
          FUN_0041c1e0(0xff000000);
          (**(code **)(iVar3 + 0xb4))(0x41a00000,uVar2);
        }
      }
      else {
        iVar3 = in_ECX[0xb0];
        if (iVar3 == 2) {
          iVar3 = *in_ECX;
          uVar2 = extraout_ECX;
          FUN_0041c1e0(0xff000000);
          (**(code **)(iVar3 + 0xb4))(0x41a00000,uVar2);
          in_ECX[0x90] = 1;
        }
        else if ((iVar3 < 3) || (4 < iVar3)) goto LAB_00703628;
        if (in_ECX[0x8b] != 0x10) goto LAB_00703628;
      }
LAB_00703621:
      FUN_006f9dd0();
LAB_00703628:
      in_ECX[0x87] = in_ECX[0x87] + 1;
    }
    break;
  case 5:
  case 6:
    if (in_ECX[0x87] == 0) {
      FUN_00598390(0x42c60000,0x42e00000);
      if (in_ECX[0x8c] != 0) {
        FUN_00596d90(0x42c80000,0x42dc0000);
      }
      FUN_00569220();
      FUN_005954b0();
      if (in_ECX[0x8b] == 0x10) goto LAB_00703621;
      goto LAB_00703628;
    }
    break;
  case 10:
    if (in_ECX[0x87] == 0) {
      FUN_00598390(0x42c60000,0x42e00000);
      if (in_ECX[0x8c] != 0) {
        FUN_00596d90(0x42c80000,0x42dc0000);
      }
      FUN_00569220();
      FUN_005954b0();
      goto LAB_00703621;
    }
  }
  iVar4 = 1;
  iVar3 = FUN_0065c6a0();
  if (((iVar3 == 1) || (in_ECX[0xa8] == 1)) && (iVar3 = FUN_006f9fa0(), iVar3 == 1)) {
    iVar4 = FUN_007022b0(0);
  }
  uVar2 = FUN_006f9dc0();
  switch(uVar2) {
  case 1:
    if ((in_ECX[0x8d] == 1) || ((in_ECX[0xb0] - 2U < 3 && (in_ECX[0x8b] == 0x10)))) {
      iVar4 = FUN_007022b0(0);
    }
    iVar3 = FUN_00598470();
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_00595540();
    if (iVar3 == 0) {
      return;
    }
    if (iVar4 == 0) {
      return;
    }
    if ((in_ECX[0x8d] == 0) && (in_ECX[0xb0] != 2)) {
      FUN_006fec80();
      return;
    }
  case 2:
    goto switchD_0070366c_caseD_2;
  case 3:
    FUN_006fec80();
    return;
  case 4:
    iVar3 = FUN_005a2420();
    if (iVar3 != 0) {
      FUN_006fec80();
      return;
    }
    break;
  case 5:
  case 6:
    if (in_ECX[0x8b] == 0x10) {
      iVar4 = FUN_007022b0(0);
    }
    iVar3 = FUN_00598470();
    if (((iVar3 != 0) && (iVar3 = FUN_00595540(), iVar3 != 0)) && (iVar4 != 0)) {
      FUN_006fec80();
      return;
    }
    break;
  case 7:
    if (((in_ECX[0x8c] == 0) || (iVar3 = FUN_006b0740(), iVar3 != 0)) &&
       (iVar3 = FUN_005ac870(), iVar3 != 0)) {
      FUN_0066a6b0();
      FUN_006fec80();
      return;
    }
    break;
  default:
switchD_0070366c_caseD_8:
    iVar3 = FUN_00598470();
    if (iVar3 != 0) {
      FUN_006fec80();
      return;
    }
    break;
  case 10:
    iVar3 = FUN_007022b0(0);
    iVar4 = FUN_00598470();
    if (iVar4 == 0) {
      return;
    }
    iVar4 = FUN_00595540();
    if (iVar4 == 0) {
      return;
    }
    if (iVar3 == 0) {
      return;
    }
    if (in_ECX[0x8d] == 0) {
      iVar3 = *in_ECX;
      uVar2 = extraout_ECX_01;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar3 + 0xb4))(0x41a00000,uVar2);
      in_ECX[0x90] = 1;
    }
    goto switchD_0070366c_caseD_2;
  case 0xb:
  case 0x10:
    iVar3 = FUN_00598470();
    if ((iVar3 != 0) && (iVar3 = FUN_00595540(), iVar3 != 0)) {
      FUN_006fec80();
      return;
    }
    break;
  case 0xc:
  case 0xe:
    iVar3 = FUN_00595540();
    if ((iVar3 != 0) && (iVar3 = FUN_00547d50(), iVar3 != 0)) {
      FUN_006fec80();
      return;
    }
    break;
  case 0xf:
    FUN_00607c90();
    uVar2 = FUN_00601ad0();
    switch(uVar2) {
    case 9:
    case 10:
      goto switchD_0070366c_caseD_8;
    case 0xb:
    case 0xc:
      iVar3 = FUN_00598470();
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_005aeca0();
      if (iVar3 == 0) {
        return;
      }
      FUN_006fec80();
      return;
    }
switchD_0070366c_caseD_2:
    uVar2 = FUN_006f9dc0();
    switch(uVar2) {
    case 1:
    case 2:
    case 0x11:
    case 0x12:
      cVar1 = (**(code **)(*in_ECX + 0xb8))();
      if (cVar1 == '\0') {
        FUN_006fec80();
        return;
      }
      break;
    case 10:
      cVar1 = (**(code **)(*in_ECX + 0xb8))();
      if (cVar1 == '\0') {
        iVar3 = FUN_0065c6a0();
        if ((iVar3 == 1) || (in_ECX[0xa8] == 1)) {
          FUN_006fafc0(0);
        }
        FUN_006fec80();
        return;
      }
    }
    break;
  case 0x11:
    iVar3 = FUN_005471e0();
    if (iVar3 != 0) {
      FUN_00677f30();
      iVar3 = FUN_0065f0d0();
      if (iVar3 - 2U < 2) {
        FUN_005d0000();
      }
LAB_00703987:
      FUN_006fec80();
      return;
    }
    break;
  case 0x12:
    iVar3 = FUN_005e7340();
    if (iVar3 != 0) {
      FUN_00677f30();
      iVar3 = FUN_0065f0d0();
      if (iVar3 - 2U < 2) {
        FUN_005d0000();
        FUN_006fec80();
        return;
      }
      goto LAB_00703987;
    }
  }
  return;
}

