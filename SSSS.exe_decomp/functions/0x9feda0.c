// rea decompile_all
// name: FUN_009feda0
// address: 0x9feda0
// body: available
// range: 0x9feda0-0x9fee78 inclusive
// range: 0x9fee80-0x9ff15e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009feda0(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *in_ECX;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  uint local_4;
  
  local_c = (undefined4 *)0x0;
  local_8 = 0;
  local_4 = 0x80000000;
  FUN_009afb80(&local_10,&PTR_vftable_01b05524,&local_c,4,4);
  piVar1 = in_ECX + 2;
  local_8 = 4;
  local_c[3] = *(undefined4 *)(in_ECX[2] + 0xc);
  local_c[2] = *(undefined4 *)(*piVar1 + 8);
  local_c[1] = *(undefined4 *)(*piVar1 + 4);
  *local_c = *(undefined4 *)*piVar1;
  iVar10 = *piVar1;
  uVar5 = 0;
  do {
    puVar9 = (uint *)(iVar10 + uVar5 * 4);
    if ((*(uint *)(iVar10 + uVar5 * 4) & 0x80000000) == 0) {
      do {
        uVar4 = *puVar9;
        uVar5 = uVar5 + 1;
        puVar9 = puVar9 + 1;
      } while ((uVar4 & 0x40000000) == 0);
    }
    else {
      uVar5 = uVar5 + puVar9[2];
    }
  } while ((uVar5 < in_ECX[3] - 4) && ((*(uint *)(iVar10 + uVar5 * 4) & 0x80000000) != 0));
  iVar6 = local_8;
  for (uVar5 = -(uint)(uVar5 < in_ECX[3] - 4) & uVar5; local_8 = iVar6, uVar5 != 0;
      uVar5 = -(uint)(uVar5 < in_ECX[3] - 4) & uVar5) {
    puVar2 = (uint *)(iVar10 + 8 + uVar5 * 4);
    iVar12 = 0;
    puVar9 = (uint *)(iVar10 + uVar5 * 4);
    uVar4 = *puVar2;
    while ((uVar4 & 0x20000000) == 0) {
      iVar12 = iVar12 + 2;
      uVar4 = puVar2[iVar12];
    }
    iVar12 = iVar12 >> 1;
    uVar4 = iVar12 + 4;
    iVar10 = iVar6 + uVar4;
    local_14 = iVar10;
    local_10 = iVar6;
    if ((int)(local_4 & 0x3fffffff) < iVar10) {
      iVar6 = (local_4 & 0x3fffffff) * 2;
      if (iVar6 <= iVar10) {
        iVar6 = iVar10;
      }
      FUN_009afb80(&local_18,&PTR_vftable_01b05524,&local_c,iVar6,4);
      iVar6 = local_8;
    }
    else {
      local_18 = 0;
    }
    iVar7 = iVar10 - iVar6;
    puVar11 = local_c + iVar6;
    iVar6 = iVar10;
    if (0 < iVar7) {
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      iVar6 = local_14;
    }
    puVar2 = local_c + local_10;
    puVar2[2] = uVar4;
    puVar2[iVar12 + 3] = puVar2[iVar12 + 3] | 0x40000000;
    puVar2[iVar12 + 2] = uVar4;
    *puVar2 = *puVar2 & 0x7fffffff;
    puVar2[puVar2[2] - 1] = puVar2[puVar2[2] - 1] & 0x7fffffff;
    uVar4 = puVar9[1];
    puVar2 = local_c + local_10;
    *puVar2 = *puVar2 ^ (*puVar9 & 0x1fffffff ^ *puVar2) & 0x1fffffff;
    puVar2[1] = puVar2[1] ^ (puVar2[1] ^ uVar4 & 0x1fffffff) & 0x1fffffff;
    puVar2[2] = puVar2[2] ^ (puVar9[2] ^ puVar2[2]) & 0x1fffffff;
    puVar2[iVar12 + 2] = puVar2[iVar12 + 2] | 0x20000000;
    iVar12 = iVar12 + -1;
    if (-1 < iVar12) {
      puVar8 = puVar2 + iVar12 * 2 + 3;
      do {
        *puVar8 = *puVar8 ^ (*(uint *)((int)puVar8 + ((int)puVar9 - (int)puVar2)) ^ *puVar8) &
                            0x1fffffff;
        iVar12 = iVar12 + -1;
        puVar8 = puVar8 + -2;
      } while (-1 < iVar12);
    }
    iVar10 = *piVar1;
    do {
      puVar9 = (uint *)(iVar10 + uVar5 * 4);
      if ((*(uint *)(iVar10 + uVar5 * 4) & 0x80000000) == 0) {
        do {
          uVar4 = *puVar9;
          uVar5 = uVar5 + 1;
          puVar9 = puVar9 + 1;
        } while ((uVar4 & 0x40000000) == 0);
      }
      else {
        uVar5 = uVar5 + puVar9[2];
      }
    } while ((uVar5 < in_ECX[3] - 4) && ((*(uint *)(iVar10 + uVar5 * 4) & 0x80000000) != 0));
  }
  iVar10 = iVar6 + 4;
  if ((int)(local_4 & 0x3fffffff) < iVar10) {
    iVar12 = (local_4 & 0x3fffffff) * 2;
    if (iVar10 < iVar12) {
      iVar10 = iVar12;
    }
    FUN_009afb80(&local_10,&PTR_vftable_01b05524,&local_c,iVar10,4);
  }
  local_8 = local_8 + 4;
  puVar11 = local_c + iVar6;
  puVar3 = (undefined4 *)(*piVar1 + -0x10 + in_ECX[3] * 4);
  puVar11[3] = puVar3[3];
  puVar11[2] = puVar3[2];
  puVar11[1] = puVar3[1];
  *puVar11 = *puVar3;
  in_ECX[5] = 0;
  puVar11 = in_ECX + 6;
  iVar10 = 0x1a;
  puVar3 = in_ECX;
  do {
    *puVar11 = 0;
    puVar3[0x20] = 0;
    puVar3[0x21] = 0;
    puVar3[0x22] = 0;
    puVar3[0x23] = 0;
    puVar3[0x24] = 0;
    puVar3[0x25] = 0;
    puVar3[0x26] = 0;
    puVar3[0x27] = 0;
    puVar3[0x28] = 0;
    puVar3[0x29] = 0;
    puVar3[0x2a] = 0;
    puVar3[0x2b] = 0;
    puVar3[0x2c] = 0;
    puVar3[0x2d] = 0;
    puVar3[0x2e] = 0;
    puVar3[0x2f] = 0;
    puVar3[0x30] = 0;
    puVar3[0x31] = 0;
    puVar3[0x32] = 0;
    puVar3[0x33] = 0;
    puVar3[0x34] = 0;
    puVar3[0x35] = 0;
    puVar3[0x36] = 0;
    puVar3[0x37] = 0;
    puVar3[0x38] = 0;
    puVar3[0x39] = 0;
    puVar3[0x3a] = 0;
    puVar3[0x3b] = 0;
    puVar3[0x3c] = 0;
    puVar3[0x3d] = 0;
    puVar3[0x3e] = 0;
    puVar3[0x3f] = 0;
    puVar11 = puVar11 + 1;
    iVar10 = iVar10 + -1;
    puVar3 = puVar3 + 0x20;
  } while (iVar10 != 0);
  FUN_009fe890(&local_c);
  uVar5 = in_ECX[3] - 1 | in_ECX[3] - 1 >> 0x10;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 2;
  iVar10 = (uVar5 >> 1 | uVar5) + 1;
  if (iVar10 < (int)(in_ECX[4] & 0x3fffffff)) {
    FUN_009afcb0(&PTR_vftable_01b05524,piVar1,4,0,iVar10);
  }
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
  }
  return;
}

