// rea decompile_all
// name: FUN_00957350
// address: 0x957350
// body: available
// range: 0x957350-0x957ae1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00957350(uint param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined1 local_10 [8];
  uint local_8;
  
  iVar6 = param_1;
  piVar4 = (int *)(param_1 + 0xca4 + *(int *)(param_1 + 0x2e0) * 4);
  *(undefined4 *)(param_1 + 0xc68) = 4;
  *piVar4 = *piVar4 + 1;
  *(undefined4 *)(param_1 + 0xb80) = 0;
  if (((*(int *)(param_1 + 0x708) == 0) || (*(int *)(param_1 + 0x708) == 1)) &&
     (*(int *)(param_1 + 0x70c) == 0)) {
    FUN_00954b10(param_1);
    FUN_00954b30(param_1);
    (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,(uint *)(param_1 + 0xd00));
    uVar14 = *(uint *)(param_1 + 0xd00);
    puVar7 = (undefined1 *)(uVar14 & 0xfffffffc);
    iVar9 = uVar14 - (int)puVar7;
    iVar10 = iVar9 * 8;
    uVar12 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]) <<
             ((byte)iVar10 & 0x1f);
    uVar14 = CONCAT31(CONCAT21(CONCAT11(puVar7[4],puVar7[5]),puVar7[6]),puVar7[7]);
    if (iVar10 == 0) {
      *(uint *)(param_1 + 0x5b8) = uVar12;
    }
    else {
      *(uint *)(param_1 + 0x5b8) = uVar14 >> ((char)iVar9 * -8 + 0x20U & 0x1f) | uVar12;
      uVar14 = uVar14 << ((byte)iVar10 & 0x1f);
    }
    uVar12 = CONCAT31(CONCAT21(CONCAT11(puVar7[8],puVar7[9]),puVar7[10]),puVar7[0xb]);
    puVar8 = puVar7 + 0xc;
    if (0xaf0 < *(uint *)(param_1 + 0x6c8)) {
      if (iVar10 < 0x1d) {
        iVar10 = iVar10 + 3;
        *(uint *)(param_1 + 0x5bc) = uVar14 >> 0x1d;
        uVar14 = uVar14 * 8;
      }
      else {
        iVar10 = iVar10 + -0x1d;
        if (iVar10 == 0) {
          *(uint *)(param_1 + 0x5bc) = uVar14 >> 0x1d;
        }
        else {
          *(uint *)(param_1 + 0x5bc) = (uVar12 >> (3 - (byte)iVar10 & 0x1f) | uVar14) >> 0x1d;
          uVar12 = uVar12 << ((byte)iVar10 & 0x1f);
        }
        uVar5 = *puVar8;
        puVar8 = puVar7 + 0x10;
        uVar14 = uVar12;
        uVar12 = CONCAT31(CONCAT21(CONCAT11(uVar5,puVar7[0xd]),puVar7[0xe]),puVar7[0xf]);
      }
    }
    param_1 = uVar12;
    if (*(int *)(iVar6 + 0x710) == 1) {
      if (*(int *)(iVar6 + 0x288) == 0) {
        if (iVar10 < 0x19) {
          iVar10 = iVar10 + 7;
          *(uint *)(iVar6 + 0x5c0) = uVar14 >> 0x19;
          uVar14 = uVar14 << 7;
        }
        else {
          iVar10 = iVar10 + -0x19;
          if (iVar10 == 0) {
            *(uint *)(iVar6 + 0x5c0) = uVar14 >> 0x19;
          }
          else {
            *(uint *)(iVar6 + 0x5c0) = (param_1 >> (7 - (byte)iVar10 & 0x1f) | uVar14) >> 0x19;
            param_1 = param_1 << ((byte)iVar10 & 0x1f);
          }
          uVar5 = *puVar8;
          puVar7 = puVar8 + 1;
          puVar1 = puVar8 + 2;
          puVar2 = puVar8 + 3;
          puVar8 = puVar8 + 4;
          uVar14 = param_1;
          param_1 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar7),*puVar1),*puVar2);
        }
      }
    }
    if (iVar10 < 0x1b) {
      iVar10 = iVar10 + 5;
      *(uint *)(iVar6 + 0x5c4) = uVar14 >> 0x1b;
      uVar14 = uVar14 << 5;
    }
    else {
      iVar10 = iVar10 + -0x1b;
      if (iVar10 == 0) {
        *(uint *)(iVar6 + 0x5c4) = uVar14 >> 0x1b;
      }
      else {
        *(uint *)(iVar6 + 0x5c4) = (param_1 >> (5 - (byte)iVar10 & 0x1f) | uVar14) >> 0x1b;
        param_1 = param_1 << ((byte)iVar10 & 0x1f);
      }
      uVar5 = *puVar8;
      puVar7 = puVar8 + 1;
      puVar1 = puVar8 + 2;
      puVar2 = puVar8 + 3;
      puVar8 = puVar8 + 4;
      uVar14 = param_1;
      param_1 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar7),*puVar1),*puVar2);
    }
    *(undefined *)(iVar6 + 0x774) =
         (&DAT_0185e410)[*(int *)(iVar6 + 0x5c4) + *(int *)(iVar6 + 0x328) * 0x20];
    if ((int)uVar14 < 0) {
      if (iVar10 < 0x1f) {
        iVar10 = iVar10 + 1;
        *(uint *)(iVar6 + 0x5c8) = uVar14 >> 0x1f;
        uVar14 = uVar14 * 2;
      }
      else {
        iVar10 = iVar10 + -0x1f;
        if (iVar10 == 0) {
          *(uint *)(iVar6 + 0x5c8) = uVar14 >> 0x1f;
        }
        else {
          *(uint *)(iVar6 + 0x5c8) = (param_1 >> (1 - (byte)iVar10 & 0x1f) | uVar14) >> 0x1f;
          param_1 = param_1 << ((byte)iVar10 & 0x1f);
        }
        uVar5 = *puVar8;
        puVar7 = puVar8 + 1;
        puVar1 = puVar8 + 2;
        puVar2 = puVar8 + 3;
        puVar8 = puVar8 + 4;
        uVar14 = param_1;
        param_1 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar7),*puVar1),*puVar2);
      }
      if (iVar10 < 0x1f) {
        iVar10 = iVar10 + 1;
        *(uint *)(iVar6 + 0x5cc) = uVar14 >> 0x1f;
        uVar14 = uVar14 * 2;
      }
      else {
        iVar10 = iVar10 + -0x1f;
        if (iVar10 == 0) {
          *(uint *)(iVar6 + 0x5cc) = uVar14 >> 0x1f;
        }
        else {
          *(uint *)(iVar6 + 0x5cc) = (param_1 >> (1 - (byte)iVar10 & 0x1f) | uVar14) >> 0x1f;
          param_1 = param_1 << ((byte)iVar10 & 0x1f);
        }
        uVar5 = *puVar8;
        puVar7 = puVar8 + 1;
        puVar1 = puVar8 + 2;
        puVar2 = puVar8 + 3;
        puVar8 = puVar8 + 4;
        uVar14 = param_1;
        param_1 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar7),*puVar1),*puVar2);
      }
      if (iVar10 < 0x19) {
        iVar10 = iVar10 + 7;
        *(uint *)(iVar6 + 0x5d0) = uVar14 >> 0x19;
        uVar14 = uVar14 << 7;
        uVar12 = param_1;
      }
      else {
        iVar10 = iVar10 + -0x19;
        if (iVar10 == 0) {
          *(uint *)(iVar6 + 0x5d0) = uVar14 >> 0x19;
        }
        else {
          *(uint *)(iVar6 + 0x5d0) = (param_1 >> (7 - (byte)iVar10 & 0x1f) | uVar14) >> 0x19;
          param_1 = param_1 << ((byte)iVar10 & 0x1f);
        }
        uVar12 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar8[1]),puVar8[2]),puVar8[3]);
        puVar8 = puVar8 + 4;
        uVar14 = param_1;
        param_1 = uVar12;
      }
      while ((int)uVar14 < 0) {
        if (iVar10 < 0x1f) {
          iVar10 = iVar10 + 1;
          *(uint *)(iVar6 + 0x5d4) = uVar14 >> 0x1f;
          uVar14 = uVar14 * 2;
        }
        else {
          iVar10 = iVar10 + -0x1f;
          if (iVar10 == 0) {
            *(uint *)(iVar6 + 0x5d4) = uVar14 >> 0x1f;
            uVar14 = uVar12;
          }
          else {
            *(uint *)(iVar6 + 0x5d4) = (uVar12 >> (1 - (byte)iVar10 & 0x1f) | uVar14) >> 0x1f;
            uVar14 = param_1 << ((byte)iVar10 & 0x1f);
          }
          uVar12 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar8[1]),puVar8[2]),puVar8[3]);
          puVar8 = puVar8 + 4;
          param_1 = uVar12;
        }
        if (iVar10 < 0x18) {
          iVar10 = iVar10 + 8;
          *(uint *)(iVar6 + 0x5d8) = uVar14 >> 0x18;
          uVar14 = uVar14 << 8;
        }
        else {
          iVar10 = iVar10 + -0x18;
          if (iVar10 == 0) {
            *(uint *)(iVar6 + 0x5d8) = uVar14 >> 0x18;
          }
          else {
            *(uint *)(iVar6 + 0x5d8) = (uVar12 >> (8 - (byte)iVar10 & 0x1f) | uVar14) >> 0x18;
            uVar12 = param_1 << ((byte)iVar10 & 0x1f);
          }
          param_1 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar8[1]),puVar8[2]),puVar8[3]);
          puVar8 = puVar8 + 4;
          uVar14 = uVar12;
          uVar12 = param_1;
        }
      }
    }
    else {
      uVar12 = param_1;
    }
    if (iVar10 < 0x1f) {
      uVar11 = iVar10 + 1;
      *(uint *)(iVar6 + 0x5d4) = uVar14 >> 0x1f;
      uVar12 = uVar14 * 2;
    }
    else {
      uVar11 = iVar10 - 0x1f;
      if (uVar11 == 0) {
        *(uint *)(iVar6 + 0x5d4) = uVar14 >> 0x1f;
      }
      else {
        *(uint *)(iVar6 + 0x5d4) = (uVar12 >> (1 - (byte)uVar11 & 0x1f) | uVar14) >> 0x1f;
        uVar12 = param_1 << ((byte)uVar11 & 0x1f);
      }
      param_1 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar8[1]),puVar8[2]),puVar8[3]);
      puVar8 = puVar8 + 4;
    }
    uVar14 = *(uint *)(iVar6 + 0x5b8) & 0xff;
    *(uint *)(iVar6 + 0x6ec) = uVar14;
    if (*(uint *)(iVar6 + 0x6c8) < 0xaf1) {
      iVar10 = uVar14 - 1;
    }
    else {
      iVar10 = *(int *)(iVar6 + 0x5bc) * 0x80 + -1 + uVar14;
    }
    iVar9 = *(int *)(iVar6 + 0x6cc);
    *(int *)(iVar6 + 0x6f4) = iVar10;
    local_8 = iVar10 * iVar9 - 1;
    *(uint *)(iVar6 + 0x6f0) = local_8;
    if (((iVar9 == 0) || (*(int *)(iVar6 + 0x6d0) == 0)) ||
       ((int)local_8 < *(int *)(iVar6 + 0x6d0) * iVar9)) {
      do {
        local_8 = uVar11 & 7;
        if (*(int *)(iVar6 + 0xd04) -
            (int)(puVar8 + (((int)((uVar11 - local_8) + 7) >> 3) - *(int *)(iVar6 + 0xd00)) + -8) <
            0x801) {
          puVar3 = (uint *)(iVar6 + 0xd00);
          FUN_0095f4e0(puVar3,puVar8 + (((int)((uVar11 - local_8) + 7) >> 3) -
                                       *(int *)(iVar6 + 0xd00)) + -8,puVar3,local_10);
          (**(code **)(*param_2 + 0x20))(param_2,0,puVar3);
          (**(code **)(*param_2 + 0x1c))(param_2,1,local_10);
          (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,puVar3);
          puVar7 = (undefined1 *)(*puVar3 & 0xfffffffc);
          iVar10 = (*puVar3 - (int)puVar7) * 8;
          param_1 = CONCAT31(CONCAT21(CONCAT11(puVar7[4],puVar7[5]),puVar7[6]),puVar7[7]);
          uVar11 = iVar10 + local_8;
          puVar8 = puVar7 + 8;
          if ((int)uVar11 < 0x20) {
            uVar12 = (CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]) <<
                     ((byte)iVar10 & 0x1f)) << ((byte)local_8 & 0x1f);
          }
          else {
            uVar11 = uVar11 - 0x20;
            uVar12 = param_1 << ((byte)uVar11 & 0x1f);
            param_1 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar7[9]),puVar7[10]),puVar7[0xb]);
            puVar8 = puVar7 + 0xc;
          }
        }
        *(uint *)(iVar6 + 0xc58) = uVar12;
        *(uint *)(iVar6 + 0xc5c) = param_1;
        *(uint *)(iVar6 + 0xc54) = uVar11;
        *(undefined1 **)(iVar6 + 0xc60) = puVar8;
        iVar10 = FUN_00954ed0(iVar6);
        if (iVar10 == 0) {
          (**(code **)(iVar6 + 0x1b24))(iVar6);
          FUN_009823b0(iVar6);
        }
        param_1 = *(uint *)(iVar6 + 0xc5c);
        uVar12 = *(uint *)(iVar6 + 0xc58);
        puVar8 = *(undefined1 **)(iVar6 + 0xc60);
        uVar11 = *(uint *)(iVar6 + 0xc54);
        if ((iVar10 != 0) || (*(int *)(iVar6 + 0x1b20) != 0)) break;
        local_8 = uVar12 >> 9;
        uVar14 = local_8;
        if (9 < (int)uVar11) {
          uVar14 = local_8 | param_1 >> (0x29U - (char)uVar11 & 0x1f);
        }
      } while (uVar14 != 0);
      uVar13 = 0;
      if (((*(int *)(iVar6 + 0x6cc) != 0) && (*(int *)(iVar6 + 0x6d0) != 0)) &&
         (*(int *)(iVar6 + 0x6f0) != *(int *)(iVar6 + 0x6d0) * *(int *)(iVar6 + 0x6cc) + -1)) {
        uVar13 = 1;
      }
      *(undefined4 *)(iVar6 + 0x708) = uVar13;
      *(undefined4 *)(iVar6 + 0x70c) = 0;
    }
    else {
      *(int *)(iVar6 + 0xce0) = *(int *)(iVar6 + 0xce0) + 1;
    }
    piVar4 = (int *)(iVar6 + 0xd00);
    FUN_0095f4e0(piVar4,puVar8 + (((int)(uVar11 + 7) >> 3) - *piVar4) + -8,piVar4,local_10);
    (**(code **)(*param_2 + 0x20))(param_2,0,piVar4);
    (**(code **)(*param_2 + 0x1c))(param_2,1,local_10);
    if (*(int *)(iVar6 + 0xb80) == 0) {
      return;
    }
  }
  *(int *)(iVar6 + 0xce0) = *(int *)(iVar6 + 0xce0) + 1;
  return;
}

