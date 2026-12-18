// rea decompile_all
// name: FUN_008b0970
// address: 0x8b0970
// body: available
// range: 0x8b0970-0x8b0b0b inclusive
// range: 0x8b0b10-0x8b0c27 inclusive
// range: 0x8b0c30-0x8b0e18 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b0970(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  short sVar4;
  int in_EAX;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  undefined4 *unaff_EDI;
  uint local_18;
  byte *local_c;
  int local_8;
  
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  *unaff_EDI = uVar8;
  unaff_EDI[1] = param_2;
  unaff_EDI[0x22] = 0;
  unaff_EDI[0x23] = unaff_EDI + 0x22;
  local_8 = FUN_008914a0(param_1,param_2);
  if (local_8 != 0) {
    return local_8;
  }
  local_8 = FUN_00893220(param_1);
  if (local_8 != 0) {
    return local_8;
  }
  unaff_EDI[0x25] = *(undefined4 *)(param_1 + 0x20);
  puVar3 = *(undefined1 **)(param_1 + 0x20);
  pbVar12 = puVar3 + in_EAX;
  if (puVar3 + 0xf <= pbVar12) {
    unaff_EDI[2] = (uint)CONCAT11(*puVar3,puVar3[1]);
    unaff_EDI[3] = (uint)CONCAT11(puVar3[2],puVar3[3]);
    unaff_EDI[4] = (uint)CONCAT11(puVar3[4],puVar3[5]);
    unaff_EDI[5] = (int)(short)((short)(char)puVar3[6] << 8) | (uint)(byte)puVar3[7];
    unaff_EDI[6] = (int)(short)((short)(char)puVar3[8] << 8) | (uint)(byte)puVar3[9];
    unaff_EDI[7] = (int)(short)((short)(char)puVar3[10] << 8) | (uint)(byte)puVar3[0xb];
    unaff_EDI[8] = (int)(short)((short)(char)puVar3[0xc] << 8) | (uint)(byte)puVar3[0xd];
    bVar1 = puVar3[0xe];
    local_c = puVar3 + 0xf;
    unaff_EDI[9] = (uint)bVar1;
    if ((bVar1 & 4) == 0) {
      if (pbVar12 < puVar3 + 0x11) goto LAB_008b0d25;
      unaff_EDI[10] = (int)(short)((short)(char)puVar3[0xf] << 8) | (uint)(byte)puVar3[0x10];
      local_c = puVar3 + 0x11;
    }
    iVar9 = 0;
    if (((char)bVar1 < '\0') &&
       (local_8 = FUN_008b0270(&local_c,pbVar12), iVar9 = local_8, local_8 != 0)) goto LAB_008b0dee;
    local_8 = iVar9;
    pbVar5 = local_c + 3;
    if (pbVar5 <= pbVar12) {
      local_18 = (uint)CONCAT21(CONCAT11(*local_c,local_c[1]),local_c[2]);
      if (local_18 != 0) {
        if (pbVar12 < pbVar5 + local_18) goto LAB_008b0d25;
        local_c = pbVar5 + local_18;
        while (((pbVar5 + 4 <= local_c && (uVar13 = (uint)CONCAT11(*pbVar5,pbVar5[1]), 3 < uVar13))
               && (uVar13 <= local_18))) {
          sVar4 = CONCAT11(pbVar5[2],pbVar5[3]);
          if (sVar4 == 1) {
            puVar11 = unaff_EDI + 0x15;
LAB_008b0ba8:
            local_8 = FUN_008b0830(uVar8,puVar11);
            if (local_8 != 0) {
              return local_8;
            }
          }
          else if (sVar4 == 2) {
            if (pbVar5 + 0x24 <= pbVar5 + uVar13) {
              unaff_EDI[0xb] = (int)(short)((short)(char)pbVar5[0xe] << 8) | (uint)pbVar5[0xf];
              unaff_EDI[0xc] = (int)(short)((short)(char)pbVar5[0x10] << 8) | (uint)pbVar5[0x11];
              unaff_EDI[0xd] = (int)(short)((short)(char)pbVar5[0x12] << 8) | (uint)pbVar5[0x13];
            }
          }
          else if (sVar4 == 3) {
            puVar11 = unaff_EDI + 0x16;
            goto LAB_008b0ba8;
          }
          local_18 = local_18 - uVar13;
          if (local_18 == 0) break;
          pbVar5 = pbVar5 + uVar13;
        }
        pbVar5 = local_c;
      }
      pbVar14 = pbVar5 + 1;
      if (pbVar14 <= pbVar12) {
        uVar13 = (uint)*pbVar5;
        unaff_EDI[0x1a] = uVar13;
        if (pbVar14 + uVar13 * 2 <= pbVar12) {
          uVar6 = FUN_00894f00(uVar8,4,0,uVar13,0,&local_8);
          unaff_EDI[0x1b] = uVar6;
          if (local_8 != 0) goto LAB_008b0dee;
          uVar7 = 0;
          pbVar5 = pbVar14;
          if (uVar13 != 0) {
            do {
              pbVar14 = pbVar5 + 2;
              *(uint *)(unaff_EDI[0x1b] + uVar7 * 4) =
                   (int)(short)((short)(char)*pbVar5 << 8) | (uint)pbVar5[1];
              uVar7 = uVar7 + 1;
              pbVar5 = pbVar14;
            } while (uVar7 < uVar13);
          }
          if (pbVar14 + 8 <= pbVar12) {
            unaff_EDI[0x1c] = (uint)*pbVar14;
            unaff_EDI[0x1d] = (uint)pbVar14[1];
            unaff_EDI[0x11] = (uint)CONCAT11(pbVar14[2],pbVar14[3]);
            unaff_EDI[0xe] = (uint)CONCAT11(pbVar14[4],pbVar14[5]);
            pbVar5 = pbVar14 + 8;
            uVar13 = (uint)CONCAT11(pbVar14[6],pbVar14[7]);
            unaff_EDI[0x1e] = uVar13;
            unaff_EDI[0x1f] = pbVar5 + (param_2 - *(int *)(param_1 + 0x20));
            uVar8 = FUN_00894f00(uVar8,0x10,0,uVar13,0,&local_8);
            unaff_EDI[0x20] = uVar8;
            if (local_8 != 0) goto LAB_008b0dee;
            iVar9 = 4;
            if ((bVar1 & 2) != 0) {
              iVar9 = 5;
            }
            if ((bVar1 & 4) != 0) {
              iVar9 = iVar9 + 2;
            }
            if ((bVar1 & 8) != 0) {
              iVar9 = iVar9 + 1;
            }
            if ((bVar1 & 0x10) != 0) {
              iVar9 = iVar9 + 1;
            }
            if ((bVar1 & 0x20) != 0) {
              iVar9 = iVar9 + 1;
            }
            if (pbVar5 + iVar9 * uVar13 <= pbVar12) {
              if (uVar13 != 0) {
                iVar9 = 0;
                param_2 = uVar13;
                do {
                  puVar10 = (uint *)(unaff_EDI[0x20] + iVar9);
                  if ((bVar1 & 2) == 0) {
                    uVar13 = (uint)*pbVar5;
                    pbVar12 = pbVar5 + 1;
                  }
                  else {
                    pbVar12 = pbVar5 + 2;
                    uVar13 = (uint)CONCAT11(*pbVar5,pbVar5[1]);
                  }
                  *puVar10 = uVar13;
                  if ((bVar1 & 4) == 0) {
                    uVar13 = unaff_EDI[10];
                  }
                  else {
                    bVar2 = *pbVar12;
                    pbVar5 = pbVar12 + 1;
                    pbVar12 = pbVar12 + 2;
                    uVar13 = (int)(short)((short)(char)bVar2 << 8) | (uint)*pbVar5;
                  }
                  puVar10[1] = uVar13;
                  if ((bVar1 & 8) != 0) {
                    pbVar12 = pbVar12 + 1;
                  }
                  if ((bVar1 & 0x10) == 0) {
                    uVar13 = (uint)*pbVar12;
                    pbVar14 = pbVar12 + 1;
                  }
                  else {
                    pbVar14 = pbVar12 + 2;
                    uVar13 = (uint)CONCAT11(*pbVar12,pbVar12[1]);
                  }
                  puVar10[2] = uVar13;
                  if ((bVar1 & 0x20) == 0) {
                    pbVar5 = pbVar14 + 2;
                    uVar13 = (uint)*pbVar14;
                  }
                  else {
                    pbVar5 = pbVar14 + 3;
                    uVar13 = (uint)CONCAT11(*pbVar14,pbVar14[1]);
                  }
                  iVar9 = iVar9 + 0x10;
                  param_2 = param_2 - 1;
                  puVar10[3] = uVar13 << 8 | (uint)pbVar5[-1];
                } while (param_2 != 0);
              }
              goto LAB_008b0dee;
            }
          }
        }
      }
    }
  }
LAB_008b0d25:
  local_8 = 8;
LAB_008b0dee:
  FUN_008932e0(param_1);
  uVar8 = FUN_00891510(param_1);
  unaff_EDI[0x24] = uVar8;
  unaff_EDI[0x25] = 0;
  return local_8;
}

