// rea decompile_all
// name: FUN_0094b180
// address: 0x94b180
// body: available
// range: 0x94b180-0x94b7be inclusive
// range: 0x94b7c0-0x94ba66 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0094b180(int param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 local_14 [4];
  uint *local_10;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x1654) = 1;
  *(undefined4 *)(param_1 + 0x15fc) = 0;
  *(undefined4 *)(param_1 + 0x1634) = 0;
  iVar6 = FUN_0094a5a0();
  *(int *)(iVar6 + 0x1490) = *(int *)(iVar6 + 0x1490) + 1;
  puVar4 = (uint *)(iVar6 + 0x1628);
  *(undefined4 *)(iVar6 + 0x16a8) = 0;
  *(undefined4 *)(iVar6 + 0x16ac) = 0;
  *(undefined4 *)(iVar6 + 0x14c4) = 0;
  local_10 = puVar4;
  (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,puVar4);
  uVar9 = *puVar4 & 0xfffffffc;
  iVar6 = (*puVar4 - uVar9) * 8;
  uVar8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar9 + 4),*(undefined1 *)(uVar9 + 5)),
                            *(undefined1 *)(uVar9 + 6)),*(undefined1 *)(uVar9 + 7));
  if (iVar6 != 0) {
    uVar8 = uVar8 << ((byte)iVar6 & 0x1f);
  }
  uVar11 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar9 + 8),*(undefined1 *)(uVar9 + 9)),
                             *(undefined1 *)(uVar9 + 10)),*(undefined1 *)(uVar9 + 0xb));
  puVar10 = (undefined1 *)(uVar9 + 0xc);
  if (iVar6 < 0x14) {
    iVar6 = iVar6 + 0xc;
    *(uint *)(param_1 + 0x145c) = uVar8 >> 0x14;
    uVar8 = uVar8 << 0xc;
  }
  else {
    iVar6 = iVar6 + -0x14;
    if (iVar6 == 0) {
      *(uint *)(param_1 + 0x145c) = uVar8 >> 0x14;
      uVar8 = uVar11;
    }
    else {
      *(uint *)(param_1 + 0x145c) = (uVar11 >> (0xc - (byte)iVar6 & 0x1f) | uVar8) >> 0x14;
      uVar8 = uVar11 << ((byte)iVar6 & 0x1f);
    }
    uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,*(undefined1 *)(uVar9 + 0xd)),
                               *(undefined1 *)(uVar9 + 0xe)),*(undefined1 *)(uVar9 + 0xf));
    puVar10 = (undefined1 *)(uVar9 + 0x10);
  }
  if (iVar6 < 0x14) {
    iVar6 = iVar6 + 0xc;
    *(uint *)(param_1 + 0x1460) = uVar8 >> 0x14;
    uVar8 = uVar8 << 0xc;
  }
  else {
    iVar6 = iVar6 + -0x14;
    if (iVar6 == 0) {
      *(uint *)(param_1 + 0x1460) = uVar8 >> 0x14;
      uVar8 = uVar11;
    }
    else {
      *(uint *)(param_1 + 0x1460) = (uVar11 >> (0xc - (byte)iVar6 & 0x1f) | uVar8) >> 0x14;
      uVar8 = uVar11 << ((byte)iVar6 & 0x1f);
    }
    uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
    puVar10 = puVar10 + 4;
  }
  if (iVar6 < 0x1c) {
    iVar6 = iVar6 + 4;
    *(uint *)(param_1 + 0x1540) = uVar8 >> 0x1c;
    uVar8 = uVar8 << 4;
  }
  else {
    iVar6 = iVar6 + -0x1c;
    if (iVar6 == 0) {
      *(uint *)(param_1 + 0x1540) = uVar8 >> 0x1c;
      uVar8 = uVar11;
    }
    else {
      *(uint *)(param_1 + 0x1540) = (uVar11 >> (4 - (byte)iVar6 & 0x1f) | uVar8) >> 0x1c;
      uVar8 = uVar11 << ((byte)iVar6 & 0x1f);
    }
    uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
    puVar10 = puVar10 + 4;
  }
  if (iVar6 < 0x1c) {
    iVar6 = iVar6 + 4;
    uVar9 = uVar8 << 4;
  }
  else {
    iVar6 = iVar6 + -0x1c;
    uVar9 = uVar11;
    if (iVar6 != 0) {
      uVar8 = uVar11 >> (4 - (byte)iVar6 & 0x1f) | uVar8;
      uVar9 = uVar11 << ((byte)iVar6 & 0x1f);
    }
    uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
    puVar10 = puVar10 + 4;
  }
  *(uint *)(param_1 + 0x146c) = uVar8 >> 0x1c;
  if (iVar6 < 0xe) {
    iVar6 = iVar6 + 0x12;
    *(uint *)(param_1 + 0x1544) = uVar9 >> 0xe;
    uVar9 = uVar9 << 0x12;
  }
  else {
    iVar6 = iVar6 + -0xe;
    if (iVar6 == 0) {
      *(uint *)(param_1 + 0x1544) = uVar9 >> 0xe;
      uVar9 = uVar11;
    }
    else {
      *(uint *)(param_1 + 0x1544) = (uVar11 >> (0x12 - (byte)iVar6 & 0x1f) | uVar9) >> 0xe;
      uVar9 = uVar11 << ((byte)iVar6 & 0x1f);
    }
    uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
    puVar10 = puVar10 + 4;
  }
  local_8 = iVar6 + 1;
  if (local_8 < 0x20) {
    uVar9 = uVar9 * 2;
  }
  else {
    local_8 = iVar6 + -0x1f;
    uVar9 = uVar11 << ((byte)local_8 & 0x1f);
    uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
    puVar10 = puVar10 + 4;
  }
  if (local_8 < 0x16) {
    local_8 = local_8 + 10;
    *(uint *)(param_1 + 0x1548) = uVar9 >> 0x16;
    uVar9 = uVar9 << 10;
  }
  else {
    local_8 = local_8 + -0x16;
    if (local_8 == 0) {
      *(uint *)(param_1 + 0x1548) = uVar9 >> 0x16;
      uVar9 = uVar11;
    }
    else {
      *(uint *)(param_1 + 0x1548) = (uVar11 >> (10 - (byte)local_8 & 0x1f) | uVar9) >> 0x16;
      uVar9 = uVar11 << ((byte)local_8 & 0x1f);
    }
    uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
    puVar10 = puVar10 + 4;
  }
  *(uint *)(param_1 + 0x154c) = (uint)((int)uVar9 < 0);
  if (local_8 == 0x1f) {
    puVar1 = puVar10 + 1;
    uVar5 = *puVar10;
    puVar2 = puVar10 + 2;
    puVar3 = puVar10 + 3;
    local_8 = 0;
    puVar10 = puVar10 + 4;
    uVar9 = uVar11;
    uVar11 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
  }
  else {
    local_8 = local_8 + 1;
    uVar9 = uVar9 * 2;
  }
  if (local_8 == 0x1f) {
    uVar5 = *puVar10;
    puVar1 = puVar10 + 1;
    puVar2 = puVar10 + 2;
    puVar3 = puVar10 + 3;
    local_8 = 0;
    puVar10 = puVar10 + 4;
    uVar8 = uVar11;
    uVar11 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
  }
  else {
    local_8 = local_8 + 1;
    uVar8 = uVar9 * 2;
  }
  if ((int)uVar9 < 0) {
    local_c = 0;
    do {
      if (local_8 < 0x18) {
        local_8 = local_8 + 8;
        uVar9 = uVar8 << 8;
      }
      else {
        local_8 = local_8 + -0x18;
        uVar9 = uVar11;
        if (local_8 != 0) {
          uVar8 = uVar11 >> (8 - (byte)local_8 & 0x1f) | uVar8;
          uVar9 = uVar11 << ((byte)local_8 & 0x1f);
        }
        uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
        puVar10 = puVar10 + 4;
      }
      *(char *)(*(char *)(local_c + *(int *)(param_1 + 0x12ac)) + 0xc00 + param_1) =
           (char)(uVar8 >> 0x18);
      if (local_8 < 0x18) {
        local_8 = local_8 + 8;
        uVar8 = uVar9 << 8;
      }
      else {
        local_8 = local_8 + -0x18;
        uVar8 = uVar11;
        if (local_8 != 0) {
          uVar9 = uVar11 >> (8 - (byte)local_8 & 0x1f) | uVar9;
          uVar8 = uVar11 << ((byte)local_8 & 0x1f);
        }
        uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
        puVar10 = puVar10 + 4;
      }
      *(char *)(*(char *)(local_c + 1 + *(int *)(param_1 + 0x12ac)) + 0xc00 + param_1) =
           (char)(uVar9 >> 0x18);
      if (local_8 < 0x18) {
        local_8 = local_8 + 8;
        uVar9 = uVar8 << 8;
      }
      else {
        local_8 = local_8 + -0x18;
        uVar9 = uVar11;
        if (local_8 != 0) {
          uVar8 = uVar11 >> (8 - (byte)local_8 & 0x1f) | uVar8;
          uVar9 = uVar11 << ((byte)local_8 & 0x1f);
        }
        uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
        puVar10 = puVar10 + 4;
      }
      *(char *)(*(char *)(local_c + 2 + *(int *)(param_1 + 0x12ac)) + 0xc00 + param_1) =
           (char)(uVar8 >> 0x18);
      if (local_8 < 0x18) {
        local_8 = local_8 + 8;
        uVar8 = uVar9 << 8;
      }
      else {
        local_8 = local_8 + -0x18;
        uVar8 = uVar11;
        if (local_8 != 0) {
          uVar9 = uVar11 >> (8 - (byte)local_8 & 0x1f) | uVar9;
          uVar8 = uVar11 << ((byte)local_8 & 0x1f);
        }
        uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
        puVar10 = puVar10 + 4;
      }
      *(char *)(*(char *)(local_c + 3 + *(int *)(param_1 + 0x12ac)) + 0xc00 + param_1) =
           (char)(uVar9 >> 0x18);
      local_c = local_c + 4;
    } while (local_c < 0x40);
  }
  else {
    FUN_0094a5d0();
  }
  if (local_8 == 0x1f) {
    uVar5 = *puVar10;
    puVar1 = puVar10 + 1;
    puVar2 = puVar10 + 2;
    puVar3 = puVar10 + 3;
    local_8 = 0;
    puVar10 = puVar10 + 4;
    uVar9 = uVar11;
    uVar11 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
  }
  else {
    local_8 = local_8 + 1;
    uVar9 = uVar8 * 2;
  }
  if ((int)uVar8 < 0) {
    local_c = 0;
    do {
      if (local_8 < 0x18) {
        local_8 = local_8 + 8;
        uVar8 = uVar9 << 8;
      }
      else {
        local_8 = local_8 + -0x18;
        uVar8 = uVar11;
        if (local_8 != 0) {
          uVar9 = uVar11 >> (8 - (byte)local_8 & 0x1f) | uVar9;
          uVar8 = uVar11 << ((byte)local_8 & 0x1f);
        }
        uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
        puVar10 = puVar10 + 4;
      }
      *(char *)(*(char *)(local_c + *(int *)(param_1 + 0x12ac)) + 0xc40 + param_1) =
           (char)(uVar9 >> 0x18);
      if (local_8 < 0x18) {
        local_8 = local_8 + 8;
        uVar9 = uVar8 << 8;
      }
      else {
        local_8 = local_8 + -0x18;
        uVar9 = uVar11;
        if (local_8 != 0) {
          uVar8 = uVar11 >> (8 - (byte)local_8 & 0x1f) | uVar8;
          uVar9 = uVar11 << ((byte)local_8 & 0x1f);
        }
        uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
        puVar10 = puVar10 + 4;
      }
      *(char *)(*(char *)(local_c + 1 + *(int *)(param_1 + 0x12ac)) + 0xc40 + param_1) =
           (char)(uVar8 >> 0x18);
      if (local_8 < 0x18) {
        local_8 = local_8 + 8;
        uVar8 = uVar9 << 8;
      }
      else {
        local_8 = local_8 + -0x18;
        uVar8 = uVar11;
        if (local_8 != 0) {
          uVar9 = uVar11 >> (8 - (byte)local_8 & 0x1f) | uVar9;
          uVar8 = uVar11 << ((byte)local_8 & 0x1f);
        }
        uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
        puVar10 = puVar10 + 4;
      }
      *(char *)(*(char *)(local_c + 2 + *(int *)(param_1 + 0x12ac)) + 0xc40 + param_1) =
           (char)(uVar9 >> 0x18);
      if (local_8 < 0x18) {
        local_8 = local_8 + 8;
        uVar9 = uVar8 << 8;
      }
      else {
        local_8 = local_8 + -0x18;
        uVar9 = uVar11;
        if (local_8 != 0) {
          uVar8 = uVar11 >> (8 - (byte)local_8 & 0x1f) | uVar8;
          uVar9 = uVar11 << ((byte)local_8 & 0x1f);
        }
        uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
        puVar10 = puVar10 + 4;
      }
      *(char *)(*(char *)(local_c + 3 + *(int *)(param_1 + 0x12ac)) + 0xc40 + param_1) =
           (char)(uVar8 >> 0x18);
      local_c = local_c + 4;
    } while (local_c < 0x40);
  }
  else {
    FUN_0094a600();
  }
  puVar4 = local_10;
  iVar7 = *(int *)(param_1 + 0x145c) + 0xf >> 4;
  iVar6 = *(int *)(param_1 + 0x1460) + 0xf >> 4;
  *(int *)(param_1 + 0x1468) = iVar6;
  *(int *)(param_1 + 0x1464) = iVar7;
  *(int *)(param_1 + 0x15e0) = iVar6 * iVar7 + -1;
  *(undefined4 *)(param_1 + 0x14a4) = *(undefined4 *)(param_1 + 0x1544);
  *(undefined4 *)(param_1 + 0x14a8) = *(undefined4 *)(param_1 + 0x1548);
  *(undefined1 *)(param_1 + 0x14b5) = *(undefined1 *)(param_1 + 0x1540);
  *(undefined1 *)(param_1 + 0x14b6) = *(undefined1 *)(param_1 + 0x154c);
  FUN_0095f4e0(local_10,puVar10 + ((local_8 + 7 >> 3) - *local_10) + -8,local_10,local_14);
  (**(code **)(*param_2 + 0x20))(param_2,0,puVar4);
  (**(code **)(*param_2 + 0x1c))(param_2,1,local_14);
  return 0;
}

