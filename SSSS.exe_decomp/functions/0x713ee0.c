// rea decompile_all
// name: FUN_00713ee0
// address: 0x713ee0
// body: available
// range: 0x713030-0x713361 inclusive
// range: 0x713b50-0x713ec4 inclusive
// range: 0x713ee0-0x7140d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7140c7 to 0x713370 FUN_00713370 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00713ee0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined4 uVar6;
  
  uVar3 = FUN_00711a80();
  switch(uVar3) {
  case 0:
    uVar1 = FUN_00711b20(0);
    *(uint *)(in_ECX + 0x1dc) = uVar1;
    if (uVar1 == 0x10) {
      FUN_005df4f0();
      if (*(int *)(in_ECX + 0x1a8) != 0) {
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
                  iVar4 = FUN_005df590();
                  bVar5 = *(int *)(&DAT_01af59f4 + iVar4 * 4) == 0xc;
                }
                else {
                  iVar4 = FUN_005df590();
                  bVar5 = *(int *)(&DAT_01af5a0c + iVar4 * 4) == 0xc;
                }
              }
              else {
                iVar4 = FUN_005df590();
                bVar5 = *(int *)(&DAT_01af5a24 + iVar4 * 4) == 0xc;
              }
            }
            else {
              iVar4 = FUN_005df590();
              bVar5 = *(int *)(&DAT_01af5a3c + iVar4 * 4) == 0xc;
            }
          }
          else {
            iVar4 = FUN_005df590();
            bVar5 = *(int *)(&DAT_01af5a54 + iVar4 * 4) == 0xc;
          }
        }
        else {
          iVar4 = FUN_005df590();
          bVar5 = *(int *)(&DAT_01af5a6c + iVar4 * 4) == 0xc;
        }
        uVar3 = FUN_005df590();
        iVar4 = FUN_00724e80(uVar3);
        if (iVar4 != 0) {
          uVar3 = FUN_005df590(0);
          FUN_00724e60(uVar3);
        }
        if (!bVar5) {
          uVar3 = FUN_005df590();
          *(undefined4 *)(in_ECX + 0x22c) = uVar3;
          *(undefined4 *)(in_ECX + 0x1e0) = 1;
          iVar4 = FUN_00607c90();
          if (iVar4 != 0) {
            FUN_00711c50(*(undefined4 *)(in_ECX + 0x22c));
          }
          FUN_005ed1c0(5);
        }
      }
      return;
    }
    if (uVar1 == 0x20) {
      iVar4 = FUN_007e1f90();
      if (iVar4 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      *(undefined4 *)(in_ECX + 0x1e0) = 1;
      FUN_005ed1c0(5);
      return;
    }
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        return;
      }
      FUN_005e0d50(1);
      if (*(int *)(in_ECX + 0x1a8) == 0) {
        return;
      }
      iVar4 = FUN_00724e40(4,unaff_ESI);
      if (iVar4 == 0) {
        iVar4 = FUN_00724e40(3,unaff_ESI);
        if (iVar4 != 0) goto LAB_007132bb;
        iVar4 = FUN_00724e40(2,unaff_ESI);
        if (iVar4 != 0) goto LAB_007132df;
        iVar4 = FUN_00724e40(1);
        if (iVar4 != 0) goto LAB_00713304;
        iVar4 = FUN_00724e40(0);
        goto joined_r0x0071332f;
      }
    }
    else {
      FUN_005e0d90(1);
      if (*(int *)(in_ECX + 0x1a8) == 0) {
        return;
      }
      iVar4 = FUN_00724e40(4,unaff_ESI);
      if (iVar4 == 0) {
        iVar4 = FUN_00724e40(3,unaff_ESI);
        if (iVar4 != 0) {
LAB_007132bb:
          uVar6 = 0xffffffff;
          iVar4 = FUN_005df590(0xffffffff);
          uVar3 = *(undefined4 *)(&DAT_01af5a54 + iVar4 * 4);
          goto LAB_00713342;
        }
        iVar4 = FUN_00724e40(2,unaff_ESI);
        if (iVar4 != 0) {
LAB_007132df:
          uVar6 = 0xffffffff;
          iVar4 = FUN_005df590(0xffffffff);
          uVar3 = *(undefined4 *)(&DAT_01af5a3c + iVar4 * 4);
          goto LAB_00713342;
        }
        iVar4 = FUN_00724e40(1);
        if (iVar4 != 0) {
LAB_00713304:
          uVar6 = 0xffffffff;
          iVar4 = FUN_005df590(0xffffffff);
          uVar3 = *(undefined4 *)(&DAT_01af5a24 + iVar4 * 4);
          goto LAB_00713342;
        }
        iVar4 = FUN_00724e40(0);
joined_r0x0071332f:
        if (iVar4 == 0) {
          uVar6 = 0xffffffff;
          iVar4 = FUN_005df590(0xffffffff);
          uVar3 = *(undefined4 *)(&DAT_01af59f4 + iVar4 * 4);
        }
        else {
          uVar6 = 0xffffffff;
          iVar4 = FUN_005df590(0xffffffff);
          uVar3 = *(undefined4 *)(&DAT_01af5a0c + iVar4 * 4);
        }
        goto LAB_00713342;
      }
    }
    uVar6 = 0xffffffff;
    iVar4 = FUN_005df590(0xffffffff);
    uVar3 = *(undefined4 *)(&DAT_01af5a6c + iVar4 * 4);
LAB_00713342:
    FUN_00547b90(uVar3);
    uVar3 = FUN_007dedb0(uVar3,uVar6);
    FUN_00595190(uVar3);
    return;
  case 1:
    iVar4 = FUN_006be8e0();
    if (iVar4 != 0) {
      FUN_006be910();
      FUN_005ed1c0(5);
      return;
    }
    iVar4 = FUN_006be920();
    if (*(int *)(in_ECX + 0x1e8) != iVar4) {
      iVar4 = FUN_006be920();
      *(int *)(in_ECX + 0x1e8) = iVar4;
      if (iVar4 == 1) {
        FUN_0056a8c0(0x4003,0,0);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af5a88,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(2,DAT_01af5a8c,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(0x4000,DAT_01af5a84,uVar3,uVar6);
        FUN_0056a980(0xf0,0,0);
        uVar6 = 1;
        uVar3 = FUN_00547b90(1);
        FUN_0056aeb0(0x20,0x2c,uVar3,uVar6);
        uVar6 = 1;
        uVar3 = FUN_00547b90(1);
        FUN_0056aeb0(0x80,0x2d,uVar3,uVar6);
        return;
      }
      if (iVar4 == 6) {
        FUN_0056a8c0(0x2003,0,0);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af5a88,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(2,DAT_01af5a8c,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(0x2000,DAT_01af5a84,uVar3,uVar6);
      }
    }
    break;
  case 2:
    iVar4 = FUN_005e9590();
    if (iVar4 != 0) {
      *(undefined4 *)(in_ECX + 0x1e0) = 1;
      FUN_005ed1c0(5);
      return;
    }
    break;
  case 3:
    FUN_00713370();
    return;
  case 4:
    switch(*(undefined4 *)(in_ECX + 0x1d8)) {
    case 0:
      FUN_00607c90(unaff_ESI);
      iVar4 = FUN_005b0690();
      if (iVar4 == 0) {
        uVar3 = 0x106;
        FUN_007296e0(0x106,0);
        FUN_007289a0(uVar3,iVar4);
        FUN_00607c90(unaff_ESI);
        iVar4 = FUN_006dc700();
        FUN_00607c90();
        iVar2 = FUN_005b06b0();
        if (iVar4 != iVar2) goto LAB_00713cfe;
        uVar3 = 0x113;
      }
      else {
        FUN_00607c90(unaff_ESI);
        iVar4 = FUN_005b0690();
        if (iVar4 == 1) {
          uVar6 = 0;
          uVar3 = 0x107;
          FUN_007296e0(0x107,0);
          FUN_007289a0(uVar3,uVar6);
          FUN_00607c90();
          iVar4 = FUN_006dc700();
          FUN_00607c90();
          iVar2 = FUN_005b06b0();
          if (iVar4 != iVar2) goto LAB_00713cfe;
          uVar3 = 0x114;
        }
        else {
          FUN_00607c90(unaff_ESI);
          iVar4 = FUN_005b0690();
          if (iVar4 == 2) {
            uVar6 = 0;
            uVar3 = 0x108;
            FUN_007296e0(0x108,0);
            FUN_007289a0(uVar3,uVar6);
            FUN_00607c90();
            iVar4 = FUN_006dc700();
            FUN_00607c90();
            iVar2 = FUN_005b06b0();
            if (iVar4 != iVar2) goto LAB_00713cfe;
            uVar3 = 0x115;
          }
          else {
            FUN_00607c90();
            iVar4 = FUN_005b0690();
            if (iVar4 == 3) {
              uVar6 = 0;
              uVar3 = 0x109;
              FUN_007296e0(0x109,0);
              FUN_007289a0(uVar3,uVar6);
              FUN_00607c90();
              iVar4 = FUN_006dc700();
              FUN_00607c90();
              iVar2 = FUN_005b06b0();
              if (iVar4 != iVar2) goto LAB_00713cfe;
              uVar3 = 0x116;
            }
            else {
              FUN_00607c90();
              iVar4 = FUN_005b0690();
              if (iVar4 != 4) goto LAB_00713cfe;
              uVar6 = 0;
              uVar3 = 0x10a;
              FUN_007296e0(0x10a,0);
              FUN_007289a0(uVar3,uVar6);
              FUN_00607c90();
              iVar4 = FUN_006dc700();
              FUN_00607c90();
              iVar2 = FUN_005b06b0();
              if (iVar4 != iVar2) goto LAB_00713cfe;
              uVar3 = 0x117;
            }
          }
        }
      }
      uVar6 = 0;
      FUN_007296e0(uVar3,0);
      FUN_007289a0(uVar3,uVar6);
LAB_00713cfe:
      FUN_00607c90();
      iVar4 = FUN_005b0690();
      if (iVar4 == 5) {
        uVar6 = 0;
        uVar3 = 0x10b;
        FUN_007296e0(0x10b,0);
        FUN_007289a0(uVar3,uVar6);
        FUN_00607c90();
        iVar4 = FUN_006dc700();
        FUN_00607c90();
        iVar2 = FUN_005b06b0();
        if (iVar4 == iVar2) {
          uVar6 = 0;
          uVar3 = 0x118;
          FUN_007296e0(0x118,0);
          FUN_007289a0(uVar3,uVar6);
        }
        FUN_00724f40(5,1);
      }
      FUN_00607c90();
      iVar4 = FUN_005c0080();
      FUN_00607c90();
      iVar2 = FUN_00711d10();
      iVar4 = iVar4 + iVar2;
      if (9999 < iVar4) {
        uVar6 = 0;
        uVar3 = 0x119;
        FUN_007296e0(0x119,0);
        FUN_007289a0(uVar3,uVar6);
      }
      if (49999 < iVar4) {
        uVar6 = 0;
        uVar3 = 0x11a;
        FUN_007296e0(0x11a,0);
        FUN_007289a0(uVar3,uVar6);
      }
      if (99999 < iVar4) {
        uVar6 = 0;
        uVar3 = 0x11b;
        FUN_007296e0(0x11b,0);
        FUN_007289a0(uVar3,uVar6);
      }
      FUN_00724f10(iVar4,0);
      iVar4 = FUN_00725660();
      if (99999 < iVar4) {
        uVar6 = 0;
        uVar3 = 0x172;
        FUN_007296e0(0x172,0);
        FUN_007289a0(uVar3,uVar6);
      }
      if (499999 < iVar4) {
        uVar6 = 0;
        uVar3 = 0x173;
        FUN_007296e0(0x173,0);
        FUN_007289a0(uVar3,uVar6);
      }
      if (999999 < iVar4) {
        uVar6 = 0;
        uVar3 = 0x174;
        FUN_007296e0(0x174,0);
        FUN_007289a0(uVar3,uVar6);
      }
      FUN_00713740();
      *(int *)(in_ECX + 0x1d8) = *(int *)(in_ECX + 0x1d8) + 1;
      return;
    case 1:
      iVar4 = FUN_00711b20(0);
      *(int *)(in_ECX + 0x1dc) = iVar4;
      if (iVar4 == 0x10) {
        iVar4 = FUN_007e1f90();
        if (iVar4 != 0) {
          FUN_007e3510(0,0x12,0,0,0,0,0);
        }
        *(int *)(in_ECX + 0x1d8) = *(int *)(in_ECX + 0x1d8) + 1;
        return;
      }
      break;
    case 2:
      uVar3 = 0;
      FUN_007296e0(0);
      FUN_00726e30(uVar3);
      *(int *)(in_ECX + 0x1d8) = *(int *)(in_ECX + 0x1d8) + 1;
      return;
    case 3:
      FUN_007296e0();
      iVar4 = FUN_00726e50();
      if (iVar4 == 0) {
        uVar3 = 1;
        FUN_007da600(1);
        FUN_007da630(uVar3);
        *(undefined4 *)(in_ECX + 0x1e0) = 1;
        FUN_005ed1c0(5);
      }
    }
    return;
  }
  return;
}

