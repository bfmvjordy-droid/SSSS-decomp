// rea decompile_all
// name: FUN_005ee440
// address: 0x5ee440
// body: available
// range: 0x5ee440-0x5ee4cc inclusive
// range: 0x5ee4d0-0x5ee7ea inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ee440(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 local_240 [4];
  short local_230 [268];
  undefined4 *local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  puVar6 = (undefined4 *)(in_ECX + 0x130);
  local_10 = (undefined4 *)0x4;
  do {
    puVar6[-8] = 0;
    *puVar6 = 0;
    FUN_004134e0(0,0,0,0x3f800000);
    FUN_004134e0(0,0,0,0x3f800000);
    puVar6 = puVar6 + 1;
    local_10 = (undefined4 *)((int)local_10 + -1);
  } while (local_10 != (undefined4 *)0x0);
  local_10 = (undefined4 *)0x0;
  if (*(int *)(in_ECX + 0x9f4) == 0) {
    iVar8 = 0;
    local_8 = 0;
    local_14 = 0;
LAB_005ee4d0:
    iVar10 = local_14;
    iVar2 = FUN_004184a0(local_14);
    iVar7 = 0;
    piVar4 = (int *)(in_ECX + 0x120);
LAB_005ee4e1:
    if (*piVar4 != iVar10) goto code_r0x005ee4e5;
    if (iVar2 == 2) {
      *(undefined4 *)(in_ECX + 0x120 + iVar7 * 4) = 0xffffffff;
      while (iVar8 = iVar7 + 1, iVar8 < 4) {
        FUN_005ee030(iVar7,iVar8,0);
        iVar7 = iVar8;
      }
      goto LAB_005ee5be;
    }
    goto LAB_005ee5c1;
  }
LAB_005ee5ce:
  piVar4 = (int *)FUN_00404d30();
  iVar8 = (**(code **)(*piVar4 + 0xa0))();
  if (iVar8 != 0) {
    FUN_0071ff90();
    iVar8 = 0;
    local_c = (undefined4 *)(in_ECX + 0x10);
    uVar11 = 1;
    do {
      switch(*local_c) {
      case 0:
      case 2:
        uVar5 = FUN_005edbe0(iVar8);
        iVar7 = FUN_0071f8a0(uVar5);
        break;
      case 1:
        uVar5 = FUN_005edbe0(iVar8);
        iVar7 = FUN_0071f880(uVar5);
        break;
      case 3:
        uVar5 = FUN_005edbe0(iVar8);
        iVar7 = FUN_0071f8e0(uVar5);
        break;
      default:
        goto switchD_005ee60a_default;
      }
      if (iVar7 != 0) {
        *(uint *)(in_ECX + 0x110) = *(uint *)(in_ECX + 0x110) | uVar11;
      }
switchD_005ee60a_default:
      uVar5 = FUN_005edbe0(iVar8);
      iVar7 = FUN_0071f880(uVar5);
      if (iVar7 != 0) {
        *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) | uVar11;
        *(undefined4 *)(in_ECX + 0x9e0) = 2;
      }
      local_c = local_c + 1;
      iVar8 = iVar8 + 1;
      uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    } while (iVar8 < 0x10);
    *(int *)(in_ECX + 0x1d0) = local_8;
    iVar8 = FUN_0065c6a0();
    if (iVar8 == 0) {
      local_10 = (undefined4 *)(in_ECX + 0x10);
      local_c = (undefined4 *)(in_ECX + 0x180);
      puVar12 = (uint *)(in_ECX + 0x110);
      local_14 = 0;
      do {
        uVar11 = puVar12[4];
        FUN_00720040(uVar11);
        puVar6 = (undefined4 *)FUN_00720080(uVar11);
        if (puVar6 != (undefined4 *)0x0) {
          local_8 = 0;
          local_18 = local_10;
          do {
            switch(*local_18) {
            case 0:
              uVar5 = puVar6[7];
              break;
            case 1:
              uVar5 = puVar6[6];
              break;
            case 2:
              uVar5 = puVar6[9];
              break;
            case 3:
              uVar5 = puVar6[8];
              break;
            default:
              goto switchD_005ee6f2_default;
            }
            uVar11 = FUN_005edda0(uVar5,local_8,puVar12[0x2c]);
            *puVar12 = *puVar12 | uVar11;
switchD_005ee6f2_default:
            uVar11 = FUN_005edda0(puVar6[6],local_8,puVar12[0x2c]);
            puVar12[8] = puVar12[8] | uVar11;
            iVar8 = FUN_005edda0(puVar6[6],local_8,puVar12[0x2c]);
            if (iVar8 != 0) {
              iVar8 = FUN_005edf60(local_14);
              puVar12[0x234] = (uint)(iVar8 == 0);
            }
            FUN_004134e0(*puVar6,puVar6[1],puVar6[2],0x3f800000);
            FUN_004134e0(puVar6[3],puVar6[4],puVar6[5],0x3f800000);
            local_18 = local_18 + 1;
            local_8 = local_8 + 1;
          } while (local_8 < 0x10);
        }
        local_c = (undefined4 *)((int)local_c + 0x10);
        local_10 = local_10 + 0x10;
        local_14 = local_14 + 1;
        puVar12 = puVar12 + 1;
      } while (local_14 < 4);
    }
  }
  return;
code_r0x005ee4e5:
  iVar7 = iVar7 + 1;
  piVar4 = piVar4 + 1;
  if (3 < iVar7) goto code_r0x005ee4ee;
  goto LAB_005ee4e1;
code_r0x005ee4ee:
  if ((iVar2 == 1) && (iVar8 < 4)) {
    piVar4 = (int *)(in_ECX + 0x120 + iVar8 * 4);
LAB_005ee507:
    if (*piVar4 != -1) goto code_r0x005ee50c;
    *(int *)(in_ECX + 0x120 + iVar8 * 4) = iVar10;
    local_8 = iVar8;
    puVar6 = (undefined4 *)FUN_004184c0(iVar10);
    puVar9 = local_240;
    for (iVar8 = 0x8a; iVar7 = local_8, iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    psVar3 = local_230;
    iVar8 = local_8 * 0x208 - (int)psVar3;
    do {
      sVar1 = *psVar3;
      *(short *)(iVar8 + 0xa04 + in_ECX + (int)psVar3) = sVar1;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    iVar8 = FUN_005edf60(iVar7);
    *(uint *)(in_ECX + 0x9e0 + iVar7 * 4) = (uint)(iVar8 == 0);
    local_8 = iVar7 + 1;
    iVar10 = local_14;
LAB_005ee5be:
    iVar8 = local_8;
  }
LAB_005ee5c1:
  local_14 = iVar10 + 1;
  if (7 < local_14) goto LAB_005ee5ce;
  goto LAB_005ee4d0;
code_r0x005ee50c:
  iVar8 = iVar8 + 1;
  piVar4 = piVar4 + 1;
  if (3 < iVar8) goto code_r0x005ee515;
  goto LAB_005ee507;
code_r0x005ee515:
  local_8 = iVar8;
  goto LAB_005ee5c1;
}

