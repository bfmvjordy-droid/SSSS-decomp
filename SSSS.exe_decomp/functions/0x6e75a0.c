// rea decompile_all
// name: FUN_006e75a0
// address: 0x6e75a0
// body: available
// range: 0x6e75a0-0x6e8055 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e75a0(uint param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int in_ECX;
  bool bVar9;
  float10 fVar10;
  undefined4 uVar11;
  
  FUN_00607c90();
  FUN_005141c0();
  if (1 < param_1) {
    return;
  }
  iVar6 = *(int *)(in_ECX + 0x1ac);
  iVar4 = FUN_00601c90();
  if (iVar4 == 0) {
    uVar5 = FUN_00601ad0();
    switch(uVar5) {
    case 1:
      iVar4 = FUN_005b0790();
      if (iVar4 != 0) {
        FUN_00725b90(1);
        FUN_007268f0(1);
      }
      goto LAB_006e782f;
    case 2:
      iVar4 = FUN_005644d0(0);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        iVar4 = FUN_005644d0(1);
        if (iVar4 != 0) break;
        uVar5 = 1;
      }
      FUN_00518cc0(uVar5);
      cVar3 = FUN_005b0660();
      bVar9 = cVar3 == '\0';
      goto LAB_006e7823;
    case 3:
    case 7:
      goto switchD_006e75fc_default;
    case 5:
      iVar4 = FUN_006dc6a0();
      if (iVar4 == 0) {
        iVar4 = FUN_005140a0();
        if (iVar4 == 0) {
          iVar4 = FUN_005b0790();
          uVar5 = 0;
          if (iVar4 == 0) {
LAB_006e77d3:
            FUN_00725ce0(uVar5,1);
          }
          else {
            FUN_00725c80(0,1);
          }
        }
        else if (iVar4 == 1) {
          iVar4 = FUN_005b0790();
          uVar5 = 1;
          if (iVar4 == 0) goto LAB_006e77d3;
          FUN_00725c80(1,1);
        }
        else if (iVar4 == 2) {
          iVar4 = FUN_005b0790();
          uVar5 = 2;
          if (iVar4 == 0) goto LAB_006e77d3;
          FUN_00725c80();
        }
        iVar4 = FUN_005b0790();
        if (iVar4 != 0) {
          iVar4 = FUN_005141f0(0x8c);
          if (iVar4 != 0) {
            FUN_00725e40(1);
          }
          iVar4 = FUN_00514200(0x8c);
          if (iVar4 != 0) {
            FUN_00725e90(1);
          }
        }
        goto switchD_006e75fc_default;
      }
      if (iVar4 == 1) {
        FUN_00725da0(1);
        FUN_007268a0(1);
        iVar4 = FUN_005644d0(0);
        if (iVar4 == 0) {
          FUN_00518cc0(0);
          cVar3 = FUN_005b0660();
          if (cVar3 != '\0') {
            FUN_007268f0(1);
          }
        }
      }
      else if (iVar4 == 2) {
        FUN_00725df0(1);
      }
    }
  }
  else {
    uVar5 = FUN_00601ad0();
    switch(uVar5) {
    case 9:
      FUN_00726220(1);
      iVar4 = FUN_005b0790();
      if (iVar4 != 0) {
        FUN_007260e0(1);
      }
      break;
    case 10:
      FUN_00726220(1);
      iVar4 = FUN_005b0790();
      if (iVar4 != 0) {
        FUN_00726130(1);
      }
      break;
    case 0xb:
      FUN_00726220(1);
      FUN_00726270(1);
      iVar4 = FUN_005b0790();
      if (iVar4 != 0) {
        FUN_00726180(1);
      }
      break;
    case 0xc:
      FUN_00726220(1);
      FUN_00726270(1);
      iVar4 = FUN_005b0790();
      if (iVar4 != 0) {
        FUN_007261d0(1);
      }
    }
switchD_006e75fc_default:
    iVar4 = FUN_005b0790();
    bVar9 = iVar4 == 0;
LAB_006e7823:
    if (!bVar9) {
      FUN_007268f0(1);
    }
LAB_006e782f:
    FUN_007268a0(1);
  }
  if (iVar6 < 2) {
    fVar10 = (float10)FUN_007253a0();
    fVar1 = (float)fVar10;
    FUN_007296e0();
    iVar6 = FUN_00727c10();
    fVar2 = (float)iVar6;
    if (iVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
      uVar11 = 0;
      uVar5 = 0x171;
      FUN_007296e0(0x171,0);
      FUN_007289a0(uVar5,uVar11);
    }
  }
  iVar6 = FUN_00601c90();
  if (iVar6 == 0) {
    FUN_007296e0();
    uVar7 = FUN_00727b10();
    uVar8 = FUN_00725150();
    if (uVar7 <= uVar8) {
      uVar11 = 0;
      uVar5 = 0x6f;
      FUN_007296e0(0x6f,0);
      FUN_007289a0(uVar5,uVar11);
    }
    FUN_007296e0();
    uVar7 = FUN_00727b40();
    uVar8 = FUN_00725180(0);
    if (uVar7 <= uVar8) {
      uVar11 = 0;
      uVar5 = 0x72;
      FUN_007296e0(0x72,0);
      FUN_007289a0(uVar5,uVar11);
    }
    FUN_007296e0();
    uVar7 = FUN_00727b40();
    uVar8 = FUN_00725180(1);
    if (uVar7 <= uVar8) {
      uVar11 = 0;
      uVar5 = 0x73;
      FUN_007296e0(0x73,0);
      FUN_007289a0(uVar5,uVar11);
    }
    FUN_007296e0();
    uVar7 = FUN_00727b40();
    uVar8 = FUN_00725180(2);
    if (uVar7 <= uVar8) {
      uVar11 = 0;
      uVar5 = 0x74;
      FUN_007296e0(0x74,0);
      FUN_007289a0(uVar5,uVar11);
    }
    FUN_007296e0();
    uVar7 = FUN_00727b50();
    uVar8 = FUN_007251d0(0);
    if (uVar7 <= uVar8) {
      uVar11 = 0;
      uVar5 = 0x75;
      FUN_007296e0(0x75,0);
      FUN_007289a0(uVar5,uVar11);
    }
    FUN_007296e0();
    uVar7 = FUN_00727b50();
    uVar8 = FUN_007251d0(1);
    if (uVar7 <= uVar8) {
      uVar11 = 0;
      uVar5 = 0x76;
      FUN_007296e0(0x76,0);
      FUN_007289a0(uVar5,uVar11);
    }
    FUN_007296e0();
    uVar7 = FUN_00727b50();
    uVar8 = FUN_007251d0(2);
    if (uVar7 <= uVar8) {
      uVar11 = 0;
      uVar5 = 0x77;
      FUN_007296e0(0x77,0);
      FUN_007289a0(uVar5,uVar11);
    }
    FUN_007296e0();
    uVar7 = FUN_00727b70();
    uVar8 = FUN_00725240();
    if (uVar7 <= uVar8) {
      uVar11 = 0;
      uVar5 = 0x7e;
      FUN_007296e0(0x7e,0);
      FUN_007289a0(uVar5,uVar11);
    }
    FUN_007296e0();
    uVar7 = FUN_00727b80();
    uVar8 = FUN_00725250();
    if (uVar7 <= uVar8) {
      uVar11 = 0;
      uVar5 = 0x7f;
      FUN_007296e0(0x7f,0);
      FUN_007289a0(uVar5,uVar11);
    }
    FUN_007296e0();
    uVar7 = FUN_00727b90();
    uVar8 = FUN_00725260();
    if (uVar7 <= uVar8) {
      uVar11 = 0;
      uVar5 = 0x80;
      FUN_007296e0(0x80,0);
      FUN_007289a0(uVar5,uVar11);
    }
    FUN_007296e0();
    uVar7 = FUN_00727b90();
    uVar8 = FUN_00725270();
    if (uVar8 < uVar7) {
      return;
    }
    uVar5 = 0x81;
  }
  else {
    fVar10 = (float10)FUN_007253e0();
    fVar1 = (float)fVar10;
    FUN_007296e0();
    iVar6 = FUN_00727c00();
    fVar2 = (float)iVar6;
    if (iVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
      uVar11 = 0;
      uVar5 = 0x170;
      FUN_007296e0(0x170,0);
      FUN_007289a0(uVar5,uVar11);
    }
    uVar5 = FUN_00601ad0();
    switch(uVar5) {
    case 9:
      iVar6 = FUN_00725410();
      if (iVar6 != 0) {
        uVar11 = 0;
        uVar5 = 0x235;
        FUN_007296e0(0x235,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725410();
      if (2 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x236;
        FUN_007296e0(0x236,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725410();
      if (4 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x237;
        FUN_007296e0(0x237,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725410();
      if (6 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x238;
        FUN_007296e0(0x238,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725410();
      if (uVar7 < 10) {
        return;
      }
      uVar5 = 0x239;
      break;
    case 10:
      iVar6 = FUN_00725420();
      if (iVar6 != 0) {
        uVar11 = 0;
        uVar5 = 0x23a;
        FUN_007296e0(0x23a,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725420();
      if (2 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x23b;
        FUN_007296e0(0x23b,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725420();
      if (4 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x23c;
        FUN_007296e0(0x23c,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725420();
      if (6 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x23d;
        FUN_007296e0(0x23d,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725420();
      if (uVar7 < 10) {
        return;
      }
      uVar5 = 0x23e;
      break;
    case 0xb:
      iVar6 = FUN_00725430();
      if (iVar6 != 0) {
        uVar11 = 0;
        uVar5 = 0x23f;
        FUN_007296e0(0x23f,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725430();
      if (2 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x240;
        FUN_007296e0(0x240,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725430();
      if (4 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x241;
        FUN_007296e0(0x241,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725430();
      if (6 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x242;
        FUN_007296e0(0x242,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725430();
      if (9 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x243;
        FUN_007296e0(0x243,0);
        FUN_007289a0(uVar5,uVar11);
      }
      FUN_00607c90();
      FUN_006036d0();
      uVar7 = FUN_0066a090();
      if (uVar7 != 0) {
        uVar11 = 0;
        uVar5 = 0x249;
        FUN_007296e0(0x249,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (1 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x24a;
        FUN_007296e0(0x24a,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (2 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x24b;
        FUN_007296e0(0x24b,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (3 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x24c;
        FUN_007296e0(0x24c,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (4 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x24d;
        FUN_007296e0(0x24d,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (5 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x24e;
        FUN_007296e0(0x24e,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (6 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x24f;
        FUN_007296e0(0x24f,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (7 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x250;
        FUN_007296e0(0x250,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (8 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x251;
        FUN_007296e0(0x251,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (9 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x252;
        FUN_007296e0(0x252,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (10 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x253;
        FUN_007296e0(0x253,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (0xb < uVar7) {
        uVar11 = 0;
        uVar5 = 0x254;
        FUN_007296e0(0x254,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (0xc < uVar7) {
        uVar11 = 0;
        uVar5 = 0x255;
        FUN_007296e0(0x255,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (0xd < uVar7) {
        uVar11 = 0;
        uVar5 = 0x256;
        FUN_007296e0(0x256,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (0xe < uVar7) {
        uVar11 = 0;
        uVar5 = 599;
        FUN_007296e0(599,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (0xf < uVar7) {
        uVar11 = 0;
        uVar5 = 600;
        FUN_007296e0(600,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (uVar7 < 0x11) {
        return;
      }
      uVar5 = 0x259;
      break;
    case 0xc:
      iVar6 = FUN_00725440();
      if (iVar6 != 0) {
        uVar11 = 0;
        uVar5 = 0x244;
        FUN_007296e0(0x244,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725440();
      if (2 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x245;
        FUN_007296e0(0x245,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725440();
      if (4 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x246;
        FUN_007296e0(0x246,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725440();
      if (6 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x247;
        FUN_007296e0(0x247,0);
        FUN_007289a0(uVar5,uVar11);
      }
      uVar7 = FUN_00725440();
      if (9 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x248;
        FUN_007296e0(0x248,0);
        FUN_007289a0(uVar5,uVar11);
      }
      FUN_00607c90();
      FUN_006036d0();
      uVar7 = FUN_0066a0d0();
      if (uVar7 != 0) {
        uVar11 = 0;
        uVar5 = 0x25a;
        FUN_007296e0(0x25a,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (1 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x25b;
        FUN_007296e0(0x25b,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (2 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x25c;
        FUN_007296e0(0x25c,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (3 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x25d;
        FUN_007296e0(0x25d,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (4 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x25e;
        FUN_007296e0(0x25e,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (5 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x25f;
        FUN_007296e0(0x25f,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (6 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x260;
        FUN_007296e0(0x260,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (7 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x261;
        FUN_007296e0(0x261,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (8 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x262;
        FUN_007296e0(0x262,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (9 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x263;
        FUN_007296e0(0x263,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (10 < uVar7) {
        uVar11 = 0;
        uVar5 = 0x264;
        FUN_007296e0(0x264,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (0xb < uVar7) {
        uVar11 = 0;
        uVar5 = 0x265;
        FUN_007296e0(0x265,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (0xc < uVar7) {
        uVar11 = 0;
        uVar5 = 0x266;
        FUN_007296e0(0x266,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (0xd < uVar7) {
        uVar11 = 0;
        uVar5 = 0x267;
        FUN_007296e0(0x267,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (0xe < uVar7) {
        uVar11 = 0;
        uVar5 = 0x268;
        FUN_007296e0(0x268,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (0xf < uVar7) {
        uVar11 = 0;
        uVar5 = 0x269;
        FUN_007296e0(0x269,0);
        FUN_007289a0(uVar5,uVar11);
      }
      if (uVar7 < 0x11) {
        return;
      }
      uVar5 = 0x26a;
      break;
    default:
      goto switchD_006e78e3_default;
    }
  }
  uVar11 = 0;
  FUN_007296e0(uVar5,0);
  FUN_007289a0(uVar5,uVar11);
switchD_006e78e3_default:
  return;
}

