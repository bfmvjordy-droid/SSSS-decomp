// rea decompile_all
// name: FUN_007140f0
// address: 0x7140f0
// body: available
// range: 0x7140f0-0x714bf6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007140f0(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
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
  float10 fVar6;
  float10 extraout_ST0;
  undefined *puVar7;
  float fVar8;
  
  FUN_00607c90();
  in_ECX[0x79] = 0;
  uVar2 = FUN_00711a80();
  uVar3 = extraout_ECX;
  switch(uVar2) {
  case 0:
    FUN_00602b20();
    FUN_00602b10();
    FUN_00602b30();
    FUN_006dc740(0);
    FUN_0055d830(0);
    FUN_0055d820(0);
    FUN_00607c90();
    iVar4 = FUN_00503bb0(2);
    if (((iVar4 != 0) && (iVar4 = FUN_00547b80(), iVar4 != 0)) &&
       (iVar4 = FUN_007e1070(), iVar4 != 0xa5)) {
      FUN_007e2dd0(0xa5,100,100,0,0);
    }
    if (in_ECX[0x78] != 0) {
      FUN_00596ae0(0x11,0,0x41200000);
      in_ECX[0x78] = 0;
    }
    iVar4 = FUN_00724e40(4);
    if (iVar4 == 0) {
      iVar4 = FUN_00724e40(3);
      if (iVar4 == 0) {
        iVar4 = FUN_00724e40(2);
        if (iVar4 != 0) {
          (**(code **)(*(int *)in_ECX[0x6f] + 0x8c))(DAT_01ee7f90,&DAT_01af59ac,6,0,1,0);
          goto LAB_007142a3;
        }
        iVar4 = FUN_00724e40(1);
        if (iVar4 == 0) {
          iVar4 = FUN_00724e40(0);
          if (iVar4 != 0) {
            (**(code **)(*(int *)in_ECX[0x6f] + 0x8c))(DAT_01ee7f90,&DAT_01af597c,6,0,1,0);
            goto LAB_007142a3;
          }
          puVar7 = &DAT_01af5964;
        }
        else {
          puVar7 = &DAT_01af5994;
        }
      }
      else {
        puVar7 = &DAT_01af59c4;
      }
      (**(code **)(*(int *)in_ECX[0x6f] + 0x8c))(DAT_01ee7f90,puVar7,6,0,1,0);
    }
    else {
      (**(code **)(*(int *)in_ECX[0x6f] + 0x8c))(DAT_01ee7f90,&DAT_01af59dc,6,0,1,0);
    }
LAB_007142a3:
    FUN_005e0ad0(in_ECX[0x8b]);
    if (in_ECX[0x6a] != 0) {
      FUN_00595450();
      iVar4 = FUN_00724e40(4);
      if (iVar4 == 0) {
        iVar4 = FUN_00724e40(3);
        if (iVar4 == 0) {
          iVar4 = FUN_00724e40(2);
          if (iVar4 == 0) {
            iVar4 = FUN_00724e40(1);
            if (iVar4 == 0) {
              iVar4 = FUN_00724e40(0);
              if (iVar4 == 0) {
                uVar3 = *(undefined4 *)(&DAT_01af59f4 + in_ECX[0x8b] * 4);
              }
              else {
                uVar3 = *(undefined4 *)(&DAT_01af5a0c + in_ECX[0x8b] * 4);
              }
            }
            else {
              uVar3 = *(undefined4 *)(&DAT_01af5a24 + in_ECX[0x8b] * 4);
            }
          }
          else {
            uVar3 = *(undefined4 *)(&DAT_01af5a3c + in_ECX[0x8b] * 4);
          }
        }
        else {
          uVar3 = *(undefined4 *)(&DAT_01af5a54 + in_ECX[0x8b] * 4);
        }
      }
      else {
        uVar3 = *(undefined4 *)(&DAT_01af5a6c + in_ECX[0x8b] * 4);
      }
      uVar2 = 0xffffffff;
      FUN_00547b90(uVar3,0xffffffff);
      uVar3 = FUN_007dedb0(uVar3,uVar2);
      FUN_00595190(uVar3);
    }
    iVar4 = FUN_00724e40(0);
    if (iVar4 == 0) {
      iVar4 = FUN_00724e80(0);
      if (iVar4 != 0) {
        FUN_005df650(0,1);
      }
    }
    else {
      FUN_005df6c0(0,1);
    }
    iVar4 = FUN_00724e40(1);
    if (iVar4 == 0) {
      iVar4 = FUN_00724e80(1);
      if (iVar4 != 0) {
        FUN_005df650(1,1);
      }
    }
    else {
      FUN_005df6c0(1,1);
    }
    iVar4 = FUN_00724e40(2);
    if (iVar4 == 0) {
      iVar4 = FUN_00724e80(2);
      if (iVar4 != 0) {
        FUN_005df650(2,1);
      }
    }
    else {
      FUN_005df6c0(2,1);
    }
    iVar4 = FUN_00724e40(3);
    if (iVar4 == 0) {
      iVar4 = FUN_00724e80(3);
      if (iVar4 != 0) {
        FUN_005df650(3,1);
      }
    }
    else {
      FUN_005df6c0(3,1);
    }
    iVar4 = FUN_00724e40(4);
    if (iVar4 == 0) {
      iVar4 = FUN_00724e80(4);
      if (iVar4 != 0) {
        FUN_005df650(4,1);
      }
    }
    else {
      FUN_005df6c0(4,1);
    }
    iVar4 = FUN_00724e40(5);
    if (iVar4 == 0) {
      iVar4 = FUN_00724e80(5);
      if (iVar4 != 0) {
        FUN_005df650(5,1);
      }
    }
    else {
      FUN_005df6c0(5,1);
    }
    if (in_ECX[0x70] != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      uVar2 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5a88,uVar3,uVar2);
      uVar2 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af5a8c,uVar3,uVar2);
      uVar2 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,DAT_01af5a84,uVar3,uVar2);
    }
    if (in_ECX[0x71] != 0) {
      FUN_005524e0();
    }
    if (in_ECX[0x72] != 0) {
      FUN_00568540();
    }
    FUN_00404d30();
    iVar4 = FUN_00711c40();
    fVar6 = (float10)FUN_0054b1a0();
    fVar8 = (float)((float10)((float)iVar4 * 0.5) - fVar6 * (float10)0.5);
    iVar4 = FUN_00711c30(fVar8);
    fVar6 = (float10)FUN_0054b190();
    FUN_0054b160((float)((float10)(float)(extraout_ST0 * (float10)iVar4) - fVar6 * (float10)0.5),
                 fVar8);
    FUN_005471a0();
    uVar3 = extraout_ECX_00;
    break;
  case 1:
    in_ECX[0x79] = 1;
    FUN_00607c90();
    iVar4 = FUN_00503bb0(2);
    if (((iVar4 != 0) && (iVar4 = FUN_00547b80(), iVar4 != 0)) &&
       (iVar4 = FUN_007e1070(), iVar4 != 0x89)) {
      FUN_007e2dd0(0x89,100,100,0,0);
    }
    FUN_00597b60(0);
    if (in_ECX[0x70] != 0) {
      in_ECX[0x7a] = 1;
      FUN_00568f90(1);
      FUN_0056a8c0(0x4003,0,0);
      uVar2 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5a88,uVar3,uVar2);
      uVar2 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af5a8c,uVar3,uVar2);
      uVar2 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(0x4000,DAT_01af5a84,uVar3,uVar2);
      FUN_0056a980(0xf0,0,0);
      uVar2 = 1;
      uVar3 = FUN_00547b90(1);
      FUN_0056aeb0(0x20,0x2c,uVar3,uVar2);
      uVar2 = 1;
      uVar3 = FUN_00547b90(1);
      FUN_0056aeb0(0x80,0x2d,uVar3,uVar2);
    }
    if (in_ECX[0x72] != 0) {
      FUN_00568540();
    }
    FUN_00547d90(3,3,1,1,0,0,0,0);
    FUN_006be900();
    uVar3 = extraout_ECX_01;
    break;
  case 2:
    FUN_00607c90();
    iVar4 = FUN_00503bb0(2);
    if (((iVar4 != 0) && (iVar4 = FUN_00547b80(), iVar4 != 0)) &&
       (iVar4 = FUN_007e1070(), iVar4 != 0x9f)) {
      FUN_007e2dd0(0x9f,100,100,0,0);
    }
    if (in_ECX[0x78] != 0) {
      FUN_00596ae0(0x20,0,0x41200000);
      in_ECX[0x78] = 0;
    }
    if (in_ECX[0x70] != 0) {
      FUN_00568f90(1);
      iVar4 = FUN_005b06b0();
      if (iVar4 == 0) {
        FUN_0056a8c0(0x2003,0,0);
        uVar2 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af5a88,uVar3,uVar2);
        uVar2 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(2,DAT_01af5a8c,uVar3,uVar2);
        uVar2 = 0;
        uVar3 = FUN_00547b90(0);
      }
      else {
        FUN_0056a8c0(0x2001,0,0);
        uVar2 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af5a88,uVar3,uVar2);
        uVar2 = 0;
        uVar3 = FUN_00547b90(0);
      }
      FUN_0056aeb0(0x2000,DAT_01af5a84,uVar3,uVar2);
    }
    if (in_ECX[0x71] != 0) {
      FUN_005524e0();
    }
    if (in_ECX[0x72] != 0) {
      FUN_00568540();
    }
    uVar3 = 0x15;
    FUN_00506da0(0x15);
    uVar3 = FUN_00506c10(uVar3);
    FUN_005e9560(uVar3);
    uVar3 = extraout_ECX_02;
    break;
  case 3:
    FUN_00607c90();
    iVar4 = FUN_00503bb0(2);
    if (((iVar4 != 0) && (iVar4 = FUN_00547b80(), iVar4 != 0)) &&
       (iVar4 = FUN_007e1070(), iVar4 != 0x9f)) {
      FUN_007e2dd0(0x9f,100,100,0,0);
    }
    if (in_ECX[0x78] != 0) {
      FUN_00596ae0(0x21,0,0x41200000);
      in_ECX[0x78] = 0;
    }
    if (in_ECX[0x70] != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(1,0,0);
      uVar2 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5a90,uVar3,uVar2);
    }
    if (in_ECX[0x71] != 0) {
      FUN_005524e0();
    }
    if (in_ECX[0x72] != 0) {
      FUN_00568540();
    }
    FUN_005bf400();
    piVar1 = in_ECX + 0x7c;
    *piVar1 = 0;
    in_ECX[0x7d] = 0;
    in_ECX[0x7e] = 0;
    in_ECX[0x7f] = 0;
    in_ECX[0x80] = 0;
    FUN_00607c90();
    iVar4 = FUN_005b0690();
    *piVar1 = iVar4;
    FUN_00607c90();
    iVar4 = FUN_005c0080();
    in_ECX[0x7d] = iVar4;
    FUN_00607c90();
    iVar4 = FUN_00711d10();
    in_ECX[0x7e] = iVar4;
    iVar4 = FUN_007248e0();
    in_ECX[0x87] = 0;
    in_ECX[0x88] = 0;
    in_ECX[0x80] = iVar4;
    iVar4 = iVar4 + in_ECX[0x7d] + in_ECX[0x7e];
    in_ECX[0x89] = in_ECX[0x7d] + in_ECX[0x7e];
    in_ECX[0x8a] = iVar4;
    if (9999999 < iVar4) {
      in_ECX[0x8a] = (int)&DAT_0098967f;
    }
    in_ECX[0x82] = 0;
    in_ECX[0x83] = 0;
    iVar4 = FUN_00e6bbf0();
    in_ECX[0x84] = iVar4;
    iVar4 = FUN_00e6bbf0();
    in_ECX[0x85] = iVar4;
    FUN_00724860(in_ECX[0x8a]);
    FUN_005bf5c0(piVar1);
    uVar3 = extraout_ECX_03;
    break;
  case 4:
    if (in_ECX[0x70] != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(1,0,0);
      uVar2 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5a90,uVar3,uVar2);
    }
    iVar4 = FUN_005e7fd0();
    if (iVar4 != 0) {
      FUN_00607c90();
      uVar3 = FUN_00711cb0();
      uVar2 = FUN_005e97a0(uVar3);
      uVar5 = FUN_005b0690(uVar2);
      FUN_005e8c20(uVar5,uVar2,uVar3);
      return;
    }
    iVar4 = FUN_005e7fe0();
    if (iVar4 == 0) {
      return;
    }
    FUN_00607c90();
    iVar4 = FUN_00503bb0(2);
    uVar3 = extraout_ECX_04;
    if (iVar4 != 0) {
      iVar4 = FUN_00547b80();
      uVar3 = extraout_ECX_05;
      if (iVar4 != 0) {
        iVar4 = FUN_007e1070();
        uVar3 = extraout_ECX_06;
        if (iVar4 != 0x9f) {
          FUN_007e2dd0(0x9f,100,100,0,0);
          uVar3 = extraout_ECX_07;
        }
      }
    }
  }
  if (in_ECX[0x79] == 0) {
    iVar4 = *in_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar4 + 0xac))(0x41a00000,uVar3);
  }
  FUN_005ed1c0(3);
  return;
}

