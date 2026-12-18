// rea decompile_all
// name: FUN_00959320
// address: 0x959320
// body: available
// range: 0x959320-0x9599a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00959320(uint param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint extraout_EDX;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 local_1c [8];
  uint local_14;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  iVar6 = param_1;
  puVar3 = (uint *)(param_1 + 0x1628);
  local_14 = 1;
  local_10 = puVar3;
  (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,puVar3);
  puVar11 = (undefined1 *)(*puVar3 & 0xfffffffc);
  iVar9 = (*puVar3 - (int)puVar11) * 8;
  local_8 = CONCAT31(CONCAT21(CONCAT11(puVar11[4],puVar11[5]),puVar11[6]),puVar11[7]);
  uVar13 = iVar9 + *(int *)(param_1 + 0x1630);
  puVar12 = puVar11 + 8;
  if ((int)uVar13 < 0x20) {
    param_1 = (CONCAT31(CONCAT21(CONCAT11(*puVar11,puVar11[1]),puVar11[2]),puVar11[3]) <<
              ((byte)iVar9 & 0x1f)) << ((byte)*(int *)(param_1 + 0x1630) & 0x1f);
  }
  else {
    uVar13 = uVar13 - 0x20;
    param_1 = local_8 << ((byte)uVar13 & 0x1f);
    local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar12,puVar11[9]),puVar11[10]),puVar11[0xb]);
    puVar12 = puVar11 + 0xc;
  }
  while( true ) {
    uVar7 = param_1 >> 9;
    if (9 < (int)uVar13) {
      uVar7 = uVar7 | local_8 >> (0x29U - (char)uVar13 & 0x1f);
    }
    if (uVar7 == 0) break;
    local_c = *(uint *)(iVar6 + 0x15d4);
    while( true ) {
      do {
        uVar7 = param_1 >> 0x15;
        if (0x15 < (int)uVar13) {
          uVar7 = uVar7 | local_8 >> (0x35U - (char)uVar13 & 0x1f);
        }
        if ((uVar7 & 0xffffff80) == 0) {
          sVar5 = *(short *)(DAT_026baa40 + uVar7 * 2);
        }
        else {
          sVar5 = *(short *)(DAT_026baa3c + (uVar7 >> 6) * 2);
        }
        uVar7 = (uint)sVar5;
        uVar13 = uVar13 + (uVar7 & 0xf);
        if ((int)uVar13 < 0x20) {
          param_1 = param_1 << (sbyte)(uVar7 & 0xf);
        }
        else {
          uVar13 = uVar13 - 0x20;
          param_1 = local_8 << ((byte)uVar13 & 0x1f);
          local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar12,puVar12[1]),puVar12[2]),puVar12[3]);
          puVar12 = puVar12 + 4;
        }
        uVar8 = (uVar7 >> 2 & 0xff) >> 2;
      } while (uVar8 == 0x22);
      if (uVar8 != 0x23) break;
      *(int *)(iVar6 + 0x15d4) = *(int *)(iVar6 + 0x15d4) + 0x21;
    }
    if (uVar8 == 0x24) break;
    *(int *)(iVar6 + 0x15d4) = *(int *)(iVar6 + 0x15d4) + uVar8;
    *(uint *)(iVar6 + 0x15e4) = uVar7 >> 10;
    if (*(int *)(iVar6 + 0x15e0) < *(int *)(iVar6 + 0x15d4)) break;
    local_c = *(int *)(iVar6 + 0x15d4) - local_c;
    *(int *)(iVar6 + 0x15dc) = *(int *)(iVar6 + 0x15dc) + local_c;
    iVar9 = *(int *)(iVar6 + 0x15dc);
    if (*(int *)(iVar6 + 0x1464) <= iVar9) {
      iVar10 = *(int *)(iVar6 + 0x15d8);
      do {
        iVar9 = iVar9 - *(int *)(iVar6 + 0x1464);
        iVar10 = iVar10 + 1;
        *(int *)(iVar6 + 0x15dc) = iVar9;
        *(int *)(iVar6 + 0x15d8) = iVar10;
      } while (*(int *)(iVar6 + 0x1464) <= iVar9);
    }
    if (local_c == 0xfffffffe) break;
    if ((local_14 == 0) && (1 < local_c)) {
      (**(code **)(iVar6 + 0x1560))(iVar6,local_c);
      FUN_009585d0(iVar6 + 0x158c);
      FUN_009585f0(iVar6);
      FUN_0095cd80(iVar6);
    }
    (**(code **)(iVar6 + 0x1698))(iVar6);
    if ((*(byte *)(iVar6 + 0x15e4) & 0x20) == 0) {
      local_c = param_1 >> 0x1b;
      uVar7 = local_c;
      if (0x1b < (int)uVar13) {
        local_14 = local_8 >> (0x3bU - (char)uVar13 & 0x1f);
        uVar7 = local_c | local_14;
      }
      sVar5 = *(short *)(DAT_026baa28 + uVar7 * 2);
      *(uint *)(iVar6 + 0x15e4) = (uint)(int)sVar5 >> 8;
      uVar13 = uVar13 + ((int)sVar5 & 0xffU);
      if ((int)uVar13 < 0x20) {
        param_1 = param_1 << ((byte)sVar5 & 0x1f);
      }
      else {
        uVar13 = uVar13 - 0x20;
        param_1 = local_8 << ((byte)uVar13 & 0x1f);
        local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar12,puVar12[1]),puVar12[2]),puVar12[3]);
        puVar12 = puVar12 + 4;
      }
    }
    if ((*(byte *)(iVar6 + 0x15e4) & 0x10) != 0) {
      if ((int)uVar13 < 0x1b) {
        uVar13 = uVar13 + 5;
        uVar7 = param_1;
        param_1 = param_1 << 5;
      }
      else {
        uVar13 = uVar13 - 0x1b;
        if (uVar13 != 0) {
          param_1 = local_8 >> (5 - (byte)uVar13 & 0x1f) | param_1;
          local_8 = local_8 << ((byte)uVar13 & 0x1f);
        }
        uVar4 = *puVar12;
        puVar11 = puVar12 + 1;
        puVar1 = puVar12 + 2;
        puVar2 = puVar12 + 3;
        puVar12 = puVar12 + 4;
        uVar7 = param_1;
        param_1 = local_8;
        local_8 = CONCAT31(CONCAT21(CONCAT11(uVar4,*puVar11),*puVar1),*puVar2);
      }
      *(uint *)(iVar6 + 0x1588) = uVar7 >> 0x1b;
    }
    if ((*(byte *)(iVar6 + 0x15e4) & 8) == 0) {
      FUN_009585d0(iVar6 + 0x158c);
      uVar7 = extraout_EDX;
    }
    else {
      *(uint *)(iVar6 + 0x1284) = local_8;
      *(undefined1 **)(iVar6 + 0x128c) = puVar12;
      *(uint *)(iVar6 + 0x1280) = param_1;
      *(uint *)(iVar6 + 0x1288) = uVar13;
      local_14 = FUN_00958610(iVar6,iVar6 + 0x158c,iVar6 + 0x15a4,iVar6 + 0x159c);
      iVar9 = FUN_00958610(iVar6,iVar6 + 0x158c,iVar6 + 0x15a8,iVar6 + 0x15a0);
      param_1 = *(uint *)(iVar6 + 0x1280);
      uVar7 = *(uint *)(iVar6 + 0x1284);
      uVar13 = *(uint *)(iVar6 + 0x1288);
      puVar12 = *(undefined1 **)(iVar6 + 0x128c);
      if (iVar9 != 0 || local_14 != 0) break;
    }
    if ((*(byte *)(iVar6 + 0x15e4) & 2) == 0) {
      *(undefined4 *)(iVar6 + 0x15e8) = 0;
    }
    else {
      local_c = param_1 >> 0x17;
      uVar8 = local_c;
      if (0x17 < (int)uVar13) {
        local_14 = uVar7 >> (0x37U - (char)uVar13 & 0x1f);
        uVar8 = local_c | local_14;
      }
      sVar5 = *(short *)(DAT_026baa50 + uVar8 * 2);
      *(uint *)(iVar6 + 0x15e8) = ((int)sVar5 & 0xfffffff0U) << 0x10;
      uVar13 = uVar13 + ((int)sVar5 & 0xffU);
      if ((int)uVar13 < 0x20) {
        param_1 = param_1 << ((byte)sVar5 & 0x1f);
      }
      else {
        uVar13 = uVar13 - 0x20;
        param_1 = uVar7 << ((byte)uVar13 & 0x1f);
        uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar12,puVar12[1]),puVar12[2]),puVar12[3]);
        puVar12 = puVar12 + 4;
        local_8 = uVar7;
      }
    }
    *(uint *)(iVar6 + 0x1280) = param_1;
    *(uint *)(iVar6 + 0x1284) = uVar7;
    *(uint *)(iVar6 + 0x1288) = uVar13;
    *(undefined1 **)(iVar6 + 0x128c) = puVar12;
    if ((*(byte *)(iVar6 + 0x15e4) & 1) == 0) {
      if (*(int *)(iVar6 + 0x15e8) != 0) {
        (**(code **)(iVar6 + 0x1568))(iVar6);
      }
      (**(code **)(iVar6 + 0x1578))(iVar6);
      FUN_009585f0(iVar6);
    }
    else {
      (**(code **)(iVar6 + 0x1564))(iVar6);
      (**(code **)(iVar6 + 0x156c))(iVar6);
    }
    if ((*(int *)(iVar6 + 0x16b4) != 0) || (*(int *)(iVar6 + 0x1620) != 0)) break;
    *(int *)(iVar6 + 0x1644) = *(int *)(iVar6 + 0x1644) + -1;
    if (*(int *)(iVar6 + 0x1644) < 1) {
      *(undefined4 *)(iVar6 + 0x1644) = *(undefined4 *)(iVar6 + 0x1450);
      (**(code **)(iVar6 + 0x1454))(*(undefined4 *)(iVar6 + 0x1458));
    }
    local_8 = *(uint *)(iVar6 + 0x1284);
    uVar13 = *(uint *)(iVar6 + 0x1288);
    param_1 = *(uint *)(iVar6 + 0x1280);
    puVar12 = *(undefined1 **)(iVar6 + 0x128c);
    local_14 = uVar13 & 7;
    if (*(int *)(iVar6 + 0x162c) -
        (int)(puVar12 + (((int)((uVar13 - local_14) + 7) >> 3) - *local_10) + -8) < 0x801) {
      FUN_0095f4e0(local_10,puVar12 + (((int)((uVar13 - local_14) + 7) >> 3) - *local_10) + -8,
                   local_10,local_1c);
      puVar3 = local_10;
      (**(code **)(*param_2 + 0x20))(param_2,0,local_10);
      (**(code **)(*param_2 + 0x1c))(param_2,1,local_1c);
      (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,puVar3);
      uVar13 = *puVar3;
      puVar11 = (undefined1 *)(uVar13 & 0xfffffffc);
      iVar9 = (uVar13 - (int)puVar11) * 8;
      local_8 = CONCAT31(CONCAT21(CONCAT11(puVar11[4],puVar11[5]),puVar11[6]),puVar11[7]);
      uVar13 = iVar9 + local_14;
      puVar12 = puVar11 + 8;
      if ((int)uVar13 < 0x20) {
        param_1 = (CONCAT31(CONCAT21(CONCAT11(*puVar11,puVar11[1]),puVar11[2]),puVar11[3]) <<
                  ((byte)iVar9 & 0x1f)) << ((byte)local_14 & 0x1f);
        goto LAB_00959957;
      }
      uVar13 = uVar13 - 0x20;
      param_1 = local_8 << ((byte)uVar13 & 0x1f);
      local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar12,puVar11[9]),puVar11[10]),puVar11[0xb]);
      puVar12 = puVar11 + 0xc;
      local_14 = 0;
    }
    else {
LAB_00959957:
      local_14 = 0;
    }
  }
  puVar3 = local_10;
  FUN_0095f4e0(local_10,puVar12 + (((int)(uVar13 + 7) >> 3) - *local_10) + -8,local_10,local_1c);
  (**(code **)(*param_2 + 0x20))(param_2,0,puVar3);
  (**(code **)(*param_2 + 0x1c))(param_2,1,local_1c);
  FUN_0094aed0(param_2);
  return;
}

