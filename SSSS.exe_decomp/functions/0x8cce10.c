// rea decompile_all
// name: FUN_008cce10
// address: 0x8cce10
// body: available
// range: 0x8cce10-0x8cd36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008cce10(undefined4 param_1)

{
  byte bVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int *in_EAX;
  int in_ECX;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  byte *local_1c;
  undefined1 *local_18;
  int local_14;
  byte *local_c;
  uint local_8;
  
  uVar9 = *(uint *)(in_ECX + 0x1c);
  local_c = (byte *)*in_EAX;
  local_14 = in_EAX[1];
  puVar3 = *(uint **)(in_ECX + 4);
  local_8 = *(uint *)(in_ECX + 0x20);
  puVar8 = *(undefined1 **)(in_ECX + 0x34);
  if (puVar8 < *(undefined1 **)(in_ECX + 0x30)) {
    local_18 = *(undefined1 **)(in_ECX + 0x30) + (-1 - (int)puVar8);
  }
  else {
    local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar8);
  }
  uVar6 = *puVar3;
  if (uVar6 < 10) {
    do {
      switch((&switchD_008cce60::switchdataD_008cd36c)[uVar6]) {
      case (undefined *)0x8cce67:
        puVar3[3] = (uint)(byte)puVar3[4];
        puVar3[2] = puVar3[5];
        *puVar3 = 1;
      case (undefined *)0x8cce7a:
        for (; uVar9 < puVar3[3]; uVar9 = uVar9 + 8) {
          if (local_14 == 0) goto LAB_008cd28b;
          local_14 = local_14 + -1;
          bVar1 = *local_c;
          local_c = local_c + 1;
          local_8 = local_8 | (uint)bVar1 << ((byte)uVar9 & 0x1f);
          param_1 = 0;
        }
        local_1c = (byte *)(puVar3[2] + (*(uint *)(&DAT_01848818 + puVar3[3] * 4) & local_8) * 8);
        local_8 = local_8 >> (local_1c[1] & 0x1f);
        uVar9 = uVar9 - local_1c[1];
        bVar1 = *local_1c;
        uVar6 = (uint)bVar1;
        if (uVar6 == 0) {
          puVar3[2] = *(uint *)(local_1c + 4);
          *puVar3 = 6;
        }
        else if ((bVar1 & 0x10) == 0) {
          if ((bVar1 & 0x40) == 0) goto LAB_008ccf28;
          if ((bVar1 & 0x20) == 0) {
            *puVar3 = 9;
            in_EAX[6] = (int)"invalid literal/length code";
            goto LAB_008cd2ca;
          }
          *puVar3 = 7;
        }
        else {
          puVar3[2] = uVar6 & 0xf;
          puVar3[1] = *(uint *)(local_1c + 4);
          *puVar3 = 2;
        }
        break;
      case (undefined *)0x8ccf53:
        uVar6 = puVar3[2];
        for (; uVar9 < uVar6; uVar9 = uVar9 + 8) {
          if (local_14 == 0) goto LAB_008cd28b;
          local_14 = local_14 + -1;
          bVar1 = *local_c;
          local_c = local_c + 1;
          local_8 = local_8 | (uint)bVar1 << ((byte)uVar9 & 0x1f);
          param_1 = 0;
        }
        puVar3[1] = puVar3[1] + (*(uint *)(&DAT_01848818 + uVar6 * 4) & local_8);
        local_8 = local_8 >> ((byte)uVar6 & 0x1f);
        uVar9 = uVar9 - uVar6;
        puVar3[3] = (uint)*(byte *)((int)puVar3 + 0x11);
        puVar3[2] = puVar3[6];
        *puVar3 = 3;
      case (undefined *)0x8ccfc0:
        for (; uVar9 < puVar3[3]; uVar9 = uVar9 + 8) {
          if (local_14 == 0) goto LAB_008cd28b;
          local_14 = local_14 + -1;
          bVar1 = *local_c;
          local_c = local_c + 1;
          local_8 = local_8 | (uint)bVar1 << ((byte)uVar9 & 0x1f);
          param_1 = 0;
        }
        local_1c = (byte *)(puVar3[2] + (*(uint *)(&DAT_01848818 + puVar3[3] * 4) & local_8) * 8);
        local_8 = local_8 >> (local_1c[1] & 0x1f);
        uVar9 = uVar9 - local_1c[1];
        bVar1 = *local_1c;
        uVar6 = (uint)bVar1;
        if ((bVar1 & 0x10) == 0) {
          if ((bVar1 & 0x40) != 0) {
            *puVar3 = 9;
            in_EAX[6] = (int)"invalid distance code";
LAB_008cd2ca:
            *(uint *)(in_ECX + 0x20) = local_8;
            *(uint *)(in_ECX + 0x1c) = uVar9;
            in_EAX[1] = local_14;
            uVar10 = 0xfffffffd;
            goto LAB_008cd26d;
          }
LAB_008ccf28:
          puVar3[3] = uVar6;
          puVar3[2] = (uint)(local_1c + *(int *)(local_1c + 4) * 8);
        }
        else {
          puVar3[2] = uVar6 & 0xf;
          puVar3[3] = *(uint *)(local_1c + 4);
          *puVar3 = 4;
        }
        break;
      case (undefined *)0x8cd066:
        uVar6 = puVar3[2];
        for (; uVar9 < uVar6; uVar9 = uVar9 + 8) {
          if (local_14 == 0) goto LAB_008cd28b;
          local_14 = local_14 + -1;
          bVar1 = *local_c;
          local_c = local_c + 1;
          local_8 = local_8 | (uint)bVar1 << ((byte)uVar9 & 0x1f);
          param_1 = 0;
        }
        puVar3[3] = puVar3[3] + (*(uint *)(&DAT_01848818 + uVar6 * 4) & local_8);
        local_8 = local_8 >> ((byte)uVar6 & 0x1f);
        uVar9 = uVar9 - uVar6;
        *puVar3 = 5;
      case (undefined *)0x8cd0c6:
        local_1c = puVar8 + -puVar3[3];
        if (local_1c < *(undefined1 **)(in_ECX + 0x28)) {
          do {
            local_1c = local_1c + (*(int *)(in_ECX + 0x2c) - (int)*(undefined1 **)(in_ECX + 0x28));
          } while (local_1c < *(undefined1 **)(in_ECX + 0x28));
        }
        uVar6 = puVar3[1];
        while (uVar6 != 0) {
          puVar7 = puVar8;
          if (local_18 == (undefined1 *)0x0) {
            if (puVar8 == *(undefined1 **)(in_ECX + 0x2c)) {
              local_18 = *(undefined1 **)(in_ECX + 0x30);
              puVar7 = *(undefined1 **)(in_ECX + 0x28);
              if (local_18 != puVar7) {
                if (puVar7 < local_18) {
                  local_18 = local_18 + (-1 - (int)puVar7);
                }
                else {
                  local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar7);
                }
                puVar8 = puVar7;
                if (local_18 != (undefined1 *)0x0) goto LAB_008cd183;
              }
            }
            *(undefined1 **)(in_ECX + 0x34) = puVar8;
            param_1 = FUN_008cccd0(param_1);
            puVar7 = *(undefined1 **)(in_ECX + 0x34);
            puVar8 = *(undefined1 **)(in_ECX + 0x30);
            if (puVar7 < puVar8) {
              local_18 = puVar8 + (-1 - (int)puVar7);
            }
            else {
              local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar7);
            }
            if (puVar7 == *(undefined1 **)(in_ECX + 0x2c)) {
              puVar4 = *(undefined1 **)(in_ECX + 0x28);
              if (puVar8 != puVar4) {
                if (puVar4 < puVar8) {
                  local_18 = puVar8 + (-1 - (int)puVar4);
                }
                else {
                  local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar4);
                }
                puVar7 = puVar4;
              }
            }
            if (local_18 == (undefined1 *)0x0) goto LAB_008cd2dd;
          }
LAB_008cd183:
          uVar2 = *local_1c;
          local_1c = local_1c + 1;
          local_18 = local_18 + -1;
          *puVar7 = uVar2;
          puVar8 = puVar7 + 1;
          param_1 = 0;
          if (local_1c == *(undefined1 **)(in_ECX + 0x2c)) {
            local_1c = *(byte **)(in_ECX + 0x28);
          }
          puVar3[1] = puVar3[1] - 1;
          uVar6 = puVar3[1];
        }
        goto LAB_008cd24b;
      case (undefined *)0x8cd1b8:
        puVar7 = puVar8;
        if (local_18 == (undefined1 *)0x0) {
          if (puVar8 == *(undefined1 **)(in_ECX + 0x2c)) {
            local_18 = *(undefined1 **)(in_ECX + 0x30);
            puVar7 = *(undefined1 **)(in_ECX + 0x28);
            if (local_18 != puVar7) {
              if (puVar7 < local_18) {
                local_18 = local_18 + (-1 - (int)puVar7);
              }
              else {
                local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar7);
              }
              puVar8 = puVar7;
              if (local_18 != (undefined1 *)0x0) goto LAB_008cd23b;
            }
          }
          *(undefined1 **)(in_ECX + 0x34) = puVar8;
          param_1 = FUN_008cccd0(param_1);
          puVar7 = *(undefined1 **)(in_ECX + 0x34);
          puVar8 = *(undefined1 **)(in_ECX + 0x30);
          if (puVar7 < puVar8) {
            local_18 = puVar8 + (-1 - (int)puVar7);
          }
          else {
            local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar7);
          }
          if (puVar7 == *(undefined1 **)(in_ECX + 0x2c)) {
            puVar4 = *(undefined1 **)(in_ECX + 0x28);
            if (puVar8 != puVar4) {
              if (puVar4 < puVar8) {
                local_18 = puVar8 + (-1 - (int)puVar4);
              }
              else {
                local_18 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar4);
              }
              puVar7 = puVar4;
            }
          }
          if (local_18 == (undefined1 *)0x0) {
LAB_008cd2dd:
            *(uint *)(in_ECX + 0x20) = local_8;
            *(uint *)(in_ECX + 0x1c) = uVar9;
            in_EAX[1] = local_14;
            puVar8 = puVar7;
            goto LAB_008cd29b;
          }
        }
LAB_008cd23b:
        *puVar7 = (char)puVar3[2];
        puVar8 = puVar7 + 1;
        local_18 = local_18 + -1;
        param_1 = 0;
LAB_008cd24b:
        *puVar3 = 0;
        break;
      case (undefined *)0x8cd2ee:
        if (7 < uVar9) {
          local_14 = local_14 + 1;
          uVar9 = uVar9 - 8;
          local_c = local_c + -1;
        }
        *(undefined1 **)(in_ECX + 0x34) = puVar8;
        uVar10 = FUN_008cccd0(param_1);
        puVar8 = *(undefined1 **)(in_ECX + 0x34);
        if (*(undefined1 **)(in_ECX + 0x30) != puVar8) {
          *(uint *)(in_ECX + 0x20) = local_8;
          *(uint *)(in_ECX + 0x1c) = uVar9;
          in_EAX[1] = local_14;
          iVar5 = *in_EAX;
          *in_EAX = (int)local_c;
          in_EAX[2] = (int)(local_c + (in_EAX[2] - iVar5));
          *(undefined1 **)(in_ECX + 0x34) = puVar8;
          FUN_008cccd0(uVar10);
          return;
        }
        *puVar3 = 8;
      case (undefined *)0x8cd34f:
        *(uint *)(in_ECX + 0x20) = local_8;
        *(uint *)(in_ECX + 0x1c) = uVar9;
        in_EAX[1] = local_14;
        uVar10 = 1;
        goto LAB_008cd26d;
      case (undefined *)0x8cd365:
        uVar10 = 0xfffffffd;
        goto LAB_008cd25e;
      }
      uVar6 = *puVar3;
    } while (uVar6 < 10);
  }
  uVar10 = 0xfffffffe;
LAB_008cd25e:
  *(uint *)(in_ECX + 0x20) = local_8;
  *(uint *)(in_ECX + 0x1c) = uVar9;
  in_EAX[1] = local_14;
LAB_008cd26d:
  iVar5 = *in_EAX;
  *in_EAX = (int)local_c;
  in_EAX[2] = (int)(local_c + (in_EAX[2] - iVar5));
  *(undefined1 **)(in_ECX + 0x34) = puVar8;
  FUN_008cccd0(uVar10);
  return;
LAB_008cd28b:
  *(uint *)(in_ECX + 0x20) = local_8;
  *(uint *)(in_ECX + 0x1c) = uVar9;
  in_EAX[1] = 0;
LAB_008cd29b:
  iVar5 = *in_EAX;
  *in_EAX = (int)local_c;
  in_EAX[2] = (int)(local_c + (in_EAX[2] - iVar5));
  *(undefined1 **)(in_ECX + 0x34) = puVar8;
  FUN_008cccd0(param_1);
  return;
}

