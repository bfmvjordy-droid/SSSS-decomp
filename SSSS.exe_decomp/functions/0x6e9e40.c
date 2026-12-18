// rea decompile_all
// name: FUN_006e9e40
// address: 0x6e9e40
// body: available
// range: 0x6e9e40-0x6eac37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e9e40(void)

{
  float fVar1;
  bool bVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  ushort uVar11;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  bool bVar12;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int local_c;
  
  FUN_00607c90();
  FUN_0051e850();
  *(short *)(in_ECX + 0xd19) = (short)in_ECX[0xd1a];
  *(undefined2 *)((int)in_ECX + 0x3462) = *(undefined2 *)((int)in_ECX + 0x3466);
  uVar3 = FUN_006dc140(0);
  *(ushort *)((int)in_ECX + 0x3466) = uVar3;
  uVar4 = FUN_006dc140(1);
  uVar3 = ~*(ushort *)((int)in_ECX + 0x3462) & uVar3;
  uVar11 = ~*(ushort *)(in_ECX + 0xd19) & uVar4;
  *(ushort *)(in_ECX + 0xd1a) = uVar4;
  fVar13 = (float10)FUN_00503f80();
  bVar2 = false;
  switch(in_ECX[0x82]) {
  case 0:
    *(undefined4 *)((int)in_ECX + 0x3462) = 0;
    FUN_0051d630(0x29,1);
    FUN_00503bb0(2);
    FUN_006e9c80();
    FUN_006dc560(0x42c60000);
    FUN_006dc580(0);
    FUN_006dc5c0(0);
    FUN_00547b80();
    iVar8 = FUN_007e1050();
    if (iVar8 != 0) {
      FUN_007e2600(500);
    }
    FUN_006e8c50(0);
    FUN_006dadb0(1);
    FUN_0051d630(0x20,1);
    return;
  case 1:
    break;
  case 2:
    FUN_00518cc0(0);
    uVar14 = 0;
    uVar15 = FUN_0053b000(0);
    FUN_006dd420(uVar15,uVar14);
    iVar8 = FUN_0051c760(4);
    if (iVar8 != 0) {
      piVar6 = (int *)FUN_0051bd20();
      if ((piVar6 != (int *)0x0) && (iVar8 = (**(code **)(*piVar6 + 0x38))(), iVar8 != 0)) {
        bVar2 = true;
      }
      if ((float)in_ECX[0x84] <= 0.0) {
        if (bVar2) goto LAB_006ea3f1;
      }
      else {
        bVar2 = false;
        if ((in_ECX[0xcf2] != 0) &&
           (fVar1 = (float)in_ECX[0x84] - (float)fVar13, in_ECX[0x84] = (int)fVar1, fVar1 < 0.0)) {
          in_ECX[0x84] = 0;
          bVar2 = true;
LAB_006ea3f1:
          iVar8 = FUN_00601c90();
          if (iVar8 == 1) {
            if ((in_ECX[0xcef] == 0) || (iVar8 = FUN_007e1010(), iVar8 != 0)) {
              if (((uVar3 & 0x200) == 0) && ((uVar11 & 0x200) == 0)) {
                FUN_0051d630(0x19,1);
                FUN_0051d630(0x20,1);
                return;
              }
            }
            else {
              bVar2 = false;
            }
          }
          else if ((in_ECX[0xcef] != 0) && (iVar8 = FUN_007e1010(), iVar8 == 0)) {
            bVar2 = false;
          }
        }
      }
    }
    iVar8 = FUN_00601c90();
    if (iVar8 == 0) {
      if (1 < in_ECX[0x6b]) {
        iVar8 = FUN_006db470(1);
        bVar12 = iVar8 == 0;
        goto LAB_006ea46b;
      }
      if (((uVar3 & 0x200) == 0) && ((uVar11 & 0x200) == 0)) {
        uVar14 = 0;
        uVar15 = 0;
        FUN_005ee3d0(0,0);
        uVar7 = FUN_005edaf0(uVar15,uVar14);
        if ((uVar7 & 1) == 0) {
          uVar14 = 0;
          uVar15 = 1;
          FUN_005ee3d0(1,0);
          uVar7 = FUN_005edaf0(uVar15,uVar14);
          bVar12 = (uVar7 & 1) == 0;
          goto LAB_006ea46b;
        }
      }
    }
    else {
      if ((uVar3 & 0x200) != 0) goto LAB_006ea46d;
      bVar12 = (uVar11 & 0x200) == 0;
LAB_006ea46b:
      if (bVar12) {
        if (!bVar2) goto switchD_006e9ed5_default;
        goto LAB_006ea4d3;
      }
    }
LAB_006ea46d:
    FUN_007e2970(2,500);
LAB_006ea4d3:
    FUN_0051d630(0x19,0);
    FUN_0056bcd0();
    iVar8 = FUN_00601c90();
    if (iVar8 == 1) {
      FUN_00677f30();
      iVar8 = FUN_0065f0d0();
      if ((iVar8 == 0) && (in_ECX[0xd2b] != 0)) {
        FUN_005af340();
      }
    }
    FUN_00739d40();
    FUN_0073bb70();
    FUN_006dc900(0);
    FUN_006dc900(1);
    FUN_006dadb0(3);
    FUN_0051d630(0x20,1);
    return;
  case 3:
    in_ECX[0xcf0] = 0;
    in_ECX[0xcef] = 0;
    in_ECX[0xcf1] = 0;
    in_ECX[0xcf2] = 0;
    in_ECX[0xcf3] = -1;
    FUN_00518cc0(1);
    FUN_00518cc0(0);
    iVar8 = FUN_0053b000();
    FUN_0053b000();
    FUN_0078d740();
    FUN_006069a0(5,1,0,0xffffffff,0);
    uVar15 = FUN_00601ad0();
    switch(uVar15) {
    case 1:
      uVar15 = FUN_006dc6d0();
      uVar15 = FUN_00526ea0(0,uVar15);
      uVar15 = FUN_00526e90(uVar15);
      uVar14 = 0x10;
      FUN_005701d0(0x10,0,uVar15);
      uVar15 = FUN_00503c10(uVar14);
      iVar9 = FUN_005209a0(uVar15);
      break;
    case 2:
      uVar15 = FUN_005c6d30();
      uVar15 = FUN_00526ea0(0,uVar15);
      uVar15 = FUN_00526e90(uVar15);
      uVar14 = 0x10;
      FUN_005701d0(0x10,0,uVar15);
      uVar15 = FUN_00503c10(uVar14);
      iVar9 = FUN_00520b70(uVar15);
      break;
    case 3:
      local_c = FUN_005b0690();
      if (local_c == 5) {
        local_c = 4;
      }
      uVar15 = FUN_005b06b0();
      uVar15 = FUN_00526ea0(0,local_c,uVar15);
      uVar15 = FUN_00526e90(uVar15);
      uVar14 = 0x10;
      FUN_005701d0(0x10,0,uVar15);
      uVar15 = FUN_00503c10(uVar14);
      iVar9 = FUN_00520a90(uVar15);
      break;
    case 4:
      uVar15 = FUN_00526ea0(0);
      uVar15 = FUN_00526e90(uVar15);
      uVar14 = 0x10;
      FUN_005701d0(0x10,0,uVar15);
      uVar15 = FUN_00503c10(uVar14);
      iVar9 = FUN_00520cb0(uVar15);
      break;
    default:
      uVar15 = FUN_00526ea0(0);
      uVar15 = FUN_00526e90(uVar15);
      uVar14 = 0x10;
      FUN_005701d0(0x10,0,uVar15);
      uVar15 = FUN_00503c10(uVar14);
      iVar9 = FUN_005208c0(uVar15);
    }
    in_ECX[0x84] = 0;
    if (iVar9 != 0) {
      if (-1 < *(int *)(iVar9 + 0x20)) {
        in_ECX[0xcf3] = *(int *)(iVar9 + 0x20);
      }
      if (-1 < *(int *)(iVar9 + 0x24)) {
        in_ECX[0xcf1] = *(int *)(iVar9 + 0x24);
        in_ECX[0xcf0] = (int)((float)*(int *)(iVar9 + 0x28) * 0.016666668);
      }
      if (0.0 < *(float *)(iVar9 + 0x2c)) {
        in_ECX[0x84] = *(int *)(iVar9 + 0x2c);
      }
    }
    if (iVar8 != 0) {
      FUN_00602560();
    }
    FUN_00607c90();
    iVar8 = FUN_00601ad0();
    if (iVar8 == 0xb) {
      FUN_00677f30();
      iVar8 = FUN_0065f0d0();
      if (iVar8 != 1) goto LAB_006ea808;
      FUN_00607c90();
      iVar8 = FUN_006036d0();
      if (iVar8 == 0) goto LAB_006ea8cd;
      iVar8 = FUN_0066a090();
      uVar15 = 0xb;
      FUN_00506da0(0xb);
      iVar9 = FUN_00506c10(uVar15);
      uVar7 = FUN_0053d3c0(iVar9);
      if ((iVar9 == 0) || (iVar9 = FUN_0053d390(iVar9,iVar8), iVar9 == 0)) goto LAB_006ea8cd;
      if ((iVar8 + 1U < uVar7) && (iVar5 = FUN_0066a070(), *(uint *)(iVar9 + 8) <= iVar5 + 1U)) {
        uVar15 = 3;
      }
      else {
        if (iVar8 == 0) goto LAB_006ea8cd;
        iVar8 = FUN_0066a080();
LAB_006ea8b2:
        if (iVar8 + 1U < *(uint *)(iVar9 + 0xc)) goto LAB_006ea8cd;
        uVar15 = 4;
      }
    }
    else {
LAB_006ea808:
      FUN_00607c90();
      iVar8 = FUN_00601ad0();
      if (iVar8 != 0xc) goto LAB_006ea8cd;
      FUN_00677f30();
      iVar8 = FUN_0065f0d0();
      if (iVar8 != 1) goto LAB_006ea8cd;
      FUN_00607c90();
      iVar8 = FUN_006036d0();
      if (iVar8 == 0) goto LAB_006ea8cd;
      iVar8 = FUN_0066a0d0();
      uVar15 = 0xb;
      FUN_00506da0(0xb);
      iVar9 = FUN_00506c10(uVar15);
      uVar7 = FUN_0053d3c0(iVar9);
      if ((iVar9 == 0) || (iVar9 = FUN_0053d390(iVar9,iVar8), iVar9 == 0)) goto LAB_006ea8cd;
      if ((uVar7 <= iVar8 + 1U) || (iVar5 = FUN_0066a0b0(), iVar5 + 1U < *(uint *)(iVar9 + 8))) {
        if (iVar8 == 0) goto LAB_006ea8cd;
        iVar8 = FUN_0066a0c0();
        goto LAB_006ea8b2;
      }
      uVar15 = 3;
    }
    if (in_ECX[0xd2b] != 0) {
      FUN_005af0b0(uVar15);
    }
LAB_006ea8cd:
    iVar8 = FUN_005bc7f0();
    if (iVar8 != 0) {
      FUN_00698c00(in_ECX[0xd2c] != 0,in_ECX[0xd2d],in_ECX[0xd2e],0);
    }
    FUN_006dadb0(4);
    FUN_0051d630(0x20,1);
    return;
  case 4:
    FUN_00518cc0(1);
    uVar14 = 1;
    uVar15 = FUN_0053b000(1);
    FUN_006dd420(uVar15,uVar14);
    iVar8 = FUN_0051c760(5);
    if (iVar8 != 0) {
      piVar6 = (int *)FUN_0051bd20();
      if ((piVar6 != (int *)0x0) && (iVar8 = (**(code **)(*piVar6 + 0x38))(), iVar8 != 0)) {
        bVar2 = true;
      }
      if ((float)in_ECX[0x84] <= 0.0) {
        if (bVar2) goto LAB_006ea9b2;
      }
      else {
        bVar2 = false;
        if ((in_ECX[0xcf2] != 0) &&
           (fVar1 = (float)in_ECX[0x84] - (float)fVar13, in_ECX[0x84] = (int)fVar1, fVar1 < 0.0)) {
          in_ECX[0x84] = 0;
          bVar2 = true;
LAB_006ea9b2:
          iVar8 = FUN_00601c90();
          if (iVar8 == 1) {
            if ((in_ECX[0xcef] == 0) || (iVar8 = FUN_007e1010(), iVar8 != 0)) {
              if (((uVar3 & 0x200) == 0) && ((uVar11 & 0x200) == 0)) {
                FUN_0051d630(0x19,1);
                FUN_0051d630(0x20,1);
                return;
              }
            }
            else {
              bVar2 = false;
            }
          }
          else if ((in_ECX[0xcef] != 0) && (iVar8 = FUN_007e1010(), iVar8 == 0)) {
            bVar2 = false;
          }
        }
      }
    }
    iVar8 = FUN_00601c90();
    if (iVar8 == 0) {
      if (1 < in_ECX[0x6b]) {
        iVar8 = FUN_006db470(1);
        bVar12 = iVar8 == 0;
        goto LAB_006eaa2c;
      }
      if (((uVar3 & 0x200) == 0) && ((uVar11 & 0x200) == 0)) {
        uVar14 = 0;
        uVar15 = 0;
        FUN_005ee3d0(0,0);
        uVar7 = FUN_005edaf0(uVar15,uVar14);
        if ((uVar7 & 1) == 0) {
          uVar14 = 0;
          uVar15 = 1;
          FUN_005ee3d0(1,0);
          uVar7 = FUN_005edaf0(uVar15,uVar14);
          bVar12 = (uVar7 & 1) == 0;
          goto LAB_006eaa2c;
        }
      }
    }
    else {
      if ((uVar3 & 0x200) != 0) goto LAB_006eaa2e;
      bVar12 = (uVar11 & 0x200) == 0;
LAB_006eaa2c:
      if (bVar12) {
        if (!bVar2) goto switchD_006e9ed5_default;
        goto LAB_006eaa94;
      }
    }
LAB_006eaa2e:
    FUN_007e2970(2,500);
LAB_006eaa94:
    FUN_0051d630(0x19,0);
    FUN_0056bcd0();
    iVar8 = FUN_00601c90();
    if (iVar8 == 1) {
      FUN_00677f30();
      iVar8 = FUN_0065f0d0();
      if ((iVar8 == 1) && (in_ECX[0xd2b] != 0)) {
        FUN_005af340();
      }
    }
    FUN_00739d40();
    FUN_0073bb70();
    FUN_006dc900(0);
    FUN_006dc900(1);
    FUN_006dadb0(5);
    FUN_0051d630(0x20,1);
    return;
  case 5:
    FUN_0051c760(2);
    iVar8 = FUN_0051bd20();
    if (iVar8 != 0) {
      FUN_0079bca0();
    }
    FUN_00605ee0(2,0xffffffff,1,0xbf800000,0xffffffff,0,1,0);
    iVar8 = FUN_005bc7f0();
    if (iVar8 != 0) {
      FUN_00698c00(in_ECX[0xd2c] != 0,in_ECX[0xd2d],in_ECX[0xd2e],0);
    }
    iVar8 = 0;
    do {
      FUN_00518cc0(iVar8);
      iVar9 = FUN_0053b000();
      if (iVar9 != 0) {
        FUN_0078e870(0,0x3f800000,0x3f800000,0xbf800000,1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 2);
    FUN_006dccd0(1);
    FUN_006dadb0(1);
    uVar15 = 0xf;
    FUN_007e1f90(0xf);
    iVar8 = FUN_007e0810(uVar15);
    if (iVar8 != 0) {
      iVar8 = FUN_007e3510(0xf,0,0,0,0,0,0);
      in_ECX[0x94] = iVar8;
      iVar9 = FUN_00506ec0();
      if ((iVar9 == 0x12) && (iVar8 != 0)) {
        puVar10 = (undefined4 *)FUN_006dc8e0();
        FUN_007e0ce0(0,*puVar10);
      }
    }
  default:
switchD_006e9ed5_default:
    FUN_0051d630(0x20,1);
    return;
  }
  in_ECX[0xcf0] = 0;
  in_ECX[0xcef] = 0;
  in_ECX[0xcf1] = 0;
  in_ECX[0xcf2] = 0;
  in_ECX[0xcf3] = -1;
  FUN_00518cc0(0);
  FUN_00518cc0(1);
  iVar8 = FUN_0053b000();
  FUN_0053b000();
  FUN_0078d740();
  FUN_006069a0(4,0,0,0xffffffff,0);
  uVar15 = FUN_00601ad0();
  switch(uVar15) {
  case 1:
    uVar15 = FUN_006dc6d0();
    uVar15 = FUN_00526ea0(1,uVar15);
    uVar15 = FUN_00526e90(uVar15);
    uVar14 = 0x10;
    FUN_005701d0(0x10,0,uVar15);
    uVar15 = FUN_00503c10(uVar14);
    iVar9 = FUN_005209a0(uVar15);
    break;
  case 2:
    uVar15 = FUN_005c6d30();
    uVar15 = FUN_00526ea0(1,uVar15);
    uVar15 = FUN_00526e90(uVar15);
    uVar14 = 0x10;
    FUN_005701d0(0x10,0,uVar15);
    uVar15 = FUN_00503c10(uVar14);
    iVar9 = FUN_00520b70(uVar15);
    break;
  case 3:
    local_c = FUN_005b0690();
    if (local_c == 5) {
      local_c = 4;
    }
    uVar15 = FUN_005b06b0();
    uVar15 = FUN_00526ea0(1,local_c,uVar15);
    uVar15 = FUN_00526e90(uVar15);
    uVar14 = 0x10;
    FUN_005701d0(0x10,0,uVar15);
    uVar15 = FUN_00503c10(uVar14);
    iVar9 = FUN_00520a90(uVar15);
    break;
  case 4:
    uVar15 = FUN_00526ea0(1);
    uVar15 = FUN_00526e90(uVar15);
    uVar14 = 0x10;
    FUN_005701d0(0x10,0,uVar15);
    uVar15 = FUN_00503c10(uVar14);
    iVar9 = FUN_00520cb0(uVar15);
    break;
  default:
    uVar15 = FUN_00526ea0(1);
    uVar15 = FUN_00526e90(uVar15);
    uVar14 = 0x10;
    FUN_005701d0(0x10,0,uVar15);
    uVar15 = FUN_00503c10(uVar14);
    iVar9 = FUN_005208c0(uVar15);
  }
  in_ECX[0x84] = 0;
  if (iVar9 != 0) {
    if (-1 < *(int *)(iVar9 + 0x20)) {
      in_ECX[0xcf3] = *(int *)(iVar9 + 0x20);
    }
    if (-1 < *(int *)(iVar9 + 0x24)) {
      in_ECX[0xcf1] = *(int *)(iVar9 + 0x24);
      in_ECX[0xcf0] = (int)((float)*(int *)(iVar9 + 0x28) * 0.016666668);
    }
    if (0.0 < *(float *)(iVar9 + 0x2c)) {
      in_ECX[0x84] = *(int *)(iVar9 + 0x2c);
    }
  }
  if (iVar8 != 0) {
    FUN_00602560();
  }
  FUN_00607c90();
  iVar8 = FUN_00601ad0();
  if (iVar8 == 0xb) {
    FUN_00677f30();
    iVar8 = FUN_0065f0d0();
    if (iVar8 != 0) goto LAB_006ea22a;
    FUN_00607c90();
    iVar8 = FUN_006036d0();
    uVar15 = extraout_ECX;
    if (iVar8 == 0) goto LAB_006ea2ee;
    iVar8 = FUN_0066a090();
    uVar15 = 0xb;
    FUN_00506da0(0xb);
    iVar9 = FUN_00506c10(uVar15);
    uVar7 = FUN_0053d3c0(iVar9);
    uVar15 = extraout_ECX_00;
    if ((iVar9 == 0) || (iVar9 = FUN_0053d390(iVar9,iVar8), uVar15 = extraout_ECX_01, iVar9 == 0))
    goto LAB_006ea2ee;
    if ((iVar8 + 1U < uVar7) &&
       (iVar5 = FUN_0066a070(), uVar15 = extraout_ECX_02, *(uint *)(iVar9 + 8) <= iVar5 + 1U)) {
      uVar14 = 3;
    }
    else {
      if (iVar8 == 0) goto LAB_006ea2ee;
      iVar8 = FUN_0066a080();
      uVar15 = extraout_ECX_03;
LAB_006ea2d3:
      if (iVar8 + 1U < *(uint *)(iVar9 + 0xc)) goto LAB_006ea2ee;
      uVar14 = 4;
    }
  }
  else {
LAB_006ea22a:
    FUN_00607c90();
    iVar8 = FUN_00601ad0();
    uVar15 = extraout_ECX_04;
    if (iVar8 != 0xc) goto LAB_006ea2ee;
    FUN_00677f30();
    iVar8 = FUN_0065f0d0();
    uVar15 = extraout_ECX_05;
    if (iVar8 != 0) goto LAB_006ea2ee;
    FUN_00607c90();
    iVar8 = FUN_006036d0();
    uVar15 = extraout_ECX_06;
    if (iVar8 == 0) goto LAB_006ea2ee;
    iVar8 = FUN_0066a0d0();
    uVar15 = 0xb;
    FUN_00506da0(0xb);
    iVar9 = FUN_00506c10(uVar15);
    uVar7 = FUN_0053d3c0(iVar9);
    uVar15 = extraout_ECX_07;
    if ((iVar9 == 0) || (iVar9 = FUN_0053d390(iVar9,iVar8), uVar15 = extraout_ECX_08, iVar9 == 0))
    goto LAB_006ea2ee;
    if ((uVar7 <= iVar8 + 1U) ||
       (iVar5 = FUN_0066a0b0(), uVar15 = extraout_ECX_09, iVar5 + 1U < *(uint *)(iVar9 + 8))) {
      if (iVar8 == 0) goto LAB_006ea2ee;
      iVar8 = FUN_0066a0c0();
      uVar15 = extraout_ECX_10;
      goto LAB_006ea2d3;
    }
    uVar14 = 3;
  }
  uVar15 = 0;
  if (in_ECX[0xd2b] != 0) {
    FUN_005af0b0(uVar14);
    uVar15 = extraout_ECX_11;
  }
LAB_006ea2ee:
  iVar8 = *in_ECX;
  FUN_0041c1e0(0xff000000);
  (**(code **)(iVar8 + 0xac))(0x41a00000,uVar15);
  iVar8 = FUN_005bc7f0();
  if (iVar8 != 0) {
    uVar7 = FUN_006db7f0();
    in_ECX[0xd2c] = uVar7 & 0xff;
    fVar13 = (float10)FUN_006db800();
    in_ECX[0xd2d] = (int)(float)fVar13;
    fVar13 = (float10)FUN_006db810();
    in_ECX[0xd2e] = (int)(float)fVar13;
  }
  FUN_006dadb0(2);
  FUN_0051d630(0x20,1);
  return;
}

