// rea decompile_all
// name: FUN_0094ce20
// address: 0x94ce20
// body: available
// range: 0x94ce20-0x94d49c inclusive
// range: 0x94d4a0-0x94d6b6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0094ce20(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int local_c;
  uint *local_8;
  
  param_1[0x31e] = param_1[0x31e] + 1;
  param_1[0x31a] = 1;
  param_1[0x33c] = 0;
  param_1[0x33d] = 0;
  param_1[0x33e] = 0;
  if (((param_1[0x1c2] != 0) && (param_1[0x1c2] != 0x40)) || (param_1[0x1c3] != 0)) {
    param_1[0x338] = param_1[0x338] + 1;
  }
  FUN_0094ca40();
  puVar5 = (undefined1 *)(param_2 & 0xfffffffc);
  iVar4 = (param_2 - (int)puVar5) * 8;
  uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar5,puVar5[1]),puVar5[2]),puVar5[3]) <<
          ((byte)iVar4 & 0x1f);
  uVar3 = CONCAT31(CONCAT21(CONCAT11(puVar5[4],puVar5[5]),puVar5[6]),puVar5[7]);
  if (iVar4 != 0) {
    uVar1 = uVar3 >> ((char)(param_2 - (int)puVar5) * -8 + 0x20U & 0x1f) | uVar1;
    uVar3 = uVar3 << ((byte)iVar4 & 0x1f);
  }
  *param_1 = uVar1;
  uVar1 = CONCAT31(CONCAT21(CONCAT11(puVar5[8],puVar5[9]),puVar5[10]),puVar5[0xb]);
  puVar6 = puVar5 + 0xc;
  if (iVar4 < 0x14) {
    iVar4 = iVar4 + 0xc;
    param_1[1] = uVar3 >> 0x14;
    uVar3 = uVar3 << 0xc;
  }
  else {
    iVar4 = iVar4 + -0x14;
    if (iVar4 == 0) {
      param_1[1] = uVar3 >> 0x14;
      uVar3 = uVar1;
    }
    else {
      param_1[1] = (uVar1 >> (0xc - (byte)iVar4 & 0x1f) | uVar3) >> 0x14;
      uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
    }
    uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar5[0xd]),puVar5[0xe]),puVar5[0xf]);
    puVar6 = puVar5 + 0x10;
  }
  if (iVar4 < 0x14) {
    iVar4 = iVar4 + 0xc;
    param_1[2] = uVar3 >> 0x14;
    uVar3 = uVar3 << 0xc;
  }
  else {
    iVar4 = iVar4 + -0x14;
    if (iVar4 == 0) {
      param_1[2] = uVar3 >> 0x14;
      uVar3 = uVar1;
    }
    else {
      param_1[2] = (uVar1 >> (0xc - (byte)iVar4 & 0x1f) | uVar3) >> 0x14;
      uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
    }
    uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (iVar4 < 0x1c) {
    iVar4 = iVar4 + 4;
    param_1[3] = uVar3 >> 0x1c;
    uVar3 = uVar3 << 4;
  }
  else {
    iVar4 = iVar4 + -0x1c;
    if (iVar4 == 0) {
      param_1[3] = uVar3 >> 0x1c;
      uVar3 = uVar1;
    }
    else {
      param_1[3] = (uVar1 >> (4 - (byte)iVar4 & 0x1f) | uVar3) >> 0x1c;
      uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
    }
    uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (iVar4 < 0x1c) {
    iVar4 = iVar4 + 4;
    param_1[4] = uVar3 >> 0x1c;
    uVar3 = uVar3 << 4;
  }
  else {
    iVar4 = iVar4 + -0x1c;
    if (iVar4 == 0) {
      param_1[4] = uVar3 >> 0x1c;
      uVar3 = uVar1;
    }
    else {
      param_1[4] = (uVar1 >> (4 - (byte)iVar4 & 0x1f) | uVar3) >> 0x1c;
      uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
    }
    uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (iVar4 < 0xe) {
    iVar4 = iVar4 + 0x12;
    param_1[5] = uVar3 >> 0xe;
    uVar3 = uVar3 << 0x12;
  }
  else {
    iVar4 = iVar4 + -0xe;
    if (iVar4 == 0) {
      param_1[5] = uVar3 >> 0xe;
      uVar3 = uVar1;
    }
    else {
      param_1[5] = (uVar1 >> (0x12 - (byte)iVar4 & 0x1f) | uVar3) >> 0xe;
      uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
    }
    uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (iVar4 < 0x1f) {
    iVar4 = iVar4 + 1;
    param_1[6] = uVar3 >> 0x1f;
    uVar3 = uVar3 * 2;
  }
  else {
    iVar4 = iVar4 + -0x1f;
    if (iVar4 == 0) {
      param_1[6] = uVar3 >> 0x1f;
      uVar3 = uVar1;
    }
    else {
      param_1[6] = (uVar1 >> (1 - (byte)iVar4 & 0x1f) | uVar3) >> 0x1f;
      uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
    }
    uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (iVar4 < 0x16) {
    iVar4 = iVar4 + 10;
    param_1[7] = uVar3 >> 0x16;
    uVar3 = uVar3 << 10;
  }
  else {
    iVar4 = iVar4 + -0x16;
    if (iVar4 == 0) {
      param_1[7] = uVar3 >> 0x16;
      uVar3 = uVar1;
    }
    else {
      param_1[7] = (uVar1 >> (10 - (byte)iVar4 & 0x1f) | uVar3) >> 0x16;
      uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
    }
    uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (iVar4 < 0x1f) {
    iVar4 = iVar4 + 1;
    param_1[8] = uVar3 >> 0x1f;
    uVar3 = uVar3 * 2;
  }
  else {
    iVar4 = iVar4 + -0x1f;
    if (iVar4 == 0) {
      param_1[8] = uVar3 >> 0x1f;
      uVar3 = uVar1;
    }
    else {
      param_1[8] = (uVar1 >> (1 - (byte)iVar4 & 0x1f) | uVar3) >> 0x1f;
      uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
    }
    uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (iVar4 < 0x1f) {
    iVar4 = iVar4 + 1;
    param_1[9] = uVar3 >> 0x1f;
    uVar3 = uVar3 * 2;
  }
  else {
    iVar4 = iVar4 + -0x1f;
    if (iVar4 == 0) {
      param_1[9] = uVar3 >> 0x1f;
      uVar3 = uVar1;
    }
    else {
      param_1[9] = (uVar1 >> (1 - (byte)iVar4 & 0x1f) | uVar3) >> 0x1f;
      uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
    }
    uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (param_1[9] != 0) {
    local_8 = param_1 + 0xb;
    local_c = 0x10;
    do {
      if (iVar4 < 0x18) {
        iVar4 = iVar4 + 8;
        local_8[-1] = uVar3 >> 0x18;
        uVar3 = uVar3 << 8;
      }
      else {
        iVar4 = iVar4 + -0x18;
        if (iVar4 == 0) {
          local_8[-1] = uVar3 >> 0x18;
          uVar3 = uVar1;
        }
        else {
          local_8[-1] = (uVar1 >> (8 - (byte)iVar4 & 0x1f) | uVar3) >> 0x18;
          uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
        }
        uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        puVar6 = puVar6 + 4;
      }
      if (iVar4 < 0x18) {
        iVar4 = iVar4 + 8;
        *local_8 = uVar3 >> 0x18;
        uVar3 = uVar3 << 8;
      }
      else {
        iVar4 = iVar4 + -0x18;
        if (iVar4 == 0) {
          *local_8 = uVar3 >> 0x18;
          uVar3 = uVar1;
        }
        else {
          *local_8 = (uVar1 >> (8 - (byte)iVar4 & 0x1f) | uVar3) >> 0x18;
          uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
        }
        uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        puVar6 = puVar6 + 4;
      }
      if (iVar4 < 0x18) {
        iVar4 = iVar4 + 8;
        local_8[1] = uVar3 >> 0x18;
        uVar3 = uVar3 << 8;
      }
      else {
        iVar4 = iVar4 + -0x18;
        if (iVar4 == 0) {
          local_8[1] = uVar3 >> 0x18;
          uVar3 = uVar1;
        }
        else {
          local_8[1] = (uVar1 >> (8 - (byte)iVar4 & 0x1f) | uVar3) >> 0x18;
          uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
        }
        uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        puVar6 = puVar6 + 4;
      }
      if (iVar4 < 0x18) {
        iVar4 = iVar4 + 8;
        local_8[2] = uVar3 >> 0x18;
        uVar3 = uVar3 << 8;
      }
      else {
        iVar4 = iVar4 + -0x18;
        if (iVar4 == 0) {
          local_8[2] = uVar3 >> 0x18;
          uVar3 = uVar1;
        }
        else {
          local_8[2] = (uVar1 >> (8 - (byte)iVar4 & 0x1f) | uVar3) >> 0x18;
          uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
        }
        uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        puVar6 = puVar6 + 4;
      }
      local_8 = local_8 + 4;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  if (iVar4 < 0x1f) {
    iVar4 = iVar4 + 1;
    param_1[0x4a] = uVar3 >> 0x1f;
    uVar3 = uVar3 * 2;
  }
  else {
    iVar4 = iVar4 + -0x1f;
    if (iVar4 == 0) {
      param_1[0x4a] = uVar3 >> 0x1f;
      uVar3 = uVar1;
    }
    else {
      param_1[0x4a] = (uVar1 >> (1 - (byte)iVar4 & 0x1f) | uVar3) >> 0x1f;
      uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
    }
    uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (param_1[0x4a] != 0) {
    local_8 = param_1 + 0x4c;
    local_c = 0x10;
    do {
      if (iVar4 < 0x18) {
        iVar4 = iVar4 + 8;
        local_8[-1] = uVar3 >> 0x18;
        uVar3 = uVar3 << 8;
      }
      else {
        iVar4 = iVar4 + -0x18;
        if (iVar4 == 0) {
          local_8[-1] = uVar3 >> 0x18;
          uVar3 = uVar1;
        }
        else {
          local_8[-1] = (uVar1 >> (8 - (byte)iVar4 & 0x1f) | uVar3) >> 0x18;
          uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
        }
        uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        puVar6 = puVar6 + 4;
      }
      if (iVar4 < 0x18) {
        iVar4 = iVar4 + 8;
        *local_8 = uVar3 >> 0x18;
        uVar3 = uVar3 << 8;
      }
      else {
        iVar4 = iVar4 + -0x18;
        if (iVar4 == 0) {
          *local_8 = uVar3 >> 0x18;
          uVar3 = uVar1;
        }
        else {
          *local_8 = (uVar1 >> (8 - (byte)iVar4 & 0x1f) | uVar3) >> 0x18;
          uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
        }
        uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        puVar6 = puVar6 + 4;
      }
      if (iVar4 < 0x18) {
        iVar4 = iVar4 + 8;
        local_8[1] = uVar3 >> 0x18;
        uVar3 = uVar3 << 8;
      }
      else {
        iVar4 = iVar4 + -0x18;
        if (iVar4 == 0) {
          local_8[1] = uVar3 >> 0x18;
          uVar3 = uVar1;
        }
        else {
          local_8[1] = (uVar1 >> (8 - (byte)iVar4 & 0x1f) | uVar3) >> 0x18;
          uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
        }
        uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        puVar6 = puVar6 + 4;
      }
      if (iVar4 < 0x18) {
        iVar4 = iVar4 + 8;
        local_8[2] = uVar3 >> 0x18;
        uVar3 = uVar3 << 8;
      }
      else {
        iVar4 = iVar4 + -0x18;
        if (iVar4 == 0) {
          local_8[2] = uVar3 >> 0x18;
          uVar3 = uVar1;
        }
        else {
          local_8[2] = (uVar1 >> (8 - (byte)iVar4 & 0x1f) | uVar3) >> 0x18;
          uVar3 = uVar1 << ((byte)iVar4 & 0x1f);
        }
        uVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        puVar6 = puVar6 + 4;
      }
      local_8 = local_8 + 4;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  iVar2 = FUN_0094cb70();
  FUN_0094ccb0();
  if (*(int *)(iVar2 + 0x6c4) == 0) {
    *(int *)(iVar2 + 0xce0) = *(int *)(iVar2 + 0xce0) + 1;
  }
  if (*(int *)(iVar2 + 0x6c8) == 0) {
    *(int *)(iVar2 + 0xce0) = *(int *)(iVar2 + 0xce0) + 1;
  }
  if ((*(uint *)(iVar2 + 0xc) == 0) || (4 < *(uint *)(iVar2 + 0xc))) {
    *(int *)(iVar2 + 0xce0) = *(int *)(iVar2 + 0xce0) + 1;
  }
  if ((*(uint *)(iVar2 + 0x10) == 0) || (8 < *(uint *)(iVar2 + 0x10))) {
    *(int *)(iVar2 + 0xce0) = *(int *)(iVar2 + 0xce0) + 1;
  }
  *(undefined4 *)(iVar2 + 0x70c) = 1;
  *(undefined4 *)(iVar2 + 0x708) = 0x10;
  iVar4 = iVar4 + -0x39 + ((int)puVar6 - param_2) * 8;
  return ((int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3) + param_2;
}

