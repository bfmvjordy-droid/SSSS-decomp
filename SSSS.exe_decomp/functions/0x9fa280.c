// rea decompile_all
// name: FUN_009fa280
// address: 0x9fa280
// body: available
// range: 0x9fa280-0x9faa3c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_009fa280(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  int in_ECX;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint local_24;
  undefined1 local_4 [4];
  
  uVar15 = *param_1;
  uVar5 = uVar15 >> 1 | uVar15;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = uVar5 >> 0x10 | uVar5;
  uVar5 = uVar5 - (uVar5 >> 1 & 0x55555555);
  uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
  uVar5 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101;
  local_24 = uVar5 >> 0x18;
  cVar4 = (char)(uVar5 >> 0x18);
  uVar5 = local_24 - 3;
  if (4 < uVar5) {
    uVar5 = 5;
  }
  bVar9 = (byte)uVar5;
  bVar8 = (cVar4 + -1) - bVar9;
  iVar18 = 1 << (bVar8 & 0x1f);
  uVar16 = (iVar18 + -1 + (~(1 << (cVar4 - 1U & 0x1f)) & uVar15) & ~(iVar18 - 1U)) >> (bVar8 & 0x1f)
  ;
  local_24 = ((uVar16 >> (bVar9 & 0x1f)) - 3) + local_24;
  uVar16 = ~(1 << (bVar9 & 0x1f)) & uVar16;
  uVar5 = -1 << ((byte)uVar16 & 0x1f) & *(uint *)(in_ECX + 0x18 + local_24 * 4);
  if (uVar5 == 0) {
    uVar5 = -1 << ((char)local_24 + 1U & 0x1f) & *(uint *)(in_ECX + 0x14);
    if (uVar5 != 0) {
      uVar5 = (-uVar5 & uVar5) - 1;
      uVar5 = uVar5 - (uVar5 >> 1 & 0x55555555);
      uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
      local_24 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18;
      uVar5 = *(uint *)(in_ECX + 0x18 + local_24 * 4);
      goto LAB_009fa3a2;
    }
  }
  else {
LAB_009fa3a2:
    uVar5 = (-uVar5 & uVar5) - 1;
    uVar5 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
    uVar16 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18;
    uVar5 = *(uint *)(in_ECX + ((local_24 + 1) * 0x20 + uVar16) * 4);
    if (uVar5 != 0) goto LAB_009fa86c;
  }
  bVar9 = (char)local_24 + 2;
  uVar5 = local_24;
  if (4 < local_24) {
    uVar5 = 5;
  }
  uVar19 = *(int *)(in_ECX + 0xc) - 4;
  uVar10 = *(uint *)(in_ECX + 0x10) & 0x3fffffff;
  if ((int)uVar10 < (int)uVar19) {
    uVar10 = uVar10 * 2;
    if ((int)uVar10 <= (int)uVar19) {
      uVar10 = uVar19;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,in_ECX + 8,uVar10,4);
  }
  iVar18 = (1 << (bVar9 - (char)uVar5 & 0x1f)) * uVar16 + (1 << (bVar9 & 0x1f)) + 4 + uVar19;
  *(uint *)(in_ECX + 0xc) = uVar19;
  uVar5 = *(uint *)(in_ECX + 0x10) & 0x3fffffff;
  if ((int)uVar5 < iVar18) {
    iVar12 = uVar5 * 2;
    iVar11 = iVar18;
    if (iVar18 < iVar12) {
      iVar11 = iVar12;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,in_ECX + 8,iVar11,4);
  }
  iVar12 = iVar18 - *(int *)(in_ECX + 0xc);
  if (0 < iVar12) {
    puVar20 = (undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 4);
    for (; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar20 = 0;
      puVar20 = puVar20 + 1;
    }
  }
  *(int *)(in_ECX + 0xc) = iVar18;
  uVar5 = *(uint *)(in_ECX + 0x10);
  uVar17 = uVar5 & 0x3fffffff;
  uVar10 = *(uint *)(in_ECX + 0x10) & 0x3fffffff;
  if (uVar10 < uVar17) {
    uVar10 = uVar10 * 2;
    uVar7 = uVar17;
    if (uVar17 < uVar10) {
      uVar7 = uVar10;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,in_ECX + 8,uVar7,4);
  }
  iVar18 = uVar17 - *(int *)(in_ECX + 0xc);
  if (0 < iVar18) {
    puVar20 = (undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 4);
    for (; iVar18 != 0; iVar18 = iVar18 + -1) {
      *puVar20 = 0;
      puVar20 = puVar20 + 1;
    }
  }
  *(uint *)(in_ECX + 0xc) = uVar17;
  uVar10 = (uVar17 - 4) - uVar19;
  puVar1 = (uint *)(*(int *)(in_ECX + 8) + uVar19 * 4);
  puVar14 = (uint *)(*(int *)(in_ECX + 8) + -0x10 + uVar5 * 4);
  puVar1[2] = uVar10;
  puVar1[uVar10 - 1] = puVar1[uVar10 - 1] | 0x40000000;
  puVar1[uVar10 - 2] = uVar10;
  puVar14[2] = 4;
  puVar14[3] = puVar14[3] | 0x40000000;
  *puVar1 = *puVar1 | 0x80000000;
  puVar1[puVar1[2] - 1] = puVar1[puVar1[2] - 1] | 0x80000000;
  *puVar14 = *puVar14 & 0x7fffffff;
  puVar14[puVar14[2] - 1] = puVar14[puVar14[2] - 1] & 0x7fffffff;
  puVar1[1] = 0;
  puVar14[1] = 0;
  *puVar1 = *puVar1 & 0xe0000000;
  *puVar14 = *puVar14 & 0xe0000000;
  iVar18 = *(int *)(in_ECX + 8);
  uVar5 = uVar19;
  if ((*(uint *)(iVar18 + -4 + uVar19 * 4) & 0x80000000) != 0) {
    uVar7 = *(uint *)(iVar18 + -8 + uVar19 * 4);
    uVar5 = uVar19 - uVar7;
    puVar1 = (uint *)(iVar18 + uVar5 * 4);
    uVar17 = uVar7 >> 1 | uVar7;
    uVar17 = uVar17 | uVar17 >> 2;
    uVar17 = uVar17 | uVar17 >> 4;
    uVar17 = uVar17 | uVar17 >> 8;
    uVar17 = uVar17 >> 0x10 | uVar17;
    uVar17 = uVar17 - (uVar17 >> 1 & 0x55555555);
    uVar17 = (uVar17 >> 2 & 0x33333333) + (uVar17 & 0x33333333);
    uVar17 = ((uVar17 >> 4) + uVar17 & 0xf0f0f0f) * 0x1010101;
    uVar13 = uVar17 >> 0x18;
    bVar9 = (char)(uVar17 >> 0x18) - 1;
    uVar17 = uVar13 - 3;
    uVar21 = uVar17;
    if (4 < uVar17) {
      uVar21 = 5;
    }
    uVar6 = (~(1 << (bVar9 & 0x1f)) & uVar7) >> (bVar9 - (char)uVar21 & 0x1f);
    uVar21 = *puVar1;
    uVar3 = puVar1[1];
    iVar18 = *(int *)(in_ECX + 8);
    puVar14 = (uint *)(iVar18 + uVar3 * 4);
    *puVar14 = *puVar14 ^
               (*(uint *)(*(int *)(in_ECX + 8) + uVar3 * 4) ^ uVar21 & 0x1fffffff) & 0x1fffffff;
    *(uint *)(iVar18 + 4 + (uVar21 & 0x1fffffff) * 4) = uVar3;
    iVar18 = (uVar13 - 2) * 0x20 + uVar6;
    if ((*(uint *)(in_ECX + iVar18 * 4) == uVar5) &&
       (*(uint *)(in_ECX + iVar18 * 4) = uVar3, uVar3 == 0)) {
      puVar14 = (uint *)(in_ECX + 0x18 + uVar17 * 4);
      *puVar14 = *puVar14 & ~(1 << ((byte)uVar6 & 0x1f));
      if (*puVar14 == 0) {
        *(uint *)(in_ECX + 0x14) = *(uint *)(in_ECX + 0x14) & ~(1 << ((byte)uVar17 & 0x1f));
      }
    }
    *(undefined4 *)(*(int *)(in_ECX + 8) + uVar19 * 4) = 0;
    *(undefined4 *)(*(int *)(in_ECX + 8) + -4 + uVar19 * 4) = 0;
    uVar7 = uVar7 + uVar10;
    puVar1[2] = uVar7;
    puVar1[uVar7 - 1] = puVar1[uVar7 - 1] | 0x40000000;
    puVar1[uVar7 - 2] = uVar7;
    *puVar1 = *puVar1 | 0x80000000;
    puVar1[puVar1[2] - 1] = puVar1[puVar1[2] - 1] | 0x80000000;
    *puVar1 = *puVar1 & 0xe0000000;
    puVar1[1] = 0;
  }
  uVar19 = *(uint *)(*(int *)(in_ECX + 8) + 8 + uVar5 * 4);
  uVar10 = uVar19 >> 1 | uVar19;
  uVar10 = uVar10 | uVar10 >> 2;
  uVar10 = uVar10 | uVar10 >> 4;
  uVar10 = uVar10 | uVar10 >> 8;
  uVar10 = uVar10 >> 0x10 | uVar10;
  uVar10 = uVar10 - (uVar10 >> 1 & 0x55555555);
  uVar10 = (uVar10 >> 2 & 0x33333333) + (uVar10 & 0x33333333);
  uVar10 = ((uVar10 >> 4) + uVar10 & 0xf0f0f0f) * 0x1010101;
  uVar7 = uVar10 >> 0x18;
  bVar9 = (char)(uVar10 >> 0x18) - 1;
  uVar10 = uVar7 - 3;
  uVar17 = uVar10;
  if (4 < uVar10) {
    uVar17 = 5;
  }
  uVar17 = (~(1 << (bVar9 & 0x1f)) & uVar19) >> (bVar9 - (char)uVar17 & 0x1f);
  puVar1 = (uint *)(in_ECX + ((uVar7 - 2) * 0x20 + uVar17) * 4);
  uVar19 = *puVar1;
  iVar18 = *(int *)(in_ECX + 8);
  puVar14 = (uint *)(iVar18 + uVar5 * 4);
  *puVar14 = *puVar14 & 0xe0000000;
  *(uint *)(iVar18 + 4 + uVar5 * 4) = uVar19;
  puVar14 = (uint *)(iVar18 + uVar19 * 4);
  *puVar14 = *puVar14 ^ (*(uint *)(iVar18 + uVar19 * 4) ^ uVar5) & 0x1fffffff;
  *puVar1 = uVar5;
  *(uint *)(in_ECX + 0x14) = *(uint *)(in_ECX + 0x14) | 1 << ((byte)uVar10 & 0x1f);
  puVar1 = (uint *)(in_ECX + 0x18 + uVar10 * 4);
  *puVar1 = *puVar1 | 1 << ((byte)uVar17 & 0x1f);
  uVar5 = -1 << ((byte)uVar16 & 0x1f) & *(uint *)(in_ECX + 0x18 + local_24 * 4);
  if (uVar5 == 0) {
    uVar5 = -1 << ((char)local_24 + 1U & 0x1f) & *(uint *)(in_ECX + 0x14);
    if (uVar5 == 0) {
      uVar5 = 0;
      goto LAB_009fa86c;
    }
    uVar5 = (-uVar5 & uVar5) - 1;
    uVar5 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
    local_24 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18;
    uVar5 = *(uint *)(in_ECX + 0x18 + local_24 * 4);
  }
  uVar5 = (-uVar5 & uVar5) - 1;
  uVar5 = uVar5 - (uVar5 >> 1 & 0x55555555);
  uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
  uVar16 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  uVar5 = *(uint *)(in_ECX + ((local_24 + 1) * 0x20 + uVar16) * 4);
LAB_009fa86c:
  iVar18 = *(int *)(in_ECX + 8);
  puVar1 = (uint *)(iVar18 + uVar5 * 4);
  uVar10 = puVar1[2];
  uVar17 = *(uint *)(iVar18 + uVar5 * 4) & 0x1fffffff;
  uVar19 = puVar1[1];
  puVar14 = (uint *)(iVar18 + uVar19 * 4);
  *puVar14 = *puVar14 ^ (*(uint *)(iVar18 + uVar19 * 4) ^ uVar17) & 0x1fffffff;
  *(uint *)(iVar18 + 4 + uVar17 * 4) = uVar19;
  puVar14 = (uint *)(in_ECX + ((local_24 + 1) * 0x20 + uVar16) * 4);
  if ((*puVar14 == uVar5) && (*puVar14 = uVar19, uVar19 == 0)) {
    puVar14 = (uint *)(in_ECX + 0x18 + local_24 * 4);
    *puVar14 = *puVar14 & ~(1 << ((byte)uVar16 & 0x1f));
    if (*puVar14 == 0) {
      *(uint *)(in_ECX + 0x14) = *(uint *)(in_ECX + 0x14) & ~(1 << ((byte)local_24 & 0x1f));
    }
  }
  *param_1 = uVar10;
  if (uVar15 + 4 <= uVar10) {
    iVar18 = *(int *)(in_ECX + 8);
    uVar10 = uVar10 - uVar15;
    puVar1[2] = uVar15;
    uVar19 = uVar5 + uVar15;
    puVar1[uVar15 - 2] = uVar15;
    iVar12 = uVar19 * 4;
    puVar14 = (uint *)(iVar18 + iVar12);
    puVar1[uVar15 - 1] = puVar1[uVar15 - 1] | 0x40000000;
    puVar14[2] = uVar10;
    puVar14[uVar10 - 1] = puVar14[uVar10 - 1] | 0x40000000;
    puVar14[uVar10 - 2] = uVar10;
    *puVar14 = *puVar14 | 0x80000000;
    puVar14[puVar14[2] - 1] = puVar14[puVar14[2] - 1] | 0x80000000;
    *puVar14 = *puVar14 & 0xe0000000;
    puVar14[1] = 0;
    *param_1 = uVar15;
    iVar18 = *(int *)(in_ECX + 8);
    uVar15 = *(uint *)(iVar12 + 8 + iVar18);
    uVar15 = uVar15 >> 1 | uVar15;
    uVar15 = uVar15 | uVar15 >> 2;
    uVar15 = uVar15 | uVar15 >> 4;
    uVar15 = uVar15 | uVar15 >> 8;
    uVar15 = uVar15 >> 0x10 | uVar15;
    uVar15 = uVar15 - (uVar15 >> 1 & 0x55555555);
    uVar15 = (uVar15 >> 2 & 0x33333333) + (uVar15 & 0x33333333);
    uVar15 = ((uVar15 >> 4) + uVar15 & 0xf0f0f0f) * 0x1010101;
    uVar10 = uVar15 >> 0x18;
    bVar9 = (char)(uVar15 >> 0x18) - 1;
    uVar15 = uVar10 - 3;
    uVar16 = uVar15;
    if (4 < uVar15) {
      uVar16 = 5;
    }
    uVar17 = (~(1 << (bVar9 & 0x1f)) & *(uint *)(iVar12 + 8 + iVar18)) >>
             (bVar9 - (char)uVar16 & 0x1f);
    puVar14 = (uint *)(in_ECX + ((uVar10 - 2) * 0x20 + uVar17) * 4);
    uVar16 = *puVar14;
    *(uint *)(iVar12 + iVar18) = *(uint *)(iVar12 + iVar18) & 0xe0000000;
    *(uint *)(iVar12 + 4 + iVar18) = uVar16;
    puVar2 = (uint *)(iVar18 + uVar16 * 4);
    *puVar2 = *puVar2 ^ (*(uint *)(iVar18 + uVar16 * 4) ^ uVar19) & 0x1fffffff;
    *puVar14 = uVar19;
    *(uint *)(in_ECX + 0x14) = *(uint *)(in_ECX + 0x14) | 1 << ((byte)uVar15 & 0x1f);
    puVar14 = (uint *)(in_ECX + 0x18 + uVar15 * 4);
    *puVar14 = *puVar14 | 1 << ((byte)uVar17 & 0x1f);
  }
  *puVar1 = *puVar1 & 0x7fffffff;
  puVar1[puVar1[2] - 1] = puVar1[puVar1[2] - 1] & 0x7fffffff;
  return uVar5;
}

