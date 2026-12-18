// rea decompile_all
// name: FUN_008cc560
// address: 0x8cc560
// body: available
// range: 0x8cc560-0x8cc7a4 inclusive
// range: 0x8cc7b0-0x8cc7d7 inclusive
// range: 0x8cc7e0-0x8cc83a inclusive
// range: 0x8cc840-0x8cca9c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008cc560(int *param_1,uint param_2,uint param_3,int param_4,int param_5,uint *param_6,
                 uint *param_7,uint *param_8)

{
  char cVar1;
  undefined3 uVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  int *in_ECX;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int in_EDX;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int local_118 [15];
  int local_dc;
  int *local_d8;
  int local_d4;
  uint *local_d0;
  int *local_cc;
  uint local_c8;
  int local_c4;
  undefined4 local_c0;
  uint *local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint *local_a8;
  int *local_a4;
  int local_a0;
  uint local_9c;
  uint *local_98;
  uint local_94;
  uint *local_90;
  uint local_8c;
  uint local_88 [16];
  uint local_48 [17];
  
  local_48[0x10] = DAT_01ed6da0 ^ (uint)(local_48 + 0x11);
  uVar13 = 0;
  local_b8 = param_8;
  local_a4 = param_1;
  local_b4 = param_2;
  local_d0 = param_7;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0;
  local_48[0xd] = 0;
  local_48[0xe] = 0;
  local_48[0xf] = 0;
  uVar9 = param_2;
  do {
    local_48[*param_1] = local_48[*param_1] + 1;
    param_1 = param_1 + 1;
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
  if (local_48[0] == param_2) {
    *in_ECX = 0;
    *param_6 = 0;
    __security_check_cookie(local_48[0x10] ^ (uint)(local_48 + 0x11));
    return;
  }
  local_8c = *param_6;
  local_94 = 1;
  do {
    if (local_48[local_94] != 0) break;
    local_94 = local_94 + 1;
  } while (local_94 < 0x10);
  if (local_8c < local_94) {
    local_8c = local_94;
  }
  local_b0 = 0xf;
  do {
    if (local_48[local_b0] != 0) break;
    local_b0 = local_b0 - 1;
  } while (local_b0 != 0);
  if (local_b0 < local_8c) {
    local_8c = local_b0;
  }
  *param_6 = local_8c;
  iVar11 = 1 << ((byte)local_94 & 0x1f);
  if (local_94 < local_b0) {
    uVar9 = local_94;
    do {
      puVar8 = local_48 + uVar9;
      if ((int)(iVar11 - *puVar8) < 0) goto LAB_008cc78f;
      uVar9 = uVar9 + 1;
      iVar11 = (iVar11 - *puVar8) * 2;
    } while (uVar9 < local_b0);
  }
  local_9c = local_b0 * 4;
  local_d4 = iVar11 - local_48[local_b0];
  if (-1 < local_d4) {
    local_48[local_b0] = local_48[local_b0] + local_d4;
    iVar6 = 0;
    iVar11 = local_b0 - 1;
    local_88[1] = 0;
    if (iVar11 != 0) {
      iVar12 = 0;
      do {
        iVar6 = iVar6 + *(int *)((int)local_48 + iVar12 + 4);
        iVar11 = iVar11 + -1;
        *(int *)((int)local_88 + iVar12 + 8) = iVar6;
        iVar12 = iVar12 + 4;
      } while (iVar11 != 0);
    }
    uVar9 = 0;
    do {
      local_98 = (uint *)(local_a4 + 1);
      if (*local_a4 != 0) {
        local_90 = local_88 + *local_a4;
        uVar3 = *local_90;
        param_8[uVar3] = uVar9;
        *local_90 = uVar3 + 1;
      }
      uVar9 = uVar9 + 1;
      local_a4 = (int *)local_98;
    } while (uVar9 < param_2);
    local_98 = param_8;
    local_b4 = local_88[local_b0];
    iVar11 = -local_8c;
    local_ac = 0;
    local_88[0] = 0;
    local_a0 = -1;
    local_118[0] = 0;
    local_90 = (uint *)0x0;
    local_a4 = (int *)0x0;
    if ((int)local_94 <= (int)local_b0) {
      local_a8 = local_48 + local_94;
      uVar9 = local_b0;
      uVar3 = local_8c;
      local_dc = in_EDX;
      local_cc = in_ECX;
      do {
        uVar7 = *local_a8;
        if (uVar7 != 0) {
          local_c8 = uVar7 + 1;
          local_9c = uVar7;
          do {
            local_c8 = local_c8 - 1;
            local_9c = local_9c - 1;
            if ((int)(iVar11 + uVar3) < (int)local_94) {
              local_c4 = iVar11 - uVar3;
              iVar11 = iVar11 + uVar3;
              do {
                local_a0 = local_a0 + 1;
                local_c4 = local_c4 + uVar3;
                uVar9 = local_b0 - iVar11;
                if (local_8c < local_b0 - iVar11) {
                  uVar9 = local_8c;
                }
                uVar7 = local_94 - iVar11;
                uVar3 = 1 << ((byte)uVar7 & 0x1f);
                if ((local_c8 < uVar3) && (iVar6 = uVar3 + (-1 - local_9c), uVar7 < uVar9)) {
                  uVar7 = uVar7 + 1;
                  puVar8 = local_a8;
                  if (uVar7 < uVar9) {
                    while( true ) {
                      local_90 = puVar8 + 1;
                      if ((uint)(iVar6 * 2) <= *local_90) break;
                      uVar7 = uVar7 + 1;
                      iVar6 = iVar6 * 2 - *local_90;
                      if (uVar9 <= uVar7) break;
                      puVar8 = local_90;
                    }
                  }
                }
                local_a4 = (int *)(1 << ((byte)uVar7 & 0x1f));
                uVar9 = (int)local_a4 + *local_d0;
                if (0x5a0 < uVar9) goto LAB_008cc78f;
                puVar8 = (uint *)(local_dc + *local_d0 * 8);
                local_d8 = local_118 + local_a0;
                local_118[local_a0] = (int)puVar8;
                *local_d0 = uVar9;
                local_90 = puVar8;
                if (local_a0 == 0) {
                  *local_cc = (int)puVar8;
                }
                else {
                  local_88[local_a0] = local_ac;
                  uVar9 = local_ac >> ((byte)local_c4 & 0x1f);
                  iVar6 = local_d8[-1];
                  local_c0._0_2_ = CONCAT11((undefined1)local_8c,(byte)uVar7);
                  uVar13 = ((int)puVar8 - iVar6 >> 3) - uVar9;
                  *(uint *)(iVar6 + uVar9 * 8) = local_c0;
                  *(uint *)(iVar6 + 4 + uVar9 * 8) = uVar13;
                }
                if ((int)local_94 <= (int)(iVar11 + local_8c)) break;
                iVar11 = iVar11 + local_8c;
                uVar3 = local_8c;
              } while( true );
            }
            cVar1 = (char)local_94;
            bVar10 = (byte)iVar11;
            uVar2 = CONCAT21(local_c0._2_2_,cVar1 - bVar10);
            if (local_98 < local_b8 + local_b4) {
              uVar13 = *local_98;
              if (uVar13 < param_3) {
                cVar5 = (-(uVar13 < 0x100) & 0xa0U) + 0x60;
              }
              else {
                iVar6 = (uVar13 - param_3) * 4;
                cVar5 = *(char *)(iVar6 + param_5) + 'P';
                uVar13 = *(uint *)(iVar6 + param_4);
              }
              local_c0 = CONCAT31(uVar2,cVar5);
              local_98 = local_98 + 1;
            }
            else {
              local_c0 = CONCAT31(uVar2,0xc0);
            }
            iVar6 = 1 << (cVar1 - bVar10 & 0x1f);
            piVar4 = (int *)(local_ac >> (bVar10 & 0x1f));
            if (piVar4 < local_a4) {
              puVar8 = local_90 + (int)piVar4 * 2;
              do {
                *puVar8 = local_c0;
                puVar8[1] = uVar13;
                piVar4 = (int *)((int)piVar4 + iVar6);
                puVar8 = puVar8 + iVar6 * 2;
              } while (piVar4 < local_a4);
            }
            uVar3 = 1 << (cVar1 - 1U & 0x1f);
            uVar9 = local_ac & uVar3;
            while (uVar9 != 0) {
              local_ac = local_ac ^ uVar3;
              uVar3 = uVar3 >> 1;
              uVar9 = local_ac & uVar3;
            }
            local_ac = local_ac ^ uVar3;
            if (((1 << (bVar10 & 0x1f)) - 1U & local_ac) != local_88[local_a0]) {
              do {
                iVar11 = iVar11 - local_8c;
                local_a0 = local_a0 + -1;
              } while (((1 << ((byte)iVar11 & 0x1f)) - 1U & local_ac) != local_88[local_a0]);
            }
            uVar3 = local_8c;
          } while (local_9c != 0);
          uVar9 = local_b0;
        }
        local_a8 = local_a8 + 1;
        local_94 = local_94 + 1;
      } while ((int)local_94 <= (int)uVar9);
    }
    __security_check_cookie(local_48[0x10] ^ (uint)(local_48 + 0x11));
    return;
  }
LAB_008cc78f:
  __security_check_cookie(local_48[0x10] ^ (uint)(local_48 + 0x11));
  return;
}

