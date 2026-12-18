// rea decompile_all
// name: FUN_0089d380
// address: 0x89d380
// body: available
// range: 0x89d380-0x89d529 inclusive
// range: 0x89d530-0x89d881 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0089d380(int *param_1,uint *param_2,char param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = *param_2;
  iVar6 = param_1[4];
  uVar4 = CONCAT11(*(undefined1 *)(iVar6 + 6),*(undefined1 *)(iVar6 + 7));
  uVar12 = uVar4 & 0xfffffffe;
  local_1c = 0;
  if ((uVar4 & 0xfffe) == 0) {
    return 0;
  }
  uVar9 = (uint)(uVar4 >> 1);
  local_18 = 0xffff;
  if (param_3 != '\0') {
    local_c = local_c + 1;
  }
  local_3c = 0;
  uVar11 = 0;
  local_14 = uVar9;
  if (uVar9 != 0) {
    do {
      uVar11 = local_14 + local_3c >> 1;
      puVar7 = (undefined1 *)(iVar6 + uVar11 * 2 + uVar12 + 0x10);
      local_18 = (uint)CONCAT11(*(undefined1 *)(iVar6 + 0xe + uVar11 * 2),
                                *(undefined1 *)(iVar6 + 0xf + uVar11 * 2));
      local_20 = (uint)CONCAT11(*puVar7,puVar7[1]);
      if (local_c < local_20) {
        local_14 = uVar11;
      }
      else {
        if (local_c <= local_18) {
          uVar5 = (int)(short)((short)(char)puVar7[uVar12] << 8) | (uint)(byte)puVar7[uVar12 + 1];
          local_24 = puVar7 + uVar12 * 2;
          uVar10 = (uint)CONCAT11(puVar7[uVar12 * 2],puVar7[uVar12 * 2 + 1]);
          if ((((uVar9 - 1 <= uVar11) && (local_20 == 0xffff)) && (local_18 == 0xffff)) &&
             ((uVar10 != 0 &&
              ((char *)(*(int *)(*param_1 + 0x1f8) + *(int *)(*param_1 + 500)) <
               local_24 + uVar10 + 2)))) {
            uVar5 = 1;
            uVar10 = 0;
          }
          if ((*(byte *)(param_1 + 5) & 2) != 0) {
            local_10 = uVar11;
            if (uVar10 == 0xffff) {
              local_10 = uVar11 + 1;
            }
            local_8 = uVar11;
            if (uVar11 == 0) goto LAB_0089d5ca;
            local_30 = (char *)(param_1[4] + 0xc + uVar11 * 2);
            local_34 = (char *)(param_1[4] + 0xe + (uVar11 + uVar12) * 2);
            iVar6 = 1 - uVar12;
            pcVar8 = local_24;
            local_38 = (char *)(param_1[4] + uVar12 * 3 + 0xe + uVar11 * 2);
            local_24 = local_30 + uVar12 + 2;
            goto LAB_0089d533;
          }
          if (uVar10 != 0xffff) goto LAB_0089d7d8;
          break;
        }
        local_3c = uVar11 + 1;
      }
    } while (local_3c < local_14);
  }
  goto LAB_0089d742;
LAB_0089d533:
  uVar13 = (uint)CONCAT11(*local_30,local_24[1 - (uVar12 + 2)]);
  if (uVar13 < local_c) goto LAB_0089d5c4;
  local_20 = (uint)CONCAT11(*local_24,local_34[iVar6]);
  uVar5 = (int)(short)((short)*local_34 << 8) | (uint)(byte)local_38[iVar6];
  uVar10 = (uint)CONCAT11(*local_38,local_38[uVar12 + iVar6]);
  if (uVar10 != 0xffff) {
    local_10 = local_8 - 1;
  }
  local_8 = local_8 - 1;
  local_30 = local_30 + -2;
  local_24 = local_24 + -2;
  local_34 = local_34 + -2;
  local_18 = uVar13;
  if (local_8 == 0) goto LAB_0089d5c7;
  pcVar8 = local_38;
  local_38 = local_38 + -2;
  goto LAB_0089d533;
LAB_0089d5c4:
  local_38 = pcVar8;
LAB_0089d5c7:
  local_24 = local_38;
LAB_0089d5ca:
  if (local_10 == uVar11 + 1) {
    if (local_8 != uVar11) {
      iVar6 = param_1[4] + 0xe + uVar11 * 2;
      local_18 = (uint)CONCAT11(*(undefined1 *)(param_1[4] + 0xe + uVar11 * 2),
                                *(undefined1 *)(iVar6 + 1));
      iVar1 = iVar6 + 2 + uVar12;
      local_20 = (uint)CONCAT11(*(undefined1 *)(iVar6 + 2 + uVar12),
                                *(undefined1 *)(iVar6 + 3 + uVar12));
      pcVar8 = (char *)(iVar1 + uVar12);
      uVar5 = (int)(short)((short)*pcVar8 << 8) | (uint)*(byte *)(iVar1 + 1 + uVar12);
      local_24 = pcVar8 + uVar12;
      uVar10 = (uint)CONCAT11(pcVar8[uVar12],pcVar8[uVar12 + 1]);
    }
    local_8 = uVar11 + 1;
    local_10 = uVar11;
    if (local_8 < uVar9) {
      iVar6 = param_1[4];
      local_34 = (char *)(iVar6 + 0xe + local_8 * 2);
      local_30 = (char *)(iVar6 + 0x10 + (local_8 + uVar12) * 2);
      local_38 = (char *)(iVar6 + uVar12 * 3 + 0x10 + local_8 * 2);
      local_24 = local_34 + uVar12 + 2;
      while( true ) {
        pcVar8 = local_24 + (1 - (uVar12 + 2));
        uVar3 = *local_34;
        uVar13 = (uint)CONCAT11(*local_24,local_30[1 - uVar12]);
        if (local_c < uVar13) break;
        uVar5 = (int)(short)((short)*local_30 << 8) | (uint)(byte)local_38[1 - uVar12];
        uVar10 = (uint)CONCAT11(*local_38,(local_38 + (1 - uVar12))[uVar12]);
        if (uVar10 != 0xffff) {
          local_10 = local_8;
        }
        local_34 = local_34 + 2;
        pcVar2 = local_24 + 2;
        local_30 = local_30 + 2;
        local_8 = local_8 + 1;
        local_24 = local_38;
        local_20 = uVar13;
        local_18 = (uint)CONCAT11(uVar3,*pcVar8);
        if (uVar9 <= local_8) goto LAB_0089d731;
        local_38 = local_38 + 2;
        local_24 = pcVar2;
      }
    }
LAB_0089d731:
    local_8 = local_8 - 1;
    if (local_10 == uVar11) {
      uVar11 = local_8;
      goto LAB_0089d742;
    }
  }
  uVar11 = local_10;
  if (local_10 != local_8) {
    iVar6 = param_1[4] + 0xe + local_10 * 2;
    iVar1 = iVar6 + 2 + uVar12;
    local_18 = (uint)CONCAT11(*(undefined1 *)(param_1[4] + 0xe + local_10 * 2),
                              *(undefined1 *)(iVar6 + 1));
    local_20 = (uint)CONCAT11(*(undefined1 *)(iVar6 + 2 + uVar12),*(undefined1 *)(iVar1 + 1));
    pcVar8 = (char *)(iVar1 + uVar12);
    uVar5 = (int)(short)((short)*pcVar8 << 8) | (uint)*(byte *)(iVar1 + 1 + uVar12);
    local_24 = pcVar8 + uVar12;
    uVar10 = (uint)CONCAT11(pcVar8[uVar12],local_24[1]);
  }
LAB_0089d7d8:
  if (uVar10 == 0) {
    local_1c = uVar5 + local_c & 0xffff;
  }
  else {
    local_1c = (uint)CONCAT11(local_24[uVar10 + (local_c - local_20) * 2],
                              (local_24 + uVar10 + (local_c - local_20) * 2)[1]);
    if (local_1c != 0) {
      local_1c = uVar5 + local_1c & 0xffff;
    }
  }
LAB_0089d742:
  if (param_3 != '\0') {
    if ((local_18 < local_c) && (uVar11 + 1 == uVar9)) {
      return 0;
    }
    iVar6 = FUN_0089cc10(param_1);
    if (iVar6 == 0) {
      param_1[6] = local_c;
      if (local_1c == 0) {
        param_1[6] = local_c;
        FUN_0089cd60();
        local_1c = param_1[7];
      }
      else {
        param_1[7] = local_1c;
      }
      if (local_1c != 0) {
        *param_2 = param_1[6];
      }
    }
    else if (local_1c != 0) {
      *param_2 = local_c;
      return local_1c;
    }
  }
  return local_1c;
}

