// rea decompile_all
// name: FUN_00958160
// address: 0x958160
// body: available
// range: 0x958160-0x9585c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00958160(uint param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 local_1c [8];
  uint local_14;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  iVar5 = param_1;
  puVar3 = (uint *)(param_1 + 0x1628);
  local_c = puVar3;
  (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,puVar3);
  puVar10 = (undefined1 *)(*puVar3 & 0xfffffffc);
  iVar8 = (*puVar3 - (int)puVar10) * 8;
  iVar6 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]) <<
          ((byte)iVar8 & 0x1f);
  uVar9 = CONCAT31(CONCAT21(CONCAT11(puVar10[4],puVar10[5]),puVar10[6]),puVar10[7]);
  uVar12 = iVar8 + *(uint *)(param_1 + 0x1630);
  puVar11 = puVar10 + 8;
  uVar7 = *(uint *)(param_1 + 0x1630);
  param_1 = uVar9;
  if ((int)uVar12 < 0x20) goto LAB_0095857b;
  uVar12 = uVar12 - 0x20;
  uVar9 = uVar9 << ((byte)uVar12 & 0x1f);
  param_1 = CONCAT31(CONCAT21(CONCAT11(*puVar11,puVar10[9]),puVar10[10]),puVar10[0xb]);
  puVar11 = puVar10 + 0xc;
  while( true ) {
    local_8 = uVar9 >> 9;
    uVar7 = local_8;
    if (9 < (int)uVar12) {
      uVar7 = local_8 | param_1 >> (0x29U - (char)uVar12 & 0x1f);
    }
    if (uVar7 == 0) break;
    local_14 = *(uint *)(iVar5 + 0x15d4);
    while( true ) {
      do {
        local_10 = uVar9 >> 0x14;
        uVar7 = local_10;
        if (0x14 < (int)uVar12) {
          uVar7 = local_10 | param_1 >> (0x34U - (char)uVar12 & 0x1f);
        }
        if ((uVar7 & 0xffffff00) == 0) {
          iVar8 = DAT_026baa58;
        }
        else {
          uVar7 = uVar7 >> 6;
          iVar8 = DAT_026baa38;
        }
        local_8 = (uint)*(short *)(iVar8 + uVar7 * 2);
        uVar12 = uVar12 + (local_8 & 0xf);
        if ((int)uVar12 < 0x20) {
          uVar9 = uVar9 << (sbyte)(local_8 & 0xf);
        }
        else {
          uVar12 = uVar12 - 0x20;
          uVar9 = param_1 << ((byte)uVar12 & 0x1f);
          param_1 = CONCAT31(CONCAT21(CONCAT11(*puVar11,puVar11[1]),puVar11[2]),puVar11[3]);
          puVar11 = puVar11 + 4;
        }
        uVar7 = (local_8 >> 2 & 0xff) >> 2;
      } while (uVar7 == 0x22);
      if (uVar7 != 0x23) break;
      *(int *)(iVar5 + 0x15d4) = *(int *)(iVar5 + 0x15d4) + 0x21;
    }
    if (uVar7 == 0x24) break;
    *(int *)(iVar5 + 0x15d4) = *(int *)(iVar5 + 0x15d4) + uVar7;
    *(uint *)(iVar5 + 0x15e4) = local_8 >> 10;
    if (*(int *)(iVar5 + 0x15e0) < *(int *)(iVar5 + 0x15d4)) break;
    local_8 = *(int *)(iVar5 + 0x15d4) - local_14;
    *(int *)(iVar5 + 0x15dc) = *(int *)(iVar5 + 0x15dc) + local_8;
    iVar8 = *(int *)(iVar5 + 0x15dc);
    if (*(int *)(iVar5 + 0x1464) <= iVar8) {
      local_10 = *(uint *)(iVar5 + 0x15d8);
      do {
        iVar8 = iVar8 - *(int *)(iVar5 + 0x1464);
        local_10 = local_10 + 1;
        *(int *)(iVar5 + 0x15dc) = iVar8;
        *(uint *)(iVar5 + 0x15d8) = local_10;
      } while (*(int *)(iVar5 + 0x1464) <= iVar8);
    }
    if (local_8 == 0xfffffffe) break;
    if ((*(byte *)(iVar5 + 0x15e4) & 0x10) != 0) {
      if ((int)uVar12 < 0x1b) {
        uVar12 = uVar12 + 5;
        uVar7 = uVar9 >> 0x1b;
        uVar9 = uVar9 << 5;
      }
      else {
        uVar12 = uVar12 - 0x1b;
        if (uVar12 != 0) {
          uVar9 = param_1 >> (5 - (byte)uVar12 & 0x1f) | uVar9;
          param_1 = param_1 << ((byte)uVar12 & 0x1f);
        }
        local_8 = uVar9 >> 0x1b;
        uVar4 = *puVar11;
        puVar10 = puVar11 + 1;
        puVar1 = puVar11 + 2;
        puVar2 = puVar11 + 3;
        puVar11 = puVar11 + 4;
        uVar9 = param_1;
        uVar7 = local_8;
        param_1 = CONCAT31(CONCAT21(CONCAT11(uVar4,*puVar10),*puVar1),*puVar2);
      }
      *(uint *)(iVar5 + 0x1588) = uVar7;
    }
    *(uint *)(iVar5 + 0x1280) = uVar9;
    *(uint *)(iVar5 + 0x1284) = param_1;
    *(uint *)(iVar5 + 0x1288) = uVar12;
    *(undefined1 **)(iVar5 + 0x128c) = puVar11;
    (**(code **)(iVar5 + 0x1698))(iVar5);
    (**(code **)(iVar5 + 0x1564))(iVar5);
    (**(code **)(iVar5 + 0x156c))(iVar5);
    if ((*(int *)(iVar5 + 0x16b4) != 0) || (*(int *)(iVar5 + 0x1620) != 0)) break;
    *(int *)(iVar5 + 0x1644) = *(int *)(iVar5 + 0x1644) + -1;
    if (*(int *)(iVar5 + 0x1644) < 1) {
      *(undefined4 *)(iVar5 + 0x1644) = *(undefined4 *)(iVar5 + 0x1450);
      (**(code **)(iVar5 + 0x1454))(*(undefined4 *)(iVar5 + 0x1458));
    }
    puVar3 = local_c;
    param_1 = *(uint *)(iVar5 + 0x1284);
    uVar12 = *(uint *)(iVar5 + 0x1288);
    puVar11 = *(undefined1 **)(iVar5 + 0x128c);
    uVar9 = *(uint *)(iVar5 + 0x1280);
    local_14 = uVar12 & 7;
    if (*(int *)(iVar5 + 0x162c) -
        (int)(puVar11 + (((int)((uVar12 - local_14) + 7) >> 3) - *local_c) + -8) < 0x801) {
      FUN_0095f4e0(local_c,puVar11 + (((int)((uVar12 - local_14) + 7) >> 3) - *local_c) + -8,local_c
                   ,local_1c);
      (**(code **)(*param_2 + 0x20))(param_2,0,puVar3);
      (**(code **)(*param_2 + 0x1c))(param_2,1,local_1c);
      (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,puVar3);
      puVar10 = (undefined1 *)(*puVar3 & 0xfffffffc);
      iVar8 = (*puVar3 - (int)puVar10) * 8;
      iVar6 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]) <<
              ((byte)iVar8 & 0x1f);
      param_1 = CONCAT31(CONCAT21(CONCAT11(puVar10[4],puVar10[5]),puVar10[6]),puVar10[7]);
      uVar12 = iVar8 + local_14;
      puVar11 = puVar10 + 8;
      uVar7 = local_14;
      if ((int)uVar12 < 0x20) {
LAB_0095857b:
        uVar9 = iVar6 << ((byte)uVar7 & 0x1f);
      }
      else {
        uVar12 = uVar12 - 0x20;
        uVar9 = param_1 << ((byte)uVar12 & 0x1f);
        param_1 = CONCAT31(CONCAT21(CONCAT11(*puVar11,puVar10[9]),puVar10[10]),puVar10[0xb]);
        puVar11 = puVar10 + 0xc;
      }
    }
  }
  puVar3 = local_c;
  FUN_0095f4e0(local_c,puVar11 + (((int)(uVar12 + 7) >> 3) - *local_c) + -8,local_c,local_1c);
  (**(code **)(*param_2 + 0x20))(param_2,0,puVar3);
  (**(code **)(*param_2 + 0x1c))(param_2,1,local_1c);
  FUN_0094aed0(param_2);
  return;
}

