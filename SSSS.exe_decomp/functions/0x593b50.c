// rea decompile_all
// name: FUN_00593b50
// address: 0x593b50
// body: available
// range: 0x593b50-0x59433b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x593b82 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x593dfc to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x593eae to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x593f67 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x593fe4 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x594047 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x594063 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x59408a to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5940b5 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5940e0 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x59410b to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x594136 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not esta
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00593b50(void)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  undefined4 uVar7;
  float10 fVar8;
  undefined4 uVar9;
  
  FUN_00607c90();
  switch(*(undefined4 *)(in_ECX + 0x178)) {
  case 1:
    *(undefined4 *)(in_ECX + 0x178) = 2;
    FUN_00545fa0();
    return;
  case 2:
    if (0xb < *(int *)(in_ECX + 0x184)) {
      fVar8 = (float10)FUN_00503f80();
      fVar8 = fVar8 + (float10)*(float *)(in_ECX + 0x17c);
      *(float *)(in_ECX + 0x17c) = (float)fVar8;
      if (*(int *)(in_ECX + 0x184) < 0x15) {
        FUN_005930a0((float)fVar8);
      }
      uVar3 = FUN_005922f0(0);
      if ((uVar3 & 1) != 0) {
        *(int *)(in_ECX + 0x188) = *(int *)(in_ECX + 0x188) + 1;
        iVar6 = FUN_007e1f90();
        if (iVar6 != 0) {
          FUN_007e3510(0,0x16,0,0,0,0,0);
        }
        FUN_00592a20(*(undefined4 *)(in_ECX + 0x188));
        FUN_00593520(*(undefined4 *)(in_ECX + 0x188));
      }
      iVar6 = FUN_005922d0();
      if (iVar6 != 0) {
        iVar6 = FUN_007e1f90();
        if (iVar6 != 0) {
          FUN_007e3510(0,0x1a,0,0,0,0,0);
        }
        *(undefined4 *)(in_ECX + 0x178) = 3;
      }
    }
    if (*(int *)(in_ECX + 0x178) == 2) {
      if (*(int *)(in_ECX + 0x194) != 0) {
        if (*(int *)(in_ECX + 0x19c) == 0) {
          fVar8 = (float10)FUN_00503f80();
          fVar8 = fVar8 + (float10)*(float *)(in_ECX + 400);
          *(float *)(in_ECX + 400) = (float)fVar8;
          if (((float10)2.0 < fVar8) && (iVar6 = FUN_005923c0(), iVar6 != 0)) {
            *(undefined4 *)(in_ECX + 400) = 0;
            iVar4 = FUN_007e1f90();
            if (iVar4 != 0) {
              uVar5 = FUN_007e3510(*(undefined4 *)(in_ECX + 0x1bc),*(undefined4 *)(iVar6 + 4),0,0,0,
                                   0,0);
              *(undefined4 *)(in_ECX + 0x19c) = uVar5;
              uVar5 = FUN_007dedb0(*(undefined4 *)(iVar6 + 8),0xffffffff);
              FUN_0056ba80(uVar5);
              FUN_0056bca0(1);
            }
          }
        }
        else {
          iVar6 = FUN_007e1010();
          if (iVar6 != 0) {
            *(undefined4 *)(in_ECX + 0x19c) = 0;
            FUN_0056bcd0();
          }
        }
      }
      FUN_00518cc0(0);
      uVar3 = FUN_005922f0(0);
      bVar2 = false;
      if (*(int *)(in_ECX + 0x174) != 0) {
        if (((uVar3 & 1) == 0) || (iVar6 = FUN_0056b630(), iVar6 == 0)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
      }
      switch(*(undefined4 *)(in_ECX + 0x184)) {
      case 0:
        iVar6 = FUN_00593390();
        if (iVar6 != 0) {
          uVar5 = FUN_00526e90();
          iVar6 = FUN_00592360(uVar5);
          if ((iVar6 != 0) && (iVar4 = FUN_007e1f90(), iVar4 != 0)) {
            uVar5 = FUN_007e3510(*(undefined4 *)(in_ECX + 0x1bc),*(undefined4 *)(iVar6 + 4),0,0,0,0,
                                 0);
            *(undefined4 *)(in_ECX + 0x19c) = uVar5;
            uVar5 = FUN_007dedb0(*(undefined4 *)(iVar6 + 8),0xffffffff);
            FUN_0056ba80(uVar5);
            FUN_0056bca0(1);
            *(int *)(in_ECX + 0x184) = *(int *)(in_ECX + 0x184) + 1;
            FUN_00545fa0();
            return;
          }
          goto LAB_00593f5c;
        }
        break;
      case 1:
        if (*(int *)(in_ECX + 0x19c) == 0) {
LAB_00593e9f:
          *(undefined4 *)(in_ECX + 0x184) = 5;
          FUN_00545fa0();
          return;
        }
        iVar6 = FUN_007e1010();
        if ((iVar6 != 0) || (bVar2)) {
          iVar6 = FUN_007e1f90();
          if (iVar6 == 0) goto LAB_00593f5c;
          uVar7 = 3;
          uVar5 = 0xa3;
          if (*(int *)(in_ECX + 0x1b4) == 0) {
            if (*(int *)(in_ECX + 0x1b8) != 0) {
              uVar7 = 0x1389;
              uVar5 = 0xe5;
            }
          }
          else {
            uVar7 = 0x1391;
            uVar5 = 0x37;
          }
          iVar6 = FUN_007e1010();
          if (iVar6 == 0) {
            FUN_007e2600(500);
          }
          uVar9 = *(undefined4 *)(in_ECX + 0x1bc);
LAB_00593f34:
          uVar7 = FUN_007e3510(uVar9,uVar7,0,0,0,0,0);
          *(undefined4 *)(in_ECX + 0x19c) = uVar7;
          uVar5 = FUN_007dedb0(uVar5,0xffffffff);
          FUN_0056ba80(uVar5);
LAB_00593f5c:
          *(int *)(in_ECX + 0x184) = *(int *)(in_ECX + 0x184) + 1;
          FUN_00545fa0();
          return;
        }
        break;
      case 2:
        if (*(int *)(in_ECX + 0x19c) == 0) goto LAB_00593e9f;
        iVar6 = FUN_007e1010();
        if ((iVar6 != 0) || (bVar2)) {
          iVar6 = FUN_007e1f90();
          if (iVar6 == 0) goto LAB_00593f5c;
          uVar7 = 0x1c;
          uVar5 = 0xa5;
          if (*(int *)(in_ECX + 0x1b4) == 0) {
            if (*(int *)(in_ECX + 0x1b8) != 0) {
              uVar7 = 0x138d;
              uVar5 = 0xe9;
            }
          }
          else {
            uVar7 = 0x1393;
            uVar5 = 0x39;
          }
          iVar6 = FUN_007e1010();
          if (iVar6 == 0) {
            FUN_007e2600(500);
          }
          uVar9 = *(undefined4 *)(in_ECX + 0x1bc);
          goto LAB_00593f34;
        }
        break;
      case 3:
        iVar6 = FUN_007e1010();
        if ((iVar6 != 0) || (bVar2)) {
          *(undefined4 *)(in_ECX + 0x194) = 1;
          iVar6 = FUN_007e1010();
          if (iVar6 == 0) {
            FUN_007e2600(500);
          }
          goto LAB_00593fb8;
        }
        break;
      case 5:
        *(undefined4 *)(in_ECX + 0x194) = 1;
LAB_00593fb8:
        *(undefined4 *)(in_ECX + 0x19c) = 0;
        FUN_0056bcd0();
        *(undefined4 *)(in_ECX + 0x180) = 0;
        *(undefined4 *)(in_ECX + 0x184) = 10;
        FUN_00545fa0();
        return;
      case 10:
        fVar8 = (float10)FUN_00503f80();
        fVar8 = fVar8 + (float10)*(float *)(in_ECX + 0x180);
        *(float *)(in_ECX + 0x180) = (float)fVar8;
        if ((float10)1.5 < fVar8) {
          FUN_005928b0(*(undefined4 *)(in_ECX + 0x18c));
          FUN_00592c70(*(undefined4 *)(in_ECX + 0x18c));
          FUN_00593600(0);
          *(int *)(in_ECX + 0x184) = *(int *)(in_ECX + 0x184) + 1;
          FUN_00545fa0();
          return;
        }
        break;
      case 0xb:
        *(undefined4 *)(in_ECX + 0x17c) = 0;
        *(undefined4 *)(in_ECX + 0x184) = 0xc;
        FUN_00545fa0();
        return;
      case 0xc:
        fVar1 = *(float *)(in_ECX + 0x17c);
        if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
          *(undefined4 *)(in_ECX + 0x184) = 0xd;
          FUN_00545fa0();
          return;
        }
        break;
      case 0xd:
        fVar1 = *(float *)(in_ECX + 0x17c);
        if (!NAN(fVar1) && 2.0 < fVar1 != (fVar1 == 2.0)) {
          *(undefined4 *)(in_ECX + 0x184) = 0xe;
          FUN_00545fa0();
          return;
        }
        break;
      case 0xe:
        fVar1 = *(float *)(in_ECX + 0x17c);
        if (!NAN(fVar1) && 3.0 < fVar1 != (fVar1 == 3.0)) {
          *(undefined4 *)(in_ECX + 0x184) = 0xf;
          FUN_00545fa0();
          return;
        }
        break;
      case 0xf:
        fVar1 = *(float *)(in_ECX + 0x17c);
        if (!NAN(fVar1) && 4.0 < fVar1 != (fVar1 == 4.0)) {
          *(undefined4 *)(in_ECX + 0x184) = 0x10;
          FUN_00545fa0();
          return;
        }
        break;
      case 0x10:
        fVar1 = *(float *)(in_ECX + 0x17c);
        if (!NAN(fVar1) && 5.0 < fVar1 != (fVar1 == 5.0)) {
          *(undefined4 *)(in_ECX + 0x184) = 0x11;
          FUN_00545fa0();
          return;
        }
        break;
      case 0x11:
        fVar1 = *(float *)(in_ECX + 0x17c);
        if (!NAN(fVar1) && 6.0 < fVar1 != (fVar1 == 6.0)) {
          *(undefined4 *)(in_ECX + 0x184) = 0x12;
          FUN_00545fa0();
          return;
        }
        break;
      case 0x12:
        fVar1 = *(float *)(in_ECX + 0x17c);
        if (!NAN(fVar1) && 7.0 < fVar1 != (fVar1 == 7.0)) {
          *(undefined4 *)(in_ECX + 0x184) = 0x13;
          FUN_00545fa0();
          return;
        }
        break;
      case 0x13:
        fVar1 = *(float *)(in_ECX + 0x17c);
        if (!NAN(fVar1) && 8.0 < fVar1 != (fVar1 == 8.0)) {
          *(undefined4 *)(in_ECX + 0x184) = 0x14;
          FUN_00545fa0();
          return;
        }
        break;
      case 0x14:
        fVar1 = *(float *)(in_ECX + 0x17c);
        if (!NAN(fVar1) && 9.0 < fVar1 != (fVar1 == 9.0)) {
          *(undefined4 *)(in_ECX + 0x184) = 0x15;
          FUN_00545fa0();
          return;
        }
        break;
      case 0x15:
        fVar1 = *(float *)(in_ECX + 0x17c);
        if (!NAN(fVar1) && 9.5 < fVar1 != (fVar1 == 9.5)) {
          FUN_005934d0();
          FUN_00545fa0();
          return;
        }
      }
    }
    break;
  case 3:
    iVar6 = FUN_00592070();
    if (iVar6 != 0) {
      FUN_005934d0();
      if (*(int *)(in_ECX + 0x19c) != 0) {
        FUN_007e2600(*(undefined4 *)(in_ECX + 0x1bc));
        *(undefined4 *)(in_ECX + 0x19c) = 0;
        FUN_0056bcd0();
      }
      *(undefined4 *)(in_ECX + 0x178) = 5;
      FUN_00545fa0();
      return;
    }
    break;
  case 4:
    if (*(int *)(in_ECX + 0x19c) != 0) {
      iVar6 = FUN_007e1010();
      if (iVar6 == 0) break;
      *(undefined4 *)(in_ECX + 0x19c) = 0;
      FUN_0056bcd0();
    }
    iVar6 = FUN_00591f60();
    if (((iVar6 != 0) && (iVar6 = FUN_00592070(), iVar6 != 0)) &&
       (iVar6 = FUN_00592140(), iVar6 != 0)) {
      iVar6 = FUN_00593390();
      goto joined_r0x0059430d;
    }
    break;
  case 5:
    if (*(int *)(in_ECX + 0x198) != 0) {
      FUN_005921f0();
      *(undefined4 *)(in_ECX + 0x178) = 6;
      FUN_00545fa0();
      return;
    }
    break;
  case 6:
    iVar6 = FUN_00593390();
joined_r0x0059430d:
    if (iVar6 != 0) {
      *(undefined4 *)(in_ECX + 0x178) = 0;
      if (*(int *)(in_ECX + 0x19c) != 0) {
        FUN_007e1f90();
        FUN_007e2860((int *)(in_ECX + 0x19c));
      }
    }
    break;
  default:
    goto switchD_00593b6c_default;
  }
switchD_00593b6c_default:
  FUN_00545fa0();
  return;
}

