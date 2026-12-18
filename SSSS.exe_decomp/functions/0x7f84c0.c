// rea decompile_all
// name: FUN_007f84c0
// address: 0x7f84c0
// body: available
// range: 0x7f84c0-0x7f8f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_007f84c0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  undefined4 *puVar7;
  float *pfVar8;
  uint uVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  float10 fVar14;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  *(undefined1 *)(in_ECX + 0x5c5) = 0;
  *(undefined4 *)(in_ECX + 0x620) = *(undefined4 *)(in_ECX + 0x618);
  *(undefined1 *)(in_ECX + 0xb30) = 0;
  *(undefined4 *)(in_ECX + 0x624) = *(undefined4 *)(in_ECX + 0x61c);
  puVar7 = (undefined4 *)(in_ECX + 0x620);
  if (*(float *)(in_ECX + 0x620) <= *(float *)(in_ECX + 0x474)) {
    puVar7 = (undefined4 *)(in_ECX + 0x474);
  }
  *(undefined4 *)(in_ECX + 0x620) = *puVar7;
  local_18 = *(float *)(in_ECX + 0x478) * 0.99;
  pfVar8 = (float *)(in_ECX + 0x620);
  if (local_18 <= *(float *)(in_ECX + 0x620)) {
    pfVar8 = &local_18;
  }
  *(float *)(in_ECX + 0x620) = *pfVar8;
  pfVar8 = (float *)(in_ECX + 0x624);
  if (*(float *)(in_ECX + 0x478) <= *(float *)(in_ECX + 0x624)) {
    pfVar8 = (float *)(in_ECX + 0x478);
  }
  local_20 = *pfVar8;
  *(float *)(in_ECX + 0x624) = local_20;
  if (local_20 <= 0.0) {
    *(undefined4 *)(in_ECX + 0x624) = *(undefined4 *)(in_ECX + 0x478);
  }
  if (*(float *)(in_ECX + 0x624) <= *(float *)(in_ECX + 0x620)) {
    *(float *)(in_ECX + 0x624) =
         (*(float *)(in_ECX + 0x478) - *(float *)(in_ECX + 0x620)) * 0.01 +
         *(float *)(in_ECX + 0x620);
  }
  if (*(char *)(in_ECX + 0x8dd) == '\0') {
    local_5 = '\0';
  }
  else if ((*(int *)(in_ECX + 0x8e0) == 1) || (*(int *)(in_ECX + 0x8e0) == 2)) {
    local_5 = FUN_00829090(*(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                           *(undefined4 *)(in_ECX + 0x908),*(undefined4 *)(in_ECX + 0x90c));
  }
  else {
    local_5 = '\0';
  }
  if (*(char *)(in_ECX + 0xaa0) == '\0') {
    local_7 = '\0';
  }
  else {
    local_7 = FUN_00829090(*(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                           *(undefined4 *)(in_ECX + 0xaa4),*(undefined4 *)(in_ECX + 0xaa8));
  }
  local_8 = FUN_007f4910();
  local_18 = (float)FUN_007f2980();
  *(undefined4 *)(in_ECX + 0xb58) = 0xffffffff;
  if ((*(char *)(in_ECX + 0x8dd) != '\0') && (*(char *)(in_ECX + 0x5e6) == '\0')) {
    *(undefined4 *)(in_ECX + 0xb58) = *(undefined4 *)(in_ECX + 0x8e0);
    FUN_007f7790(&local_c,&local_b,&local_a,&local_9,&local_6);
  }
  if ((((*(char *)(in_ECX + 0x948) == '\0') || (*(int *)(in_ECX + 0x94c) == 0)) ||
      (*(int *)(in_ECX + 0x950) == 0)) ||
     ((((*(float *)(in_ECX + 0x960) == 0.0 && (*(float *)(in_ECX + 0x964) == 0.0)) &&
       ((*(float *)(in_ECX + 0x968) == 0.0 && (*(float *)(in_ECX + 0x96c) == 0.0)))) ||
      ((*(char *)(in_ECX + 0x9ac) == '\0' ||
       (cVar6 = FUN_00829090(*(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                             *(undefined4 *)(in_ECX + 0x9a4),*(undefined4 *)(in_ECX + 0x9a8)),
       cVar6 == '\0')))))) {
    local_6 = '\0';
  }
  else {
    local_6 = '\x01';
  }
  iVar10 = *(int *)(in_ECX + 0x8e0);
  local_10 = *(float *)(in_ECX + 0x478);
  bVar13 = false;
  local_14 = *(float *)(in_ECX + 0x474);
  if ((iVar10 != 2) && (local_5 != '\0')) {
    FUN_007eff10(*(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                 *(undefined4 *)(in_ECX + 0x90c),*(undefined4 *)(in_ECX + 0x908),&local_1c,&local_20
                );
    pfVar8 = &local_1c;
    if (local_10 <= local_1c) {
      pfVar8 = &local_10;
    }
    local_10 = *pfVar8;
    pfVar8 = &local_20;
    if (local_20 <= local_14) {
      pfVar8 = &local_14;
    }
    bVar13 = true;
    local_14 = *pfVar8;
  }
  if (local_6 != '\0') {
    FUN_007eff10(*(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                 *(undefined4 *)(in_ECX + 0x9a8),*(undefined4 *)(in_ECX + 0x9a4),&local_20,&local_1c
                );
    pfVar8 = &local_20;
    if (local_10 <= local_20) {
      pfVar8 = &local_10;
    }
    local_10 = *pfVar8;
    pfVar8 = &local_1c;
    if (local_1c <= local_14) {
      pfVar8 = &local_14;
    }
    bVar13 = true;
    local_14 = *pfVar8;
  }
  if (local_7 == '\0') {
    if (bVar13) goto LAB_007f892e;
    if ((local_8 != '\0') || ((*(char *)(in_ECX + 0x8dd) != '\0' && (iVar10 == 2)))) {
      local_10 = *(float *)(in_ECX + 0x474);
      local_14 = *(float *)(in_ECX + 0x478);
      goto LAB_007f892c;
    }
  }
  else {
    FUN_007eff10(*(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                 *(undefined4 *)(in_ECX + 0xaa8),*(undefined4 *)(in_ECX + 0xaa4),&local_20,&local_1c
                );
    pfVar8 = &local_20;
    if (local_10 <= local_20) {
      pfVar8 = &local_10;
    }
    local_10 = *pfVar8;
    pfVar8 = &local_1c;
    if (local_1c <= local_14) {
      pfVar8 = &local_14;
    }
    local_14 = *pfVar8;
LAB_007f892c:
    bVar13 = true;
LAB_007f892e:
    pfVar8 = &local_10;
    if (local_10 <= *(float *)(in_ECX + 0x620)) {
      pfVar8 = (float *)(in_ECX + 0x620);
    }
    local_10 = *pfVar8;
    pfVar8 = &local_14;
    if (*(float *)(in_ECX + 0x624) <= local_14) {
      pfVar8 = (float *)(in_ECX + 0x624);
    }
    local_14 = *pfVar8;
  }
  if (*(int *)(in_ECX + 0xac) != 0) {
    if (bVar13) {
      local_20 = local_10;
    }
    else {
      local_20 = 0.0;
    }
    if (DAT_01ff1368 == '\0') {
      DAT_01ff1368 = '\x01';
      _DAT_01ff1358 = 0;
      _DAT_01ff135c = 1;
      _DAT_01ff1360 = 2;
      _DAT_01ff1364 = 3;
    }
    local_18 = (float)FUN_00871b40(*(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                                   *(undefined4 *)(in_ECX + 0x480),*(undefined4 *)(in_ECX + 0x484),
                                   *(undefined4 *)(in_ECX + 0x488),*(undefined4 *)(in_ECX + 0x5c8),
                                   *(undefined4 *)(in_ECX + 0x5cc),*(undefined4 *)(in_ECX + 0x5d4),
                                   *(undefined4 *)(&DAT_01ff1358 + *(int *)(in_ECX + 0x5d0) * 4),
                                   *(undefined4 *)(in_ECX + 0x5d8),*(undefined4 *)(in_ECX + 0x5dc),
                                   *(undefined4 *)(in_ECX + 0x5e8),*(undefined4 *)(in_ECX + 0x5ec),
                                   local_20);
    iVar10 = *(int *)(in_ECX + 0x62c);
    if (iVar10 == 2) {
      if (*(char *)(in_ECX + 0x64c) == '\0') {
        fVar1 = 1.0;
      }
      else {
        fVar1 = *(float *)(in_ECX + 0x5cc);
      }
      local_18 = (*(float *)(in_ECX + 0x640) * *(float *)(*(int *)(in_ECX + 0xac) + 0x168) +
                 *(float *)(in_ECX + 0x644) * fVar1) * *(float *)(in_ECX + 0x648);
      if (*(char *)(in_ECX + 0x64c) == '\0') {
        fVar1 = 1.0;
      }
      else {
        fVar1 = *(float *)(in_ECX + 0x5cc);
      }
      local_1c = ABS(*(float *)(in_ECX + 0x648));
      local_20 = local_1c * *(float *)(in_ECX + 0x63c) * fVar1;
      local_18 = (float)FUN_00868f60(local_20,local_18);
    }
    else if (iVar10 == 3) {
      fVar14 = (float10)_CItan();
      local_18 = (float)fVar14;
      local_1c = (local_18 /
                 ((*(float *)(in_ECX + 0x480) - local_18) * *(float *)(in_ECX + 0x634) + local_18))
                 * *(float *)(in_ECX + 0x650);
      local_20 = *(float *)(in_ECX + 0x480);
      fVar1 = *(float *)(in_ECX + 0x654) * local_1c;
      local_18 = local_18 / local_20;
      _CIpow();
      fVar14 = (float10)_CIatan();
      local_18 = (float)FUN_0086a0c0(local_1c,fVar1,(float)fVar14 + (float)fVar14);
    }
    else if (iVar10 == 4) {
      fVar1 = *(float *)(in_ECX + 0x660);
      fVar14 = (float10)_CItan();
      fVar2 = (float)fVar14;
      fVar2 = fVar2 / (*(float *)(in_ECX + 0x634) * (*(float *)(in_ECX + 0x480) - fVar2) + fVar2);
      fVar4 = fVar2 * *(float *)(in_ECX + 0x65c);
      fVar2 = fVar2 * *(float *)(in_ECX + 0x660);
      local_1c = 0.0;
      local_20 = -1.0;
      if (0.0 <= fVar1) {
        local_1c = (fVar4 + fVar2) * 0.5;
        if (*(char *)(in_ECX + 0x664) == '\0') {
          fVar1 = 1.0;
        }
        else {
          fVar1 = -1.0;
        }
        local_20 = fVar1 * (fVar2 - fVar4) * 0.5;
      }
      local_18 = (float)FUN_00868fa0(local_1c,local_20);
    }
    *(undefined1 *)(in_ECX + 0xb30) = *(undefined1 *)(*(int *)(in_ECX + 0xac) + 0x14c);
    fVar14 = (float10)FUN_0086a070(*(undefined4 *)(in_ECX + 0x8bc),0x3f800000);
    *(float *)(in_ECX + 0xb50) = (float)(fVar14 * (float10)0.5);
  }
  if ((((*(float *)(in_ECX + 0x5d4) <= 0.0) || (*(float *)(in_ECX + 0x474) <= 0.0)) ||
      (*(float *)(in_ECX + 0x478) <= *(float *)(in_ECX + 0x474))) ||
     ((*(char *)(in_ECX + 0xb30) == '\0' || (*(char *)(in_ECX + 0x83c) == '\0')))) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  *(char *)(in_ECX + 0xb2f) = cVar6;
  if (cVar6 == '\0') {
    iVar10 = *(int *)(in_ECX + 0x3a0);
    iVar3 = *(int *)(in_ECX + 0xa4);
    *(float *)(in_ECX + 0xb44) = local_10;
    *(undefined4 *)(in_ECX + 0xb34) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xb38) = 0;
    if (iVar10 == -1) {
      iVar10 = *(int *)(iVar3 + 0x5c);
    }
    if (iVar10 < *(int *)(iVar3 + 0x24)) {
      iVar10 = *(int *)(*(int *)(iVar3 + 0x2c) + iVar10 * 4);
    }
    else {
      iVar10 = 0;
    }
    uVar11 = *(uint *)(iVar10 + 0x2c);
    iVar10 = *(int *)(in_ECX + 0x3a8);
    if (iVar10 == -1) {
      iVar10 = *(int *)(iVar3 + 0x5c);
    }
    if (iVar10 < *(int *)(iVar3 + 0x24)) {
      iVar10 = *(int *)(*(int *)(iVar3 + 0x2c) + iVar10 * 4);
    }
    else {
      iVar10 = 0;
    }
    uVar12 = *(uint *)(iVar10 + 0x2c);
    iVar10 = *(int *)(in_ECX + 0x350);
    if ((iVar10 != 0) ||
       ((*(int *)(in_ECX + 0x2c) != 0 && (iVar10 = *(int *)(in_ECX + 0x2c), iVar10 != 0)))) {
      uVar11 = *(uint *)(iVar10 + 0x2c);
    }
    if (uVar11 != 0) {
      bVar13 = (uVar11 & 0x80000000) != 0;
      uVar9 = uVar11;
      if (bVar13) {
        uVar9 = uVar11 & 0x7fffffff;
      }
      bVar5 = false;
      if (((uVar9 == 0x72) || (uVar9 == 0x73)) || (uVar9 == 0x74)) {
        bVar5 = true;
      }
      if (!bVar5) {
        if (bVar13) {
          uVar11 = uVar11 & 0x7fffffff;
        }
        bVar13 = false;
        if (((uVar11 == 0x6f) || (uVar11 == 0x70)) || (uVar11 == 0x71)) {
          bVar13 = true;
        }
        if (!bVar13) goto LAB_007f8ee4;
      }
      if (uVar12 != 0) {
        bVar13 = (uVar12 & 0x80000000) != 0;
        uVar11 = uVar12;
        if (bVar13) {
          uVar11 = uVar12 & 0x7fffffff;
        }
        bVar5 = false;
        if (((uVar11 == 0x72) || (uVar11 == 0x73)) || (uVar11 == 0x74)) {
          bVar5 = true;
        }
        if (!bVar5) {
          if (bVar13) {
            uVar12 = uVar12 & 0x7fffffff;
          }
          bVar13 = false;
          if (((uVar12 == 0x6f) || (uVar12 == 0x70)) || (uVar12 == 0x71)) {
            bVar13 = true;
          }
          if (!bVar13) goto LAB_007f8ee4;
        }
        if (*(char *)(in_ECX + 0x628) != '\0') {
          *(undefined4 *)(in_ECX + 0xb38) = 0xc77a0000;
          *(float *)(in_ECX + 0xb34) = (local_14 / (local_14 - local_10)) * 64000.0;
        }
      }
    }
  }
  else {
    iVar10 = *(int *)(in_ECX + 0xac);
    *(undefined4 *)(in_ECX + 0xb44) = *(undefined4 *)(in_ECX + 0x5c8);
    *(undefined4 *)(in_ECX + 0xb34) = *(undefined4 *)(iVar10 + 0x1a8);
    *(undefined4 *)(in_ECX + 0xb38) = *(undefined4 *)(iVar10 + 0x1ac);
    *(undefined4 *)(in_ECX + 0xb3c) = *(undefined4 *)(iVar10 + 0x1b0);
    *(undefined4 *)(in_ECX + 0xb40) = *(undefined4 *)(iVar10 + 0x1b4);
  }
LAB_007f8ee4:
  *(float *)(in_ECX + 0xb40) = -*(float *)(in_ECX + 0xb38) / *(float *)(in_ECX + 0xb34);
  *(float *)(in_ECX + 0xb3c) = 1.0 / *(float *)(in_ECX + 0xb34);
  return local_18;
}

