// rea decompile_all
// name: FUN_00ba71c0
// address: 0xba71c0
// body: available
// range: 0xba71c0-0xba7208 inclusive
// range: 0xba7210-0xba7369 inclusive
// range: 0xba7370-0xba7428 inclusive
// range: 0xba7430-0xba7519 inclusive
// range: 0xba7520-0xba775c inclusive
// range: 0xba7760-0xba77e8 inclusive
// range: 0xba77f0-0xba7b58 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba71c0(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int in_ECX;
  ushort *puVar12;
  short *psVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  
  iVar5 = *(int *)(in_ECX + 0xa0);
  uVar6 = *param_1;
  uVar16 = param_2[4];
  uVar7 = *param_2;
  uVar15 = (uint)*(ushort *)(uVar6 * 0x10 + 8 + iVar5);
  puVar17 = (ushort *)(uVar6 * 0x10 + iVar5);
  puVar19 = (undefined4 *)(*(int *)(in_ECX + 0xac) + uVar15 * 4);
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar14 = (ushort)uVar15, uVar7 < uVar1) {
    *puVar19 = puVar19[-1];
    piVar10 = (int *)((uint)*(ushort *)((int)puVar19 + -2) * 0x10 + iVar5);
    if ((uVar1 & 1) == 0) {
      *(ushort *)(piVar10 + 2) = uVar14;
    }
    else {
      iVar8 = *(int *)(puVar17 + 2);
      iVar9 = *(int *)puVar17;
      *(ushort *)((int)piVar10 + 10) = uVar14;
      if (((iVar8 - *piVar10 | piVar10[1] - iVar9) & 0x80008000U) == 0) {
        FUN_00ba6f00(uVar6,piVar10,param_3);
      }
    }
    uVar15 = uVar15 - 1;
    uVar1 = *(ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
  }
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar7 == uVar1) {
    uVar14 = (ushort)uVar15;
    if (*(ushort *)((int)puVar19 + -2) <= uVar6) break;
    *puVar19 = puVar19[-1];
    *(ushort *)(iVar5 + 8 + (uint)*(ushort *)((int)puVar19 + -2) * 0x10) = uVar14;
    uVar15 = uVar15 - 1;
    uVar14 = (ushort)uVar15;
    uVar1 = *(ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
  }
  param_1._0_2_ = (undefined2)uVar6;
  *(short *)puVar19 = (short)uVar7;
  *(undefined2 *)((int)puVar19 + 2) = param_1._0_2_;
  puVar17[4] = uVar14;
  uVar15 = (uint)puVar17[5];
  puVar19 = (undefined4 *)(*(int *)(in_ECX + 0xac) + uVar15 * 4);
  uVar1 = *(ushort *)(puVar19 + 1);
  while (uVar1 < uVar16) {
    *puVar19 = puVar19[1];
    uVar15 = uVar15 + 1;
    piVar10 = (int *)((uint)*(ushort *)((int)puVar19 + 6) * 0x10 + iVar5);
    if ((uVar1 & 1) == 0) {
      iVar8 = *(int *)(puVar17 + 2);
      iVar9 = *(int *)puVar17;
      *(short *)(piVar10 + 2) = (short)piVar10[2] + -1;
      if (((piVar10[1] - iVar9 | iVar8 - *piVar10) & 0x80008000U) == 0) {
        FUN_00ba6f00(uVar6,piVar10,param_3);
      }
    }
    else {
      *(short *)((int)piVar10 + 10) = *(short *)((int)piVar10 + 10) + -1;
    }
    uVar1 = *(ushort *)(puVar19 + 2);
    puVar19 = puVar19 + 1;
  }
  uVar1 = *(ushort *)(puVar19 + 1);
  for (; ((uVar16 == uVar1 && (uVar11 = (uint)*(ushort *)((int)puVar19 + 6), uVar11 < uVar6)) &&
         (uVar11 != 0)); puVar19 = puVar19 + 1) {
    *puVar19 = puVar19[1];
    psVar13 = (short *)(iVar5 + 10 + uVar11 * 0x10);
    *psVar13 = *psVar13 + -1;
    uVar1 = *(ushort *)(puVar19 + 2);
    uVar15 = uVar15 + 1;
  }
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar16 < uVar1) {
    *puVar19 = puVar19[-1];
    piVar10 = (int *)((uint)*(ushort *)((int)puVar19 + -2) * 0x10 + iVar5);
    uVar15 = uVar15 - 1;
    if ((uVar1 & 1) == 0) {
      iVar8 = *(int *)(puVar17 + 2);
      iVar9 = *(int *)puVar17;
      *(short *)(piVar10 + 2) = (short)piVar10[2] + 1;
      if (((iVar8 - *piVar10 | piVar10[1] - iVar9) & 0x80008000U) == 0) {
        FUN_00ba6fa0(uVar6,piVar10,param_4);
      }
    }
    else {
      *(short *)((int)piVar10 + 10) = *(short *)((int)piVar10 + 10) + 1;
    }
    uVar1 = *(ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
  }
  uVar14 = (ushort)uVar15;
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar16 == uVar1) {
    uVar14 = (ushort)uVar15;
    if (*(ushort *)((int)puVar19 + -2) <= uVar6) break;
    *puVar19 = puVar19[-1];
    psVar13 = (short *)(iVar5 + 10 + (uint)*(ushort *)((int)puVar19 + -2) * 0x10);
    *psVar13 = *psVar13 + 1;
    puVar12 = (ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
    uVar15 = uVar15 - 1;
    uVar14 = (ushort)uVar15;
    uVar1 = *puVar12;
  }
  puVar17[5] = uVar14;
  *(short *)puVar19 = (short)uVar16;
  *(undefined2 *)((int)puVar19 + 2) = param_1._0_2_;
  uVar16 = (uint)puVar17[4];
  uVar15 = (uint)*(ushort *)(*(int *)(in_ECX + 0xac) + 4 + uVar16 * 4);
  puVar19 = (undefined4 *)(*(int *)(in_ECX + 0xac) + uVar16 * 4);
  puVar18 = puVar19;
  if (uVar15 < uVar7) {
    do {
      *puVar18 = puVar18[1];
      piVar10 = (int *)((uint)*(ushort *)((int)puVar18 + 6) * 0x10 + iVar5);
      puVar19 = puVar18 + 1;
      uVar16 = uVar16 + 1;
      if ((uVar15 & 1) == 0) {
        *(short *)(piVar10 + 2) = (short)piVar10[2] + -1;
      }
      else {
        iVar8 = *(int *)(puVar17 + 2);
        iVar9 = *(int *)puVar17;
        *(short *)((int)piVar10 + 10) = *(short *)((int)piVar10 + 10) + -1;
        if (((iVar8 - *piVar10 | piVar10[1] - iVar9) & 0x80008000U) == 0) {
          FUN_00ba6fa0(uVar6,piVar10,param_4);
        }
      }
      uVar15 = (uint)*(ushort *)(puVar18 + 2);
      puVar18 = puVar19;
    } while (uVar15 < uVar7);
  }
  uVar14 = (ushort)uVar16;
  uVar1 = *(ushort *)(puVar19 + 1);
  while (uVar7 == uVar1) {
    uVar14 = (ushort)uVar16;
    if (uVar6 <= *(ushort *)((int)puVar19 + 6)) break;
    *puVar19 = puVar19[1];
    psVar13 = (short *)(iVar5 + 8 + (uint)*(ushort *)((int)puVar19 + 6) * 0x10);
    *psVar13 = *psVar13 + -1;
    uVar16 = uVar16 + 1;
    uVar14 = (ushort)uVar16;
    uVar1 = *(ushort *)(puVar19 + 2);
    puVar19 = puVar19 + 1;
  }
  puVar17[4] = uVar14;
  *(short *)puVar19 = (short)uVar7;
  *(undefined2 *)((int)puVar19 + 2) = param_1._0_2_;
  uVar16 = param_2[5];
  uVar15 = (uint)*puVar17;
  uVar7 = param_2[1];
  puVar19 = (undefined4 *)(*(int *)(in_ECX + 0xb8) + uVar15 * 4);
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar14 = (ushort)uVar15, uVar7 < uVar1) {
    *puVar19 = puVar19[-1];
    puVar12 = (ushort *)((uint)*(ushort *)((int)puVar19 + -2) * 0x10 + iVar5);
    if ((uVar1 & 1) == 0) {
      *puVar12 = uVar14;
    }
    else {
      uVar1 = puVar17[1];
      uVar2 = puVar17[3];
      uVar3 = puVar17[5];
      uVar4 = puVar17[4];
      puVar12[2] = uVar14;
      if (((uVar2 - puVar12[1] | puVar12[3] - uVar1 | uVar3 - puVar12[4] | puVar12[5] - uVar4) &
          0x8000) == 0) {
        FUN_00ba6e60(param_3);
      }
    }
    uVar15 = uVar15 - 1;
    uVar1 = *(ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
  }
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar7 == uVar1) {
    uVar14 = (ushort)uVar15;
    if (*(ushort *)((int)puVar19 + -2) <= uVar6) break;
    *puVar19 = puVar19[-1];
    *(ushort *)(iVar5 + (uint)*(ushort *)((int)puVar19 + -2) * 0x10) = uVar14;
    uVar15 = uVar15 - 1;
    uVar14 = (ushort)uVar15;
    uVar1 = *(ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
  }
  *(undefined2 *)((int)puVar19 + 2) = param_1._0_2_;
  *(short *)puVar19 = (short)uVar7;
  *puVar17 = uVar14;
  uVar15 = (uint)puVar17[2];
  uVar11 = (uint)*(ushort *)(*(int *)(in_ECX + 0xb8) + 4 + uVar15 * 4);
  puVar19 = (undefined4 *)(*(int *)(in_ECX + 0xb8) + uVar15 * 4);
  if (uVar11 < uVar16) {
    puVar18 = puVar19;
    do {
      *puVar18 = puVar18[1];
      puVar19 = puVar18 + 1;
      uVar15 = uVar15 + 1;
      psVar13 = (short *)((uint)*(ushort *)((int)puVar18 + 6) * 0x10 + iVar5);
      if ((uVar11 & 1) == 0) {
        uVar1 = puVar17[1];
        uVar14 = puVar17[3];
        uVar2 = puVar17[5];
        uVar3 = puVar17[4];
        *psVar13 = *psVar13 + -1;
        if (((uVar14 - psVar13[1] | psVar13[3] - uVar1 | uVar2 - psVar13[4] | psVar13[5] - uVar3) &
            0x8000) == 0) {
          FUN_00ba6e60(param_3);
        }
      }
      else {
        psVar13[2] = psVar13[2] + -1;
      }
      uVar11 = (uint)*(ushort *)(puVar18 + 2);
      puVar18 = puVar19;
    } while (uVar11 < uVar16);
  }
  if (uVar16 == *(ushort *)(puVar19 + 1)) {
    puVar18 = puVar19;
    do {
      uVar11 = (uint)*(ushort *)((int)puVar18 + 6);
      puVar19 = puVar18;
      if ((uVar6 <= uVar11) || (uVar11 == 0)) break;
      *puVar18 = puVar18[1];
      psVar13 = (short *)(iVar5 + 4 + uVar11 * 0x10);
      puVar19 = puVar18 + 1;
      *psVar13 = *psVar13 + -1;
      puVar12 = (ushort *)(puVar18 + 2);
      uVar15 = uVar15 + 1;
      puVar18 = puVar19;
    } while (uVar16 == *puVar12);
  }
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar16 < uVar1) {
    *puVar19 = puVar19[-1];
    psVar13 = (short *)((uint)*(ushort *)((int)puVar19 + -2) * 0x10 + iVar5);
    uVar15 = uVar15 - 1;
    if ((uVar1 & 1) == 0) {
      uVar1 = puVar17[1];
      uVar14 = puVar17[3];
      uVar2 = puVar17[5];
      uVar3 = puVar17[4];
      *psVar13 = *psVar13 + 1;
      if (((uVar14 - psVar13[1] | psVar13[3] - uVar1 | uVar2 - psVar13[4] | psVar13[5] - uVar3) &
          0x8000) == 0) {
        FUN_00ba6eb0(param_4);
      }
    }
    else {
      psVar13[2] = psVar13[2] + 1;
    }
    uVar1 = *(ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
  }
  uVar14 = (ushort)uVar15;
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar16 == uVar1) {
    uVar14 = (ushort)uVar15;
    if (*(ushort *)((int)puVar19 + -2) <= uVar6) break;
    *puVar19 = puVar19[-1];
    psVar13 = (short *)(iVar5 + 4 + (uint)*(ushort *)((int)puVar19 + -2) * 0x10);
    *psVar13 = *psVar13 + 1;
    puVar12 = (ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
    uVar15 = uVar15 - 1;
    uVar14 = (ushort)uVar15;
    uVar1 = *puVar12;
  }
  puVar17[2] = uVar14;
  *(short *)puVar19 = (short)uVar16;
  *(undefined2 *)((int)puVar19 + 2) = param_1._0_2_;
  uVar16 = (uint)*puVar17;
  puVar19 = (undefined4 *)(*(int *)(in_ECX + 0xb8) + uVar16 * 4);
  uVar15 = (uint)*(ushort *)(puVar19 + 1);
  puVar18 = puVar19;
  if (uVar15 < uVar7) {
    do {
      *puVar18 = puVar18[1];
      psVar13 = (short *)((uint)*(ushort *)((int)puVar18 + 6) * 0x10 + iVar5);
      puVar19 = puVar18 + 1;
      uVar16 = uVar16 + 1;
      if ((uVar15 & 1) == 0) {
        *psVar13 = *psVar13 + -1;
      }
      else {
        uVar1 = puVar17[1];
        uVar14 = puVar17[3];
        uVar2 = puVar17[5];
        uVar3 = puVar17[4];
        psVar13[2] = psVar13[2] + -1;
        if (((uVar14 - psVar13[1] | psVar13[3] - uVar1 | uVar2 - psVar13[4] | psVar13[5] - uVar3) &
            0x8000) == 0) {
          FUN_00ba6eb0(param_4);
        }
      }
      uVar15 = (uint)*(ushort *)(puVar18 + 2);
      puVar18 = puVar19;
    } while (uVar15 < uVar7);
  }
  uVar14 = (ushort)uVar16;
  uVar1 = *(ushort *)(puVar19 + 1);
  while (uVar7 == uVar1) {
    uVar14 = (ushort)uVar16;
    if (uVar6 <= *(ushort *)((int)puVar19 + 6)) break;
    *puVar19 = puVar19[1];
    psVar13 = (short *)(iVar5 + (uint)*(ushort *)((int)puVar19 + 6) * 0x10);
    *psVar13 = *psVar13 + -1;
    uVar16 = uVar16 + 1;
    uVar14 = (ushort)uVar16;
    uVar1 = *(ushort *)(puVar19 + 2);
    puVar19 = puVar19 + 1;
  }
  *puVar17 = uVar14;
  *(short *)puVar19 = (short)uVar7;
  *(undefined2 *)((int)puVar19 + 2) = param_1._0_2_;
  uVar16 = param_2[6];
  uVar15 = (uint)puVar17[1];
  uVar7 = param_2[2];
  puVar19 = (undefined4 *)(*(int *)(in_ECX + 0xc4) + uVar15 * 4);
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar14 = (ushort)uVar15, uVar7 < uVar1) {
    *puVar19 = puVar19[-1];
    psVar13 = (short *)((uint)*(ushort *)((int)puVar19 + -2) * 0x10 + iVar5);
    if ((uVar1 & 1) == 0) {
      psVar13[1] = uVar14;
    }
    else {
      uVar1 = *puVar17;
      uVar2 = puVar17[5];
      uVar3 = puVar17[4];
      uVar4 = puVar17[2];
      psVar13[3] = uVar14;
      if (((uVar2 - psVar13[4] | psVar13[2] - uVar1 | psVar13[5] - uVar3 | uVar4 - *psVar13) &
          0x8000) == 0) {
        FUN_00ba6e60(param_3);
      }
    }
    uVar15 = uVar15 - 1;
    uVar1 = *(ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
  }
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar7 == uVar1) {
    uVar14 = (ushort)uVar15;
    if (*(ushort *)((int)puVar19 + -2) <= uVar6) break;
    *puVar19 = puVar19[-1];
    *(ushort *)(iVar5 + 2 + (uint)*(ushort *)((int)puVar19 + -2) * 0x10) = uVar14;
    uVar15 = uVar15 - 1;
    uVar14 = (ushort)uVar15;
    uVar1 = *(ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
  }
  *(undefined2 *)((int)puVar19 + 2) = param_1._0_2_;
  *(short *)puVar19 = (short)uVar7;
  puVar17[1] = uVar14;
  uVar15 = (uint)puVar17[3];
  uVar1 = *(ushort *)(*(int *)(in_ECX + 0xc4) + 4 + uVar15 * 4);
  puVar19 = (undefined4 *)(*(int *)(in_ECX + 0xc4) + uVar15 * 4);
  while (uVar1 < uVar16) {
    *puVar19 = puVar19[1];
    uVar15 = uVar15 + 1;
    psVar13 = (short *)((uint)*(ushort *)((int)puVar19 + 6) * 0x10 + iVar5);
    if ((uVar1 & 1) == 0) {
      uVar1 = *puVar17;
      uVar14 = puVar17[5];
      uVar2 = puVar17[4];
      uVar3 = puVar17[2];
      psVar13[1] = psVar13[1] + -1;
      if (((uVar14 - psVar13[4] | psVar13[2] - uVar1 | psVar13[5] - uVar2 | uVar3 - *psVar13) &
          0x8000) == 0) {
        FUN_00ba6e60(param_3);
      }
    }
    else {
      psVar13[3] = psVar13[3] + -1;
    }
    uVar1 = *(ushort *)(puVar19 + 2);
    puVar19 = puVar19 + 1;
  }
  uVar1 = *(ushort *)(puVar19 + 1);
  for (; ((uVar16 == uVar1 && (uVar11 = (uint)*(ushort *)((int)puVar19 + 6), uVar11 < uVar6)) &&
         (uVar11 != 0)); puVar19 = puVar19 + 1) {
    *puVar19 = puVar19[1];
    psVar13 = (short *)(iVar5 + 6 + uVar11 * 0x10);
    *psVar13 = *psVar13 + -1;
    uVar1 = *(ushort *)(puVar19 + 2);
    uVar15 = uVar15 + 1;
  }
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar16 < uVar1) {
    *puVar19 = puVar19[-1];
    psVar13 = (short *)((uint)*(ushort *)((int)puVar19 + -2) * 0x10 + iVar5);
    uVar15 = uVar15 - 1;
    if ((uVar1 & 1) == 0) {
      uVar1 = *puVar17;
      uVar14 = puVar17[5];
      uVar2 = puVar17[4];
      uVar3 = puVar17[2];
      psVar13[1] = psVar13[1] + 1;
      if (((uVar14 - psVar13[4] | psVar13[2] - uVar1 | psVar13[5] - uVar2 | uVar3 - *psVar13) &
          0x8000) == 0) {
        FUN_00ba6eb0(param_4);
      }
    }
    else {
      psVar13[3] = psVar13[3] + 1;
    }
    uVar1 = *(ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
  }
  uVar14 = (ushort)uVar15;
  uVar1 = *(ushort *)(puVar19 + -1);
  while (uVar16 == uVar1) {
    uVar14 = (ushort)uVar15;
    if (*(ushort *)((int)puVar19 + -2) <= uVar6) break;
    *puVar19 = puVar19[-1];
    psVar13 = (short *)(iVar5 + 6 + (uint)*(ushort *)((int)puVar19 + -2) * 0x10);
    *psVar13 = *psVar13 + 1;
    puVar12 = (ushort *)(puVar19 + -2);
    puVar19 = puVar19 + -1;
    uVar15 = uVar15 - 1;
    uVar14 = (ushort)uVar15;
    uVar1 = *puVar12;
  }
  puVar17[3] = uVar14;
  *(short *)puVar19 = (short)uVar16;
  *(undefined2 *)((int)puVar19 + 2) = param_1._0_2_;
  uVar16 = (uint)puVar17[1];
  puVar19 = (undefined4 *)(*(int *)(in_ECX + 0xc4) + uVar16 * 4);
  uVar15 = (uint)*(ushort *)(puVar19 + 1);
  puVar18 = puVar19;
  if (uVar15 < uVar7) {
    do {
      *puVar18 = puVar18[1];
      psVar13 = (short *)((uint)*(ushort *)((int)puVar18 + 6) * 0x10 + iVar5);
      puVar19 = puVar18 + 1;
      uVar16 = uVar16 + 1;
      if ((uVar15 & 1) == 0) {
        psVar13[1] = psVar13[1] + -1;
      }
      else {
        uVar1 = *puVar17;
        uVar14 = puVar17[5];
        uVar2 = puVar17[4];
        uVar3 = puVar17[2];
        psVar13[3] = psVar13[3] + -1;
        if (((uVar14 - psVar13[4] | psVar13[2] - uVar1 | psVar13[5] - uVar2 | uVar3 - *psVar13) &
            0x8000) == 0) {
          FUN_00ba6eb0(param_4);
        }
      }
      uVar15 = (uint)*(ushort *)(puVar18 + 2);
      puVar18 = puVar19;
    } while (uVar15 < uVar7);
  }
  uVar14 = (ushort)uVar16;
  uVar1 = *(ushort *)(puVar19 + 1);
  while (uVar7 == uVar1) {
    uVar14 = (ushort)uVar16;
    if (uVar6 <= *(ushort *)((int)puVar19 + 6)) break;
    *puVar19 = puVar19[1];
    psVar13 = (short *)(iVar5 + 2 + (uint)*(ushort *)((int)puVar19 + 6) * 0x10);
    *psVar13 = *psVar13 + -1;
    uVar16 = uVar16 + 1;
    uVar14 = (ushort)uVar16;
    uVar1 = *(ushort *)(puVar19 + 2);
    puVar19 = puVar19 + 1;
  }
  puVar17[1] = uVar14;
  *(undefined2 *)((int)puVar19 + 2) = param_1._0_2_;
  *(short *)puVar19 = (short)uVar7;
  return;
}

