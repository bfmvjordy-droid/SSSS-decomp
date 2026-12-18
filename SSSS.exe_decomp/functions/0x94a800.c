// rea decompile_all
// name: FUN_0094a800
// address: 0x94a800
// body: available
// range: 0x94a800-0x94ad80 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0094a800(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  undefined1 uVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int in_ECX;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 local_18 [4];
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar4 = (uint *)(in_ECX + 0x1628);
  *(undefined4 *)(in_ECX + 0x1654) = 3;
  local_14 = puVar4;
  (**(code **)(*param_1 + 0x18))(param_1,1,0x7fffffff,puVar4);
  puVar6 = local_14;
  uVar7 = *puVar4 & 0xfffffffc;
  uVar14 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar7 + 4),*(undefined1 *)(uVar7 + 5)),
                             *(undefined1 *)(uVar7 + 6)),*(undefined1 *)(uVar7 + 7));
  iVar10 = (*puVar4 - uVar7) * 8;
  if (iVar10 != 0) {
    uVar14 = uVar14 << ((byte)iVar10 & 0x1f);
  }
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar7 + 8),*(undefined1 *)(uVar7 + 9)),
                              *(undefined1 *)(uVar7 + 10)),*(undefined1 *)(uVar7 + 0xb));
  puVar8 = (undefined1 *)(uVar7 + 0xc);
  if (iVar10 < 0x16) {
    iVar10 = iVar10 + 10;
    *(uint *)(in_ECX + 0x1470) = uVar14 >> 0x16;
    uVar14 = uVar14 << 10;
  }
  else {
    iVar10 = iVar10 + -0x16;
    if (iVar10 == 0) {
      *(uint *)(in_ECX + 0x1470) = uVar14 >> 0x16;
    }
    else {
      *(uint *)(in_ECX + 0x1470) = (local_8 >> (10 - (byte)iVar10 & 0x1f) | uVar14) >> 0x16;
      local_8 = local_8 << ((byte)iVar10 & 0x1f);
    }
    uVar5 = *puVar8;
    puVar8 = (undefined1 *)(uVar7 + 0x10);
    uVar14 = local_8;
    local_8 = CONCAT31(CONCAT21(CONCAT11(uVar5,*(undefined1 *)(uVar7 + 0xd)),
                                *(undefined1 *)(uVar7 + 0xe)),*(undefined1 *)(uVar7 + 0xf));
  }
  if (iVar10 < 0x1d) {
    iVar10 = iVar10 + 3;
    uVar7 = uVar14 * 8;
  }
  else {
    iVar10 = iVar10 + -0x1d;
    if (iVar10 != 0) {
      uVar14 = local_8 >> (3 - (byte)iVar10 & 0x1f) | uVar14;
      local_8 = local_8 << ((byte)iVar10 & 0x1f);
    }
    uVar5 = *puVar8;
    puVar1 = puVar8 + 1;
    puVar2 = puVar8 + 2;
    puVar3 = puVar8 + 3;
    puVar8 = puVar8 + 4;
    uVar7 = local_8;
    local_8 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
  }
  *(uint *)(in_ECX + 0x1474) = uVar14 >> 0x1d;
  if (iVar10 < 0x10) {
    iVar10 = iVar10 + 0x10;
    *(uint *)(in_ECX + 0x1558) = uVar7 >> 0x10;
    uVar7 = uVar7 << 0x10;
  }
  else {
    iVar10 = iVar10 + -0x10;
    if (iVar10 == 0) {
      *(uint *)(in_ECX + 0x1558) = uVar7 >> 0x10;
    }
    else {
      *(uint *)(in_ECX + 0x1558) = (local_8 >> (0x10 - (byte)iVar10 & 0x1f) | uVar7) >> 0x10;
      local_8 = local_8 << ((byte)iVar10 & 0x1f);
    }
    uVar5 = *puVar8;
    puVar1 = puVar8 + 1;
    puVar2 = puVar8 + 2;
    puVar3 = puVar8 + 3;
    puVar8 = puVar8 + 4;
    uVar7 = local_8;
    local_8 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
  }
  local_10 = *(uint *)(in_ECX + 0x1474);
  if ((local_10 == 1) || (local_10 == 2)) {
    *(int *)(in_ECX + 0x16a8) = *(int *)(in_ECX + 0x16a8) + 1;
    *(undefined4 *)(in_ECX + 0x16ac) = 0;
    *(int *)(in_ECX + 0x14c4) = *(int *)(in_ECX + 0x16a8) << 0x10;
  }
  else {
    *(int *)(in_ECX + 0x16ac) = *(int *)(in_ECX + 0x16ac) + 1;
    *(uint *)(in_ECX + 0x14c4) =
         *(int *)(in_ECX + 0x16a8) * 0x10000 - 0x10000U | *(uint *)(in_ECX + 0x16ac);
  }
  if ((local_10 != 2) && (local_10 != 3)) goto LAB_0094ab16;
  *(uint *)(in_ECX + 0x158c) = (uint)((int)uVar7 < 0);
  if (iVar10 == 0x1f) {
    uVar5 = *puVar8;
    puVar1 = puVar8 + 1;
    puVar2 = puVar8 + 2;
    puVar3 = puVar8 + 3;
    iVar11 = 0;
    puVar8 = puVar8 + 4;
    uVar14 = local_8;
    local_8 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
LAB_0094aa6f:
    iVar10 = iVar11 + 3;
    local_c = uVar14 >> 0x1d;
    uVar7 = uVar14 * 8;
  }
  else {
    iVar11 = iVar10 + 1;
    uVar14 = uVar7 * 2;
    if (iVar11 < 0x1d) goto LAB_0094aa6f;
    iVar10 = iVar10 + -0x1c;
    if (iVar10 == 0) {
      local_c = (uVar7 & 0x7fffffff) >> 0x1c;
    }
    else {
      local_c = (local_8 >> (3 - (byte)iVar10 & 0x1f) | uVar14) >> 0x1d;
      local_8 = local_8 << ((byte)iVar10 & 0x1f);
    }
    uVar5 = *puVar8;
    puVar1 = puVar8 + 1;
    puVar2 = puVar8 + 2;
    puVar3 = puVar8 + 3;
    puVar8 = puVar8 + 4;
    uVar7 = local_8;
    local_8 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
  }
  iVar11 = local_c - 1;
  *(int *)(in_ECX + 0x1594) = 0x1b - iVar11;
  *(int *)(in_ECX + 0x1590) = iVar11;
  *(int *)(in_ECX + 0x1598) = 1 << ((byte)iVar11 & 0x1f);
  if (local_10 != 3) goto LAB_0094ab16;
  *(uint *)(in_ECX + 0x15b0) = (uint)((int)uVar7 < 0);
  if (iVar10 == 0x1f) {
    uVar5 = *puVar8;
    puVar1 = puVar8 + 1;
    puVar2 = puVar8 + 2;
    puVar3 = puVar8 + 3;
    iVar11 = 0;
    puVar8 = puVar8 + 4;
    uVar14 = local_8;
    local_8 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
LAB_0094aae7:
    iVar10 = iVar11 + 3;
    local_c = uVar14 >> 0x1d;
    uVar7 = uVar14 * 8;
  }
  else {
    iVar11 = iVar10 + 1;
    uVar14 = uVar7 * 2;
    if (iVar11 < 0x1d) goto LAB_0094aae7;
    iVar10 = iVar10 + -0x1c;
    if (iVar10 == 0) {
      local_c = (uVar7 & 0x7fffffff) >> 0x1c;
    }
    else {
      local_c = (local_8 >> (3 - (byte)iVar10 & 0x1f) | uVar14) >> 0x1d;
      local_8 = local_8 << ((byte)iVar10 & 0x1f);
    }
    uVar5 = *puVar8;
    puVar1 = puVar8 + 1;
    puVar2 = puVar8 + 2;
    puVar3 = puVar8 + 3;
    puVar8 = puVar8 + 4;
    uVar7 = local_8;
    local_8 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
  }
  iVar11 = local_c - 1;
  *(int *)(in_ECX + 0x15b8) = 0x1b - iVar11;
  *(int *)(in_ECX + 0x15b4) = iVar11;
  *(int *)(in_ECX + 0x15bc) = 1 << ((byte)iVar11 & 0x1f);
LAB_0094ab16:
  *(undefined4 *)(in_ECX + 0x155c) = *(undefined4 *)(&DAT_0185d318 + local_10 * 4);
  uVar14 = (uint)(*(int *)(in_ECX + 0x1428) != 3);
  local_c = (local_10 + uVar14 * 5) * 4;
  if (*(int *)(in_ECX + 0x1438) == 0) {
    *(undefined4 *)(in_ECX + 0x1560) = *(undefined4 *)(&DAT_020991d4 + local_c);
    *(undefined4 *)(in_ECX + 0x156c) =
         *(undefined4 *)
          (&DAT_020990e0 + (local_10 + (uVar14 + *(int *)(in_ECX + 0x1420) * 2) * 5) * 4);
    *(undefined4 *)(in_ECX + 0x1574) = *(undefined4 *)(&DAT_0209915c + local_c);
    *(undefined4 *)(in_ECX + 0x1578) = *(undefined4 *)(&DAT_02099130 + local_c);
    uVar9 = *(undefined4 *)(&DAT_020991fc + local_c);
  }
  else {
    *(undefined4 *)(in_ECX + 0x1560) = *(undefined4 *)(&DAT_02099090 + local_c);
    *(undefined4 *)(in_ECX + 0x156c) =
         *(undefined4 *)
          (&DAT_02099228 + (local_10 + (uVar14 + *(int *)(in_ECX + 0x1420) * 2) * 5) * 4);
    *(undefined4 *)(in_ECX + 0x1574) = *(undefined4 *)(&DAT_02099184 + local_c);
    *(undefined4 *)(in_ECX + 0x1578) = *(undefined4 *)(&DAT_020991ac + local_c);
    uVar9 = *(undefined4 *)(&DAT_020990b8 + local_c);
  }
  *(undefined4 *)(in_ECX + 0x157c) = uVar9;
  *(undefined4 *)(in_ECX + 0x1570) = *(undefined4 *)(in_ECX + 0x1578);
  if ((int)uVar7 < 0) {
    local_10 = *local_14;
    local_c = *(int *)(in_ECX + 0x162c);
    iVar11 = iVar10;
    iVar12 = iVar10 + 7;
    do {
      iVar10 = iVar11 + 9;
      iVar13 = iVar12 + 9;
      if (iVar10 < 0x20) {
        uVar7 = uVar7 << 9;
      }
      else {
        iVar10 = iVar11 + -0x17;
        uVar7 = local_8 << ((byte)iVar10 & 0x1f);
        local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar8[1]),puVar8[2]),puVar8[3]);
        iVar13 = iVar12 + -0x17;
        puVar8 = puVar8 + 4;
      }
      if ((int)local_c <= (int)(puVar8 + ((iVar13 >> 3) - local_10) + -8)) {
        return 0xfffffffd;
      }
      iVar11 = iVar10;
      iVar12 = iVar13;
    } while ((int)uVar7 < 0);
  }
  iVar11 = iVar10 + 1;
  if (0x1f < iVar11) {
    iVar11 = iVar10 + -0x1f;
    puVar8 = puVar8 + 4;
  }
  FUN_0095f4e0(local_14,puVar8 + ((iVar11 + 7 >> 3) - *local_14) + -8,local_14,local_18);
  (**(code **)(*param_1 + 0x20))(param_1,0,puVar6);
  (**(code **)(*param_1 + 0x1c))(param_1,1,local_18);
  return 0;
}

