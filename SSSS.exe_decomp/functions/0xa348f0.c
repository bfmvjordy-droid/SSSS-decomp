// rea decompile_all
// name: FUN_00a348f0
// address: 0xa348f0
// body: available
// range: 0xa348f0-0xa34b27 inclusive
// range: 0xa34b30-0xa34b79 inclusive
// range: 0xa34b80-0xa34c8b inclusive
// range: 0xa34c90-0xa3512a inclusive
// range: 0xa35130-0xa35268 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a349dc) */
/* WARNING: Removing unreachable block (ram,0x00a349a6) */
/* WARNING: Removing unreachable block (ram,0x00a34a12) */

uint * FUN_00a348f0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int in_ECX;
  uint uVar8;
  double *pdVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  double *pdVar13;
  undefined4 *local_258;
  int local_254;
  int local_250;
  uint local_24c;
  uint *local_248;
  int local_244;
  uint local_240;
  int local_23c;
  uint local_238;
  int local_234;
  uint local_230;
  int local_22c;
  int local_220;
  uint local_214;
  uint local_210 [49];
  int local_14c;
  uint local_148;
  undefined4 local_144;
  int local_134;
  uint local_12c;
  uint local_124;
  undefined4 local_120;
  int local_11c;
  uint local_110;
  undefined4 local_104;
  uint local_fc;
  undefined4 local_f0;
  undefined1 local_e0 [48];
  double local_b0 [21];
  
  iVar1 = *(int *)(in_ECX + 0xc);
  local_250 = in_ECX;
  if (*(int *)(iVar1 + 0x20) == 0) {
    local_254 = *(int *)(iVar1 + 0xc);
    if (*(uint *)(iVar1 + 0xc) == (*(uint *)(iVar1 + 0x10) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar1 + 8),0x34);
    }
    iVar5 = *(int *)(iVar1 + 0xc) * 0x34 + *(int *)(iVar1 + 8);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 4) = 0;
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0x80000000;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 0;
      *(undefined4 *)(iVar5 + 0x18) = 0x80000000;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x80000000;
    }
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  else {
    local_254 = **(int **)(iVar1 + 0x1c);
    piVar4 = (int *)(iVar1 + 0x20);
    *piVar4 = *piVar4 + -1;
    if (*piVar4 != 0) {
      **(undefined4 **)(iVar1 + 0x1c) = (*(undefined4 **)(iVar1 + 0x1c))[*(int *)(iVar1 + 0x20)];
    }
  }
  puVar10 = (undefined4 *)(local_254 * 0x34 + *(int *)(iVar1 + 8));
  puVar10[0xc] = 0;
  *puVar10 = 0;
  puVar10[10] = *(undefined4 *)(iVar1 + 0x18);
  puVar10[0xb] = 0xffffffff;
  puVar10[2] = 0;
  puVar10[5] = 0;
  puVar10[8] = 0;
  *(int *)(iVar1 + 0x18) = local_254;
  if (*(int *)(iVar1 + 0x14) == -1) {
    *(int *)(iVar1 + 0x14) = local_254;
  }
  if (puVar10[10] != -1) {
    *(undefined4 *)(puVar10[10] * 0x34 + 0x2c + *(int *)(iVar1 + 8)) = *(undefined4 *)(iVar1 + 0x18)
    ;
  }
  uVar2 = *(uint *)(iVar1 + 0x18);
  *param_1 = uVar2;
  iVar1 = uVar2 * 0x34 + *(int *)(*(int *)(local_250 + 0xc) + 8);
  uVar2 = *(uint *)(iVar1 + 0xc) & 0x3fffffff;
  if (uVar2 < 6) {
    uVar3 = uVar2 * 2;
    if (uVar2 == 3 || uVar3 < 6) {
      uVar3 = 6;
    }
    FUN_009afb80(&local_258,&PTR_vftable_01b05524,iVar1 + 4,uVar3,4);
  }
  *(undefined4 *)(iVar1 + 8) = 6;
  uVar2 = *(uint *)(iVar1 + 0x18) & 0x3fffffff;
  if (uVar2 < 8) {
    uVar3 = uVar2 * 2;
    if (uVar2 == 4 || uVar3 < 8) {
      uVar3 = 8;
    }
    FUN_009afb80(&local_258,&PTR_vftable_01b05524,iVar1 + 0x10,uVar3,4);
  }
  *(undefined4 *)(iVar1 + 0x14) = 8;
  uVar2 = *(uint *)(iVar1 + 0x24) & 0x3fffffff;
  if (uVar2 < 0xc) {
    uVar3 = uVar2 * 2;
    if (uVar2 == 6 || uVar3 < 0xc) {
      uVar3 = 0xc;
    }
    FUN_009afb80(&local_258,&PTR_vftable_01b05524,iVar1 + 0x1c,uVar3,4);
  }
  *(undefined4 *)(iVar1 + 0x20) = 0xc;
  iVar1 = 0;
  do {
    iVar5 = *(int *)(local_250 + 0x10);
    if (*(int *)(iVar5 + 0x48) == 0) {
      iVar6 = *(int *)(iVar5 + 0x24);
      if (*(uint *)(iVar5 + 0x24) == (*(uint *)(iVar5 + 0x28) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,iVar5 + 0x20,0x20);
      }
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + 1;
    }
    else {
      iVar6 = **(int **)(iVar5 + 0x44);
      piVar4 = (int *)(iVar5 + 0x48);
      *piVar4 = *piVar4 + -1;
      if (*piVar4 != 0) {
        **(undefined4 **)(iVar5 + 0x44) = (*(undefined4 **)(iVar5 + 0x44))[*(int *)(iVar5 + 0x48)];
      }
    }
    *(undefined2 *)(iVar6 * 0x20 + 0x1a + *(int *)(iVar5 + 0x20)) = 0;
    uVar2 = *param_1;
    piVar4 = (int *)(*(int *)(iVar5 + 0x20) + iVar6 * 0x20);
    *piVar4 = iVar1;
    piVar4[1] = uVar2;
    piVar4[2] = -1;
    *(ushort *)((int)piVar4 + 0x1a) = *(ushort *)((int)piVar4 + 0x1a) | 4;
    iVar1 = iVar1 + 1;
    piVar4[4] = 0;
    piVar4[5] = 0xffffff;
  } while (iVar1 < 6);
  local_210[1] = 3;
  local_210[4] = 3;
  local_210[0xd] = 3;
  local_210[0x10] = 3;
  local_210[0] = 1;
  local_210[2] = 5;
  local_210[3] = 1;
  local_210[5] = 4;
  local_210[6] = 1;
  local_210[7] = 2;
  local_210[8] = 5;
  local_210[9] = 1;
  local_210[10] = 2;
  local_210[0xb] = 4;
  local_210[0xc] = 0;
  local_210[0xe] = 5;
  local_210[0xf] = 0;
  local_210[0x11] = 4;
  local_210[0x12] = 0;
  local_210[0x13] = 2;
  local_210[0x14] = 5;
  local_210[0x15] = 0;
  local_210[0x16] = 2;
  local_210[0x17] = 4;
  local_24c = 8;
  local_248 = local_210;
  do {
    iVar1 = *(int *)(local_250 + 0x10);
    if (*(int *)(iVar1 + 0x30) == 0) {
      iVar5 = *(int *)(iVar1 + 0xc);
      if (*(uint *)(iVar1 + 0xc) == (*(uint *)(iVar1 + 0x10) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,iVar1 + 8,0x40);
      }
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    }
    else {
      iVar5 = **(int **)(iVar1 + 0x2c);
      piVar4 = (int *)(iVar1 + 0x30);
      *piVar4 = *piVar4 + -1;
      if (*piVar4 != 0) {
        **(undefined4 **)(iVar1 + 0x2c) = (*(undefined4 **)(iVar1 + 0x2c))[*(int *)(iVar1 + 0x30)];
      }
    }
    local_244 = iVar5 * 0x40 + *(int *)(iVar1 + 8);
    local_254 = 0;
    pdVar9 = local_b0;
    do {
      uVar2 = *local_248;
      *(uint *)(local_244 + local_254 * 4) = uVar2;
      puVar10 = (undefined4 *)(uVar2 * 0x40 + *(int *)(*(int *)(local_250 + 0x14) + 0x20));
      local_258 = puVar10;
      if ((uVar2 & 0x10000000) == 0) {
        puVar11 = puVar10;
        pdVar13 = pdVar9 + -6;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined4 *)pdVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          pdVar13 = (double *)((int)pdVar13 + 4);
        }
        puVar10 = puVar10 + 8;
        pdVar13 = pdVar9 + -2;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined4 *)pdVar13 = *puVar10;
          puVar10 = puVar10 + 1;
          pdVar13 = (double *)((int)pdVar13 + 4);
        }
      }
      else {
        FUN_009f5650(puVar10,&local_240,0xe);
        iVar1 = local_23c + (uint)(local_240 != 0);
        local_23c = -iVar1;
        uVar2 = puVar10[4];
        iVar5 = local_234 + (uint)(local_238 != 0);
        local_234 = -iVar5;
        iVar6 = local_22c + (uint)(local_230 != 0);
        local_12c = uVar2 << 0x15;
        local_110 = puVar10[6];
        local_22c = -iVar6;
        local_258 = (undefined4 *)((uint)puVar10[7] >> 0xb);
        uVar3 = local_12c | (uint)local_258;
        local_104 = puVar10[5];
        local_124 = (int)local_258 << 0xb | puVar10[7] & 0x7ff;
        local_fc = local_124;
        uVar8 = ~puVar10[6];
        local_214 = ~((uint)((int)uVar3 < 0) * -0x800 | (uint)((int)uVar3 >> 0x1f) >> 0x15);
        local_220 = uVar8 + 1;
        local_f0 = 0;
        local_14c = ~local_124 + (uint)(0xfffffffe < uVar8);
        *(uint *)((int)pdVar9 + -0x2c) = iVar1 * -0x4000 | -local_240 >> 0x12;
        *(uint *)(pdVar9 + -6) = local_240 * -0x4000;
        *(uint *)((int)pdVar9 + -0x24) = iVar5 * -0x4000 | -local_238 >> 0x12;
        *(uint *)(pdVar9 + -5) = local_238 * -0x4000;
        *(uint *)((int)pdVar9 + -0x1c) = iVar6 * -0x4000 | -local_230 >> 0x12;
        *(uint *)(pdVar9 + -4) = local_230 * -0x4000;
        local_11c = local_220 * 0x200000;
        local_134 = local_14c;
        local_148 = ~(uVar2 & 0x7ff) + (uint)(local_220 == 0 && local_14c == 0) & 0x7ff;
        local_144 = 0;
        *(uint *)(pdVar9 + -4) = *(uint *)(pdVar9 + -4) | local_148;
        *(undefined4 *)((int)pdVar9 + -0x1c) = *(undefined4 *)((int)pdVar9 + -0x1c);
        *(int *)(pdVar9 + -3) = local_220;
        *(int *)((int)pdVar9 + -0x14) = local_14c;
        local_120 = 0;
        pdVar9[-2] = -*(double *)(puVar10 + 8);
        pdVar9[-1] = -*(double *)(puVar10 + 10);
        *pdVar9 = -*(double *)(puVar10 + 0xc);
        pdVar9[1] = -*(double *)(puVar10 + 0xe);
        local_240 = -local_240;
        local_238 = -local_238;
        local_230 = -local_230;
        local_210[0x30] = local_220;
      }
      local_254 = local_254 + 1;
      puVar7 = local_248 + 1;
      pdVar9 = pdVar9 + 8;
      local_248 = puVar7;
    } while (local_254 < 3);
    FUN_00a1e8a0(local_e0,local_244 + 0x20);
    local_24c = local_24c + -1;
    local_248 = puVar7;
  } while (local_24c != 0);
  local_210[5] = 1;
  local_210[7] = 1;
  local_210[8] = 1;
  local_210[0x16] = 1;
  local_210[0x18] = 1;
  local_210[0x1b] = 1;
  local_210[0x22] = 1;
  local_210[0x15] = 2;
  local_210[0x20] = 2;
  local_210[0x23] = 2;
  local_210[0x25] = 7;
  local_210[0x27] = 2;
  local_210[0x28] = 7;
  local_210[0x2b] = 2;
  local_210[0x2d] = 2;
  local_210[0x2f] = 2;
  local_210[1] = 4;
  local_210[0xb] = 4;
  local_210[0xd] = 4;
  local_210[0x10] = 4;
  local_210[0x1a] = 4;
  local_210[0x1f] = 4;
  local_210[0x26] = 4;
  local_210[0] = 0;
  local_210[2] = 5;
  local_210[3] = 3;
  local_210[4] = 0;
  local_210[6] = 3;
  local_210[9] = 5;
  local_210[10] = 3;
  local_210[0xc] = 5;
  local_210[0xe] = 3;
  local_210[0xf] = 0;
  local_210[0x11] = 6;
  local_210[0x12] = 5;
  local_210[0x13] = 0;
  local_210[0x14] = 0;
  local_210[0x17] = 5;
  local_210[0x19] = 3;
  local_210[0x1c] = 5;
  local_210[0x1d] = 7;
  local_210[0x1e] = 0;
  local_210[0x21] = 3;
  local_210[0x24] = 3;
  local_210[0x29] = 6;
  local_210[0x2a] = 0;
  local_210[0x2c] = 6;
  local_210[0x2e] = 5;
  local_24c = 0;
  puVar12 = local_210 + 2;
  do {
    iVar1 = *(int *)(local_250 + 0x10);
    if (*(int *)(iVar1 + 0x3c) == 0) {
      iVar5 = *(int *)(iVar1 + 0x18);
      if (*(uint *)(iVar1 + 0x18) == (*(uint *)(iVar1 + 0x1c) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,iVar1 + 0x14,0x24);
      }
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    }
    else {
      iVar5 = **(int **)(iVar1 + 0x38);
      piVar4 = (int *)(iVar1 + 0x3c);
      *piVar4 = *piVar4 + -1;
      if (*piVar4 != 0) {
        **(undefined4 **)(iVar1 + 0x38) = (*(undefined4 **)(iVar1 + 0x38))[*(int *)(iVar1 + 0x3c)];
      }
    }
    iVar6 = *(int *)(iVar1 + 0x14) + iVar5 * 0x24;
    *(undefined4 *)(iVar6 + 0x10) = 0xfffffff;
    *(int *)(iVar6 + 0x18) = iVar5;
    *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x1c) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x20) = 0xffffffff;
    puVar7 = (uint *)(*(int *)(iVar1 + 0x14) + iVar5 * 0x24);
    *puVar7 = puVar12[-2];
    puVar7[2] = *puVar12;
    puVar7[1] = puVar12[-1];
    puVar7[3] = puVar12[1];
    uVar2 = *param_1;
    puVar7[8] = local_24c;
    local_24c = local_24c + 1;
    puVar12 = puVar12 + 4;
    puVar7[7] = uVar2;
  } while ((int)local_24c < 0xc);
  iVar1 = *param_1 * 0x34 + *(int *)(*(int *)(local_250 + 0xc) + 8);
  puVar10 = *(undefined4 **)(iVar1 + 4);
  *puVar10 = 0;
  puVar10[1] = 1;
  puVar10[2] = 2;
  puVar10[5] = 5;
  puVar10[3] = 3;
  puVar10[4] = 4;
  puVar10 = *(undefined4 **)(iVar1 + 0x10);
  *puVar10 = 0;
  puVar10[1] = 1;
  puVar10[2] = 2;
  puVar10[3] = 3;
  puVar10[4] = 4;
  puVar10[5] = 5;
  puVar10[6] = 6;
  puVar10[7] = 7;
  iVar1 = *(int *)(iVar1 + 0x1c);
  iVar5 = 0;
  do {
    *(int *)(iVar1 + iVar5 * 4) = iVar5;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0xc);
  return param_1;
}

