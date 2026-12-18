// rea decompile_all
// name: FUN_0086b130
// address: 0x86b130
// body: available
// range: 0x86b130-0x86b88e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0086b130(void)

{
  double dVar1;
  float fVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  int in_ECX;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float local_6fc;
  float local_6f8;
  uint *local_6f4;
  float local_6f0;
  undefined8 local_6ec;
  float local_6e4;
  float local_6e0;
  float local_6dc;
  float local_6d8;
  float local_6d4;
  float local_6d0 [10];
  float local_6a8 [326];
  uint local_190 [44];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1b8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1bc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c4) = 0xffffffff;
  memset(local_6d0,0,0x540);
  local_6f8 = (float)*(int *)(in_ECX + 300);
  local_6dc = *(float *)(in_ECX + 0xa8);
  local_6e0 = *(float *)(in_ECX + 0xac);
  if (*(int *)(in_ECX + 300) < 0) {
    local_6f8 = local_6f8 + 4.2949673e+09;
  }
  local_6f0 = local_6dc;
  fVar10 = (float)(int)local_6dc;
  if ((int)local_6dc < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  local_190[2] = 1;
  local_190[3] = 1;
  local_190[5] = 1;
  local_190[0x10] = 1;
  local_190[0x11] = 1;
  local_190[0x12] = 1;
  local_190[0x1f] = 1;
  local_190[0x20] = 1;
  local_190[0x21] = 1;
  local_190[0x22] = 1;
  local_190[0] = 0;
  local_190[1] = 0;
  local_190[4] = 2;
  local_190[6] = 2;
  local_190[7] = 2;
  local_190[8] = 0xffffffff;
  local_190[9] = 0xffffffff;
  local_190[10] = 0xffffffff;
  local_190[0xb] = 0xffffffff;
  local_190[0xc] = 0xffffffff;
  local_190[0xd] = 0xffffffff;
  local_190[0xe] = 0;
  local_190[0xf] = 0;
  local_190[0x13] = 2;
  local_190[0x14] = 2;
  local_190[0x15] = 2;
  local_190[0x16] = 0xffffffff;
  local_190[0x17] = 0xffffffff;
  local_190[0x18] = 0xffffffff;
  local_190[0x19] = 0xffffffff;
  local_190[0x1a] = 0xffffffff;
  local_190[0x1b] = 0xffffffff;
  local_190[0x1c] = 0;
  local_190[0x1d] = 0;
  local_190[0x1e] = 0;
  local_190[0x23] = 2;
  local_190[0x24] = 0xffffffff;
  local_190[0x25] = 0xffffffff;
  local_190[0x26] = 0xffffffff;
  local_190[0x27] = 0xffffffff;
  local_190[0x28] = 0xffffffff;
  local_190[0x29] = 0xffffffff;
  local_190[0x2a] = 0;
  local_190[0x2b] = (uint)(local_6f8 / fVar10 < 1.2);
  local_e0 = 0;
  local_dc = 2;
  local_d8 = 1;
  local_d4 = 2;
  local_d0 = 2;
  local_cc = 2;
  local_c8 = 0xffffffff;
  local_c4 = 0xffffffff;
  local_c0 = 0xffffffff;
  local_bc = 0xffffffff;
  local_b8 = 0xffffffff;
  local_b4 = 0xffffffff;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 1;
  local_a0 = 0;
  local_9c = 2;
  local_98 = 1;
  local_94 = 2;
  local_90 = 0xffffffff;
  local_8c = 0xffffffff;
  local_88 = 0xffffffff;
  local_84 = 0xffffffff;
  local_80 = 0xffffffff;
  local_7c = 0xffffffff;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 1;
  local_54 = 3;
  local_24 = 3;
  iVar5 = *(int *)(in_ECX + 0xc0);
  local_68 = 0;
  local_64 = 2;
  local_60 = 1;
  local_5c = 2;
  local_58 = 1;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  local_48 = 0xffffffff;
  local_44 = 0xffffffff;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 1;
  local_30 = 0;
  local_2c = 2;
  local_28 = 0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  if (iVar5 < 0) {
    local_6f4 = (uint *)(in_ECX + 0xc4);
  }
  else {
    if (6 < iVar5) {
      iVar5 = 6;
    }
    local_6f4 = local_190 + iVar5 * 0xe;
  }
  iVar5 = *(int *)(in_ECX + 0xb4);
  local_6d8 = 0.0;
  local_6e4 = 0.0;
  local_6d4 = 0.0;
  if (0 < iVar5) {
    local_6fc = 8.40779e-45;
    fVar10 = 0.0;
    do {
      pfVar6 = &local_6d4;
      if (5 < (int)fVar10) {
        pfVar6 = &local_6fc;
      }
      if (((int)fVar10 < 7) && (-1 < (int)local_6f4[(int)*pfVar6 * 2])) {
        bVar3 = false;
        local_6e4 = (float)local_6f4[(int)*pfVar6 * 2 + 1];
      }
      else {
        bVar3 = true;
      }
      if ((int)fVar10 < 1) {
        if (*(char *)(in_ECX + 0x111) == '\0') {
          if ((uint)*(float *)(in_ECX + 0x100) < (uint)local_6dc) {
            local_6ec = CONCAT44(local_6dc,(float)local_6ec);
            fVar11 = (float)(int)local_6dc;
            if ((int)local_6dc < 0) {
              fVar11 = fVar11 + 4.2949673e+09;
            }
            fVar8 = *(float *)(in_ECX + 0x104) * local_6f8;
            if ((!NAN(fVar11) && !NAN(fVar8)) && fVar11 < fVar8 != (fVar11 == fVar8)) {
              local_6d8 = 1.4013e-45;
            }
          }
          else {
            local_6d8 = 1.4013e-45;
          }
        }
      }
      else if ((bVar3) || (local_6f4[(int)fVar10 * 2 + -2] != local_6f4[(int)fVar10 * 2])) {
        dVar1 = (double)(int)local_6dc;
        if ((int)local_6dc < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        local_6ec._0_4_ = (float)(longlong)ROUND(dVar1 * 0.5 + 0.9900000095367432);
        fVar11 = (float)local_6ec;
        local_6dc = (float)local_6ec;
        dVar1 = (double)(int)local_6e0;
        if ((int)local_6e0 < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        pfVar6 = &local_6dc;
        local_6ec = (longlong)ROUND(dVar1 * 0.5 + 0.9900000095367432);
        lVar4 = local_6ec;
        local_6e0 = (float)local_6ec;
        local_6d4 = 4.2039e-45;
        if ((uint)fVar11 < 4) {
          pfVar6 = &local_6d4;
        }
        fVar11 = *pfVar6;
        local_6dc = fVar11;
        local_6d4 = 4.2039e-45;
        pfVar6 = &local_6e0;
        if ((uint)(float)local_6ec < 4) {
          pfVar6 = &local_6d4;
        }
        local_6e0 = *pfVar6;
        if (*(char *)(in_ECX + 0x111) == '\0') {
          if ((uint)*(float *)(in_ECX + 0x100) < (uint)fVar11) {
            local_6ec = CONCAT44(fVar11,(float)local_6ec);
            fVar8 = (float)(int)fVar11;
            if ((int)fVar11 < 0) {
              fVar8 = fVar8 + 4.2949673e+09;
            }
            fVar11 = *(float *)(in_ECX + 0x104) * local_6f8;
            lVar4 = local_6ec;
            if ((NAN(fVar8) || NAN(fVar11)) || fVar8 < fVar11 == (fVar8 == fVar11))
            goto LAB_0086b6ee;
          }
          local_6ec = lVar4;
          local_6d8 = (float)((int)local_6d8 + 1);
          local_6d4 = 4.2039e-45;
          pfVar6 = &local_6d8;
          if (2 < (int)local_6d8) {
            pfVar6 = &local_6d4;
          }
          local_6d8 = *pfVar6;
        }
        else {
          local_6ec = lVar4;
          FUN_00868fe0(fVar10);
          iVar5 = FUN_00e6bbf0();
          if ((uint)fVar11 < (uint)*(float *)(iVar5 * 0x80 + *(int *)(in_ECX + 0x32c))) {
            local_6d8 = (float)((int)local_6d8 + 1);
            local_6d4 = 4.2039e-45;
            pfVar6 = &local_6d8;
            if (2 < (int)local_6d8) {
              pfVar6 = &local_6d4;
            }
            local_6d8 = *pfVar6;
          }
        }
      }
LAB_0086b6ee:
      fVar11 = *(float *)(&DAT_011df8a0 + (int)local_6d8 * 4);
      local_6d4 = 0.0;
      if (0.0 < fVar11) {
        local_6d4 = 1.4013e-45;
      }
      local_6d4 = (float)(uint)(0.0 < fVar11);
      fVar8 = local_6dc;
      fVar9 = local_6e0;
      fVar2 = fVar11;
      if (0.0 < fVar11) {
        pfVar6 = (float *)(in_ECX + 300);
        local_6ec = CONCAT44((int)local_6dc * 2,(float)local_6ec);
        if ((uint)((int)local_6dc * 2) < (uint)*pfVar6) {
          pfVar6 = (float *)((int)&local_6ec + 4);
        }
        fVar8 = *pfVar6;
        fVar2 = (float)((int)local_6e0 * 2);
        pfVar6 = (float *)(in_ECX + 0x130);
        if ((uint)fVar2 < (uint)*pfVar6) {
          pfVar6 = (float *)((int)&local_6ec + 4);
        }
        fVar9 = *pfVar6;
      }
      local_6ec = CONCAT44(fVar2,(float)local_6ec);
      local_6d0[(int)fVar10 * 0x30 + 2] = fVar8;
      local_6a8[(int)fVar10 * 0x30 + 1] = fVar11;
      local_6d0[(int)fVar10 * 0x30 + 4] = *(float *)(in_ECX + 0xbc);
      fVar11 = (float)((int)fVar10 + 1);
      local_6d0[(int)fVar10 * 0x30] = local_6dc;
      local_6d0[(int)fVar10 * 0x30 + 3] = fVar9;
      local_6d0[(int)fVar10 * 0x30 + 5] = local_6e4;
      local_6d0[(int)fVar10 * 0x30 + 1] = local_6e0;
      local_6a8[(int)fVar10 * 0x30] = local_6d4;
      local_6d4 = fVar11;
      fVar10 = fVar11;
    } while ((int)fVar11 < *(int *)(in_ECX + 0xb4));
    iVar5 = *(int *)(in_ECX + 0xb4);
  }
  piVar7 = (int *)FUN_007e94b0(iVar5 * 0xc0 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0x4d4,0);
  if (piVar7 != (int *)0x0) {
    *piVar7 = iVar5;
    piVar7 = piVar7 + 1;
  }
  *(int **)(in_ECX + 0x370) = piVar7;
  local_6e4 = 0.0;
  if (0 < *(int *)(in_ECX + 0xb4)) {
    local_6d8 = 0.0;
    do {
      puVar12 = (undefined4 *)((int)local_6d0 + (int)local_6d8);
      puVar13 = (undefined4 *)(*(int *)(in_ECX + 0x370) + (int)local_6d8);
      for (iVar5 = 0x30; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar13 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar13 = puVar13 + 1;
      }
      FUN_008692a0(*(undefined4 *)(in_ECX + 0xb0),*(undefined1 *)(in_ECX + 0x110));
      local_6d8 = (float)((int)local_6d8 + 0xc0);
      local_6e4 = (float)((int)local_6e4 + 1);
    } while ((int)local_6e4 < *(int *)(in_ECX + 0xb4));
  }
  FUN_00869840();
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

