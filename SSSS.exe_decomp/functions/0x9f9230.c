// rea decompile_all
// name: FUN_009f9230
// address: 0x9f9230
// body: available
// range: 0x9f9230-0x9f95b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009f9230(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined1 local_4 [4];
  
  iVar10 = *(int *)(in_ECX + 0xc);
  piVar1 = (int *)(in_ECX + 8);
  uVar16 = iVar10 - 4;
  uVar5 = *(uint *)(in_ECX + 0x10) & 0x3fffffff;
  if ((int)uVar5 < (int)uVar16) {
    uVar5 = uVar5 * 2;
    if ((int)uVar5 <= (int)uVar16) {
      uVar5 = uVar16;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,uVar5,4);
  }
  *(uint *)(in_ECX + 0xc) = uVar16;
  iVar10 = iVar10 + param_1;
  uVar5 = *(uint *)(in_ECX + 0x10) & 0x3fffffff;
  if ((int)uVar5 < iVar10) {
    iVar9 = uVar5 * 2;
    iVar13 = iVar10;
    if (iVar10 < iVar9) {
      iVar13 = iVar9;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,iVar13,4);
  }
  iVar9 = iVar10 - *(int *)(in_ECX + 0xc);
  puVar17 = (undefined4 *)(*piVar1 + *(int *)(in_ECX + 0xc) * 4);
  if (0 < iVar9) {
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar17 = 0;
      puVar17 = puVar17 + 1;
    }
  }
  *(int *)(in_ECX + 0xc) = iVar10;
  uVar14 = *(uint *)(in_ECX + 0x10) & 0x3fffffff;
  uVar5 = *(uint *)(in_ECX + 0x10) & 0x3fffffff;
  if (uVar5 < uVar14) {
    uVar5 = uVar5 * 2;
    uVar6 = uVar14;
    if (uVar14 < uVar5) {
      uVar6 = uVar5;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,uVar6,4);
  }
  iVar10 = uVar14 - *(int *)(in_ECX + 0xc);
  puVar17 = (undefined4 *)(*piVar1 + *(int *)(in_ECX + 0xc) * 4);
  if (0 < iVar10) {
    for (; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar17 = 0;
      puVar17 = puVar17 + 1;
    }
  }
  *(uint *)(in_ECX + 0xc) = uVar14;
  puVar2 = (uint *)(*piVar1 + uVar16 * 4);
  puVar3 = (uint *)(*piVar1 + -0x10 + *(int *)(in_ECX + 0xc) * 4);
  uVar14 = (*(int *)(in_ECX + 0xc) + -4) - uVar16;
  puVar2[2] = uVar14;
  puVar2[uVar14 - 2] = uVar14;
  puVar2[uVar14 - 1] = puVar2[uVar14 - 1] | 0x40000000;
  puVar3[2] = 4;
  puVar3[2] = 4;
  puVar3[3] = puVar3[3] | 0x40000000;
  *puVar2 = *puVar2 | 0x80000000;
  puVar2[puVar2[2] - 1] = puVar2[puVar2[2] - 1] | 0x80000000;
  *puVar3 = *puVar3 & 0x7fffffff;
  puVar3[puVar3[2] - 1] = puVar3[puVar3[2] - 1] & 0x7fffffff;
  puVar2[1] = 0;
  puVar3[1] = 0;
  *puVar2 = *puVar2 & 0xe0000000;
  *puVar3 = *puVar3 & 0xe0000000;
  iVar10 = *piVar1;
  uVar5 = uVar16;
  if ((*(uint *)(iVar10 + -4 + uVar16 * 4) & 0x80000000) != 0) {
    uVar12 = *(uint *)(iVar10 + -8 + uVar16 * 4);
    uVar5 = uVar16 - uVar12;
    puVar2 = (uint *)(iVar10 + uVar5 * 4);
    uVar6 = uVar12 >> 1 | uVar12;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = uVar6 >> 0x10 | uVar6;
    uVar6 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar6 = (uVar6 >> 2 & 0x33333333) + (uVar6 & 0x33333333);
    uVar6 = ((uVar6 >> 4) + uVar6 & 0xf0f0f0f) * 0x1010101;
    uVar11 = uVar6 >> 0x18;
    bVar8 = (char)(uVar6 >> 0x18) - 1;
    uVar6 = uVar11 - 3;
    uVar15 = uVar6;
    if (4 < uVar6) {
      uVar15 = 5;
    }
    uVar7 = (~(1 << (bVar8 & 0x1f)) & uVar12) >> (bVar8 - (char)uVar15 & 0x1f);
    uVar15 = *puVar2;
    iVar10 = *piVar1;
    uVar4 = puVar2[1];
    puVar3 = (uint *)(iVar10 + uVar4 * 4);
    *puVar3 = *puVar3 ^ (*(uint *)(iVar10 + uVar4 * 4) ^ uVar15 & 0x1fffffff) & 0x1fffffff;
    *(uint *)(iVar10 + 4 + (uVar15 & 0x1fffffff) * 4) = uVar4;
    puVar3 = (uint *)(in_ECX + ((uVar11 - 2) * 0x20 + uVar7) * 4);
    if ((*puVar3 == uVar5) && (*puVar3 = uVar4, uVar4 == 0)) {
      puVar3 = (uint *)(in_ECX + 0x18 + uVar6 * 4);
      *puVar3 = *puVar3 & ~(1 << ((byte)uVar7 & 0x1f));
      if (*puVar3 == 0) {
        *(uint *)(in_ECX + 0x14) = *(uint *)(in_ECX + 0x14) & ~(1 << ((byte)uVar6 & 0x1f));
      }
    }
    uVar14 = uVar14 + uVar12;
    *(undefined4 *)(*piVar1 + uVar16 * 4) = 0;
    *(undefined4 *)(*piVar1 + -4 + uVar16 * 4) = 0;
    puVar2[2] = uVar14;
    puVar2[uVar14 - 1] = puVar2[uVar14 - 1] | 0x40000000;
    puVar2[uVar14 - 2] = uVar14;
    *puVar2 = *puVar2 | 0x80000000;
    puVar2[puVar2[2] - 1] = puVar2[puVar2[2] - 1] | 0x80000000;
    *puVar2 = *puVar2 & 0xe0000000;
    puVar2[1] = 0;
  }
  iVar10 = *piVar1;
  uVar14 = *(uint *)(iVar10 + 8 + uVar5 * 4);
  uVar16 = uVar14 >> 1 | uVar14;
  uVar16 = uVar16 | uVar16 >> 2;
  uVar16 = uVar16 | uVar16 >> 4;
  uVar16 = uVar16 | uVar16 >> 8;
  uVar16 = uVar16 >> 0x10 | uVar16;
  uVar16 = uVar16 - (uVar16 >> 1 & 0x55555555);
  uVar16 = (uVar16 >> 2 & 0x33333333) + (uVar16 & 0x33333333);
  uVar16 = ((uVar16 >> 4) + uVar16 & 0xf0f0f0f) * 0x1010101;
  uVar12 = uVar16 >> 0x18;
  bVar8 = (char)(uVar16 >> 0x18) - 1;
  uVar16 = uVar12 - 3;
  uVar6 = uVar16;
  if (4 < uVar16) {
    uVar6 = 5;
  }
  uVar6 = (~(1 << (bVar8 & 0x1f)) & uVar14) >> (bVar8 - (char)uVar6 & 0x1f);
  puVar3 = (uint *)(in_ECX + ((uVar12 - 2) * 0x20 + uVar6) * 4);
  uVar14 = *puVar3;
  puVar2 = (uint *)(iVar10 + uVar5 * 4);
  *puVar2 = *puVar2 & 0xe0000000;
  *(uint *)(iVar10 + 4 + uVar5 * 4) = uVar14;
  puVar2 = (uint *)(iVar10 + uVar14 * 4);
  *puVar2 = *puVar2 ^ (*(uint *)(iVar10 + uVar14 * 4) ^ uVar5) & 0x1fffffff;
  *puVar3 = uVar5;
  *(uint *)(in_ECX + 0x14) = *(uint *)(in_ECX + 0x14) | 1 << ((byte)uVar16 & 0x1f);
  puVar2 = (uint *)(in_ECX + 0x18 + uVar16 * 4);
  *puVar2 = *puVar2 | 1 << ((byte)uVar6 & 0x1f);
  return;
}

