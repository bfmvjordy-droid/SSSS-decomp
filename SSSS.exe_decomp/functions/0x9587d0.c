// rea decompile_all
// name: FUN_009587d0
// address: 0x9587d0
// body: available
// range: 0x9587d0-0x958ee5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009587d0(uint param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  short sVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 local_1c [8];
  uint local_14;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  iVar7 = param_1;
  puVar3 = (uint *)(param_1 + 0x1628);
  local_14 = 1;
  local_10 = puVar3;
  (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,puVar3);
  puVar13 = (undefined1 *)(*puVar3 & 0xfffffffc);
  iVar10 = (*puVar3 - (int)puVar13) * 8;
  local_8 = CONCAT31(CONCAT21(CONCAT11(puVar13[4],puVar13[5]),puVar13[6]),puVar13[7]);
  uVar12 = iVar10 + *(int *)(param_1 + 0x1630);
  puVar14 = puVar13 + 8;
  if ((int)uVar12 < 0x20) {
    param_1 = (CONCAT31(CONCAT21(CONCAT11(*puVar13,puVar13[1]),puVar13[2]),puVar13[3]) <<
              ((byte)iVar10 & 0x1f)) << ((byte)*(int *)(param_1 + 0x1630) & 0x1f);
  }
  else {
    uVar12 = uVar12 - 0x20;
    param_1 = local_8 << ((byte)uVar12 & 0x1f);
    local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar14,puVar13[9]),puVar13[10]),puVar13[0xb]);
    puVar14 = puVar13 + 0xc;
  }
  while( true ) {
    uVar8 = param_1 >> 9;
    if (9 < (int)uVar12) {
      uVar8 = uVar8 | local_8 >> (0x29U - (char)uVar12 & 0x1f);
    }
    if (uVar8 == 0) break;
    local_c = *(uint *)(iVar7 + 0x15d4);
    while( true ) {
      do {
        uVar8 = param_1 >> 0x15;
        if (0x15 < (int)uVar12) {
          uVar8 = uVar8 | local_8 >> (0x35U - (char)uVar12 & 0x1f);
        }
        if ((uVar8 & 0xffffff80) == 0) {
          sVar5 = *(short *)(DAT_026baa30 + uVar8 * 2);
        }
        else {
          sVar5 = *(short *)(DAT_026baa2c + (uVar8 >> 6) * 2);
        }
        uVar8 = (uint)sVar5;
        uVar12 = uVar12 + (uVar8 & 0xf);
        if ((int)uVar12 < 0x20) {
          param_1 = param_1 << (sbyte)(uVar8 & 0xf);
        }
        else {
          uVar12 = uVar12 - 0x20;
          param_1 = local_8 << ((byte)uVar12 & 0x1f);
          local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar14,puVar14[1]),puVar14[2]),puVar14[3]);
          puVar14 = puVar14 + 4;
        }
        uVar9 = (uVar8 >> 2 & 0xff) >> 2;
      } while (uVar9 == 0x22);
      if (uVar9 != 0x23) break;
      *(int *)(iVar7 + 0x15d4) = *(int *)(iVar7 + 0x15d4) + 0x21;
    }
    if (uVar9 == 0x24) break;
    *(int *)(iVar7 + 0x15d4) = *(int *)(iVar7 + 0x15d4) + uVar9;
    *(uint *)(iVar7 + 0x15e4) = uVar8 >> 10;
    if (*(int *)(iVar7 + 0x15e0) < *(int *)(iVar7 + 0x15d4)) break;
    local_c = *(int *)(iVar7 + 0x15d4) - local_c;
    *(int *)(iVar7 + 0x15dc) = *(int *)(iVar7 + 0x15dc) + local_c;
    iVar10 = *(int *)(iVar7 + 0x15dc);
    if (*(int *)(iVar7 + 0x1464) <= iVar10) {
      iVar11 = *(int *)(iVar7 + 0x15d8);
      do {
        iVar10 = iVar10 - *(int *)(iVar7 + 0x1464);
        iVar11 = iVar11 + 1;
        *(int *)(iVar7 + 0x15dc) = iVar10;
        *(int *)(iVar7 + 0x15d8) = iVar11;
      } while (*(int *)(iVar7 + 0x1464) <= iVar10);
    }
    if (local_c == 0xfffffffe) break;
    if ((local_14 == 0) && (1 < local_c)) {
      (**(code **)(iVar7 + 0x1560))(iVar7,local_c);
      FUN_009585f0(iVar7);
      FUN_0095cd80(iVar7);
    }
    (**(code **)(iVar7 + 0x1698))(iVar7);
    if ((*(byte *)(iVar7 + 0x15e4) & 0x20) == 0) {
      local_c = param_1 >> 0x1a;
      uVar8 = local_c;
      if (0x1a < (int)uVar12) {
        uVar8 = local_c | local_8 >> (0x3aU - (char)uVar12 & 0x1f);
      }
      sVar5 = *(short *)(DAT_026baa44 + uVar8 * 2);
      uVar12 = uVar12 + ((int)sVar5 & 0xffU);
      *(uint *)(iVar7 + 0x15e4) = (uint)(int)sVar5 >> 8;
      if ((int)uVar12 < 0x20) {
        param_1 = param_1 << ((byte)sVar5 & 0x1f);
      }
      else {
        uVar12 = uVar12 - 0x20;
        param_1 = local_8 << ((byte)uVar12 & 0x1f);
        local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar14,puVar14[1]),puVar14[2]),puVar14[3]);
        puVar14 = puVar14 + 4;
      }
    }
    if ((*(byte *)(iVar7 + 0x15e4) & 0x10) != 0) {
      if ((int)uVar12 < 0x1b) {
        uVar12 = uVar12 + 5;
        uVar8 = param_1;
        param_1 = param_1 << 5;
      }
      else {
        uVar12 = uVar12 - 0x1b;
        if (uVar12 != 0) {
          param_1 = local_8 >> (5 - (byte)uVar12 & 0x1f) | param_1;
          local_8 = local_8 << ((byte)uVar12 & 0x1f);
        }
        puVar13 = puVar14 + 1;
        uVar4 = *puVar14;
        puVar1 = puVar14 + 2;
        puVar2 = puVar14 + 3;
        puVar14 = puVar14 + 4;
        uVar8 = param_1;
        param_1 = local_8;
        local_8 = CONCAT31(CONCAT21(CONCAT11(uVar4,*puVar13),*puVar1),*puVar2);
      }
      *(uint *)(iVar7 + 0x1588) = uVar8 >> 0x1b;
    }
    uVar8 = local_8;
    if ((*(byte *)(iVar7 + 0x15e4) & 8) != 0) {
      *(uint *)(iVar7 + 0x1284) = local_8;
      *(undefined1 **)(iVar7 + 0x128c) = puVar14;
      *(uint *)(iVar7 + 0x1280) = param_1;
      *(uint *)(iVar7 + 0x1288) = uVar12;
      local_14 = FUN_00958610(iVar7,iVar7 + 0x158c,iVar7 + 0x15a4,iVar7 + 0x159c);
      iVar10 = FUN_00958610(iVar7,iVar7 + 0x158c,iVar7 + 0x15a8,iVar7 + 0x15a0);
      param_1 = *(uint *)(iVar7 + 0x1280);
      uVar8 = *(uint *)(iVar7 + 0x1284);
      uVar12 = *(uint *)(iVar7 + 0x1288);
      puVar14 = *(undefined1 **)(iVar7 + 0x128c);
      if (iVar10 != 0 || local_14 != 0) break;
    }
    if ((*(byte *)(iVar7 + 0x15e4) & 4) != 0) {
      *(uint *)(iVar7 + 0x1284) = uVar8;
      *(undefined1 **)(iVar7 + 0x128c) = puVar14;
      *(uint *)(iVar7 + 0x1280) = param_1;
      *(uint *)(iVar7 + 0x1288) = uVar12;
      local_14 = FUN_00958610(iVar7,iVar7 + 0x15b0,iVar7 + 0x15c8,iVar7 + 0x15c0);
      iVar10 = FUN_00958610(iVar7,iVar7 + 0x15b0,iVar7 + 0x15cc,iVar7 + 0x15c4);
      param_1 = *(uint *)(iVar7 + 0x1280);
      uVar8 = *(uint *)(iVar7 + 0x1284);
      uVar12 = *(uint *)(iVar7 + 0x1288);
      puVar14 = *(undefined1 **)(iVar7 + 0x128c);
      if (iVar10 != 0 || local_14 != 0) break;
    }
    local_14 = *(uint *)(iVar7 + 0x15e4);
    if ((local_14 & 2) == 0) {
      *(undefined4 *)(iVar7 + 0x15e8) = 0;
    }
    else {
      local_c = param_1 >> 0x17;
      uVar9 = local_c;
      if (0x17 < (int)uVar12) {
        uVar9 = local_c | uVar8 >> (0x37U - (char)uVar12 & 0x1f);
      }
      sVar5 = *(short *)(DAT_026baa50 + uVar9 * 2);
      uVar12 = uVar12 + ((int)sVar5 & 0xffU);
      *(uint *)(iVar7 + 0x15e8) = ((int)sVar5 & 0xfffffff0U) << 0x10;
      if ((int)uVar12 < 0x20) {
        param_1 = param_1 << ((byte)sVar5 & 0x1f);
      }
      else {
        uVar12 = uVar12 - 0x20;
        param_1 = uVar8 << ((byte)uVar12 & 0x1f);
        uVar8 = CONCAT31(CONCAT21(CONCAT11(*puVar14,puVar14[1]),puVar14[2]),puVar14[3]);
        puVar14 = puVar14 + 4;
        local_8 = uVar8;
      }
    }
    *(uint *)(iVar7 + 0x1280) = param_1;
    *(uint *)(iVar7 + 0x1284) = uVar8;
    *(uint *)(iVar7 + 0x1288) = uVar12;
    *(undefined1 **)(iVar7 + 0x128c) = puVar14;
    if ((local_14 & 1) == 0) {
      pcVar6 = *(code **)(iVar7 + 0x1570 + ((int)local_14 >> 2 & 3U) * 4);
      *(code **)(iVar7 + 0x1570) = pcVar6;
      if (*(int *)(iVar7 + 0x15e8) != 0) {
        (**(code **)(iVar7 + 0x1568))(iVar7);
      }
      (*pcVar6)(iVar7);
      FUN_009585f0(iVar7);
    }
    else {
      (**(code **)(iVar7 + 0x1564))(iVar7);
      (**(code **)(iVar7 + 0x156c))(iVar7);
      FUN_009585d0(iVar7 + 0x158c);
      FUN_009585d0(iVar7 + 0x15b0);
    }
    if ((*(int *)(iVar7 + 0x16b4) != 0) || (*(int *)(iVar7 + 0x1620) != 0)) break;
    *(int *)(iVar7 + 0x1644) = *(int *)(iVar7 + 0x1644) + -1;
    if (*(int *)(iVar7 + 0x1644) < 1) {
      *(undefined4 *)(iVar7 + 0x1644) = *(undefined4 *)(iVar7 + 0x1450);
      (**(code **)(iVar7 + 0x1454))(*(undefined4 *)(iVar7 + 0x1458));
    }
    local_8 = *(uint *)(iVar7 + 0x1284);
    uVar12 = *(uint *)(iVar7 + 0x1288);
    param_1 = *(uint *)(iVar7 + 0x1280);
    puVar14 = *(undefined1 **)(iVar7 + 0x128c);
    local_14 = uVar12 & 7;
    if (*(int *)(iVar7 + 0x162c) -
        (int)(puVar14 + (((int)((uVar12 - local_14) + 7) >> 3) - *local_10) + -8) < 0x801) {
      FUN_0095f4e0(local_10,puVar14 + (((int)((uVar12 - local_14) + 7) >> 3) - *local_10) + -8,
                   local_10,local_1c);
      puVar3 = local_10;
      (**(code **)(*param_2 + 0x20))(param_2,0,local_10);
      (**(code **)(*param_2 + 0x1c))(param_2,1,local_1c);
      (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,puVar3);
      uVar12 = *puVar3;
      puVar13 = (undefined1 *)(uVar12 & 0xfffffffc);
      iVar10 = (uVar12 - (int)puVar13) * 8;
      local_8 = CONCAT31(CONCAT21(CONCAT11(puVar13[4],puVar13[5]),puVar13[6]),puVar13[7]);
      uVar12 = iVar10 + local_14;
      puVar14 = puVar13 + 8;
      if ((int)uVar12 < 0x20) {
        param_1 = (CONCAT31(CONCAT21(CONCAT11(*puVar13,puVar13[1]),puVar13[2]),puVar13[3]) <<
                  ((byte)iVar10 & 0x1f)) << ((byte)local_14 & 0x1f);
        goto LAB_00958e93;
      }
      uVar12 = uVar12 - 0x20;
      param_1 = local_8 << ((byte)uVar12 & 0x1f);
      local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar14,puVar13[9]),puVar13[10]),puVar13[0xb]);
      puVar14 = puVar13 + 0xc;
      local_14 = 0;
    }
    else {
LAB_00958e93:
      local_14 = 0;
    }
  }
  puVar3 = local_10;
  FUN_0095f4e0(local_10,puVar14 + (((int)(uVar12 + 7) >> 3) - *local_10) + -8,local_10,local_1c);
  (**(code **)(*param_2 + 0x20))(param_2,0,puVar3);
  (**(code **)(*param_2 + 0x1c))(param_2,1,local_1c);
  FUN_0094aed0(param_2);
  return;
}

