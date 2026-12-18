// rea decompile_all
// name: FUN_008c8f40
// address: 0x8c8f40
// body: available
// range: 0x8c8f40-0x8c8fdc inclusive
// range: 0x8c8fe0-0x8c9206 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c8f40(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int in_EAX;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *in_ECX;
  int iVar8;
  short *psVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  undefined4 local_68 [8];
  undefined4 local_48;
  byte *local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  byte *local_10;
  int local_c;
  char local_5;
  
  local_30 = *in_ECX;
  local_24 = in_ECX + in_EAX * 7 + 0xc;
  local_14 = (undefined4 *)in_ECX[0xb];
  pbVar11 = (byte *)0x0;
  local_2c = local_14 + in_ECX[10];
  local_28 = 0;
  local_10 = (byte *)0x0;
  memset(local_68,0,0x34);
  local_20 = local_24[6];
  local_48 = 32000;
  local_68[0]._0_1_ = 0;
  if (local_20 < 0) {
    local_20 = -local_20;
  }
  *local_24 = 0;
  uVar5 = in_ECX[8];
  uVar1 = uVar5 + in_ECX[7] * 0x28;
  if (in_EAX == 0) {
    for (; uVar5 < uVar1; uVar5 = uVar5 + 0x28) {
      *(int *)(uVar5 + 0x18) = (int)*(short *)(uVar5 + 0xc);
      *(int *)(uVar5 + 0x1c) = (int)*(short *)(uVar5 + 0xe);
    }
  }
  else {
    for (; uVar5 < uVar1; uVar5 = uVar5 + 0x28) {
      *(int *)(uVar5 + 0x18) = (int)*(short *)(uVar5 + 0xe);
      *(int *)(uVar5 + 0x1c) = (int)*(short *)(uVar5 + 0xc);
    }
  }
  local_18 = local_20;
  if (local_14 < local_2c) {
    do {
      pbVar13 = (byte *)*local_14;
      local_1c = 0;
      local_c = 32000;
      iVar8 = -32000;
      if (pbVar13 != *(byte **)(pbVar13 + 0x24)) {
        bVar2 = (*(byte **)(pbVar13 + 0x24))[3];
        iVar6 = (int)(char)bVar2;
        if ((char)bVar2 < '\0') {
          iVar6 = -iVar6;
        }
        pbVar10 = pbVar13;
        if (iVar6 == local_18) {
          iVar6 = (int)(char)pbVar13[3];
          if ((char)pbVar13[3] < '\0') {
            iVar6 = -iVar6;
          }
          if (iVar6 == local_18) {
            do {
              pbVar10 = *(byte **)(pbVar10 + 0x24);
              iVar6 = (int)(char)pbVar10[3];
              if ((char)pbVar10[3] < '\0') {
                iVar6 = -iVar6;
              }
              if (iVar6 != local_18) {
                pbVar10 = *(byte **)(pbVar10 + 0x20);
                break;
              }
            } while (pbVar10 != pbVar13);
          }
        }
        local_5 = '\0';
        pbVar13 = pbVar10;
        local_34 = pbVar10;
        do {
          if (local_1c == 0) {
LAB_008c90ec:
            if (pbVar10 == pbVar13) {
              if (local_5 != '\0') break;
              local_5 = '\x01';
            }
          }
          else {
            iVar6 = *(int *)(pbVar10 + 0x18);
            if (iVar6 < local_c) {
              local_c = iVar6;
            }
            if (iVar8 < iVar6) {
              iVar8 = iVar6;
            }
            if (((char)pbVar10[3] != local_20) || (pbVar10 == pbVar13)) {
              *(byte **)(pbVar11 + 0x2c) = pbVar10;
              *(short *)(pbVar11 + 2) = (short)(iVar8 + local_c >> 1);
              if (((**(byte **)(pbVar11 + 0x28) | *pbVar10) & 3) != 0) {
                *pbVar11 = *pbVar11 | 1;
              }
              iVar8 = *(int *)(pbVar10 + 0x1c);
              iVar6 = *(int *)(*(int *)(pbVar11 + 0x28) + 0x1c);
              local_c = iVar8;
              if (iVar6 < iVar8) {
                local_c = iVar6;
              }
              if (iVar8 < iVar6) {
                iVar8 = iVar6;
              }
              *(undefined2 *)(pbVar11 + 4) = (undefined2)local_c;
              *(short *)(pbVar11 + 6) = (short)iVar8;
              *(short *)(pbVar11 + 8) = (short)iVar8 - *(short *)(pbVar11 + 4);
              local_1c = 0;
              local_10 = (byte *)0x0;
              pbVar11 = (byte *)0x0;
              goto LAB_008c90ec;
            }
          }
          if (local_1c == 0) {
            iVar7 = (int)(char)pbVar10[3];
            iVar6 = iVar7;
            if ((char)pbVar10[3] < '\0') {
              iVar6 = -iVar7;
            }
            if (iVar6 == local_18) {
              local_20 = iVar7;
              local_28 = FUN_008c7cd0(local_30,&local_10);
              if (local_28 != 0) {
                return local_28;
              }
              puVar12 = local_68;
              pbVar11 = local_10;
              for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(undefined4 *)pbVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                pbVar11 = pbVar11 + 4;
              }
              local_10[1] = (byte)local_20;
              iVar8 = *(int *)(pbVar10 + 0x18);
              *(byte **)(local_10 + 0x28) = pbVar10;
              *(byte **)(local_10 + 0x2c) = pbVar10;
              *(undefined4 **)(local_10 + 0x30) = local_14;
              local_1c = 1;
              pbVar11 = local_10;
              pbVar13 = local_34;
              local_c = iVar8;
            }
          }
          pbVar10 = *(byte **)(pbVar10 + 0x20);
        } while( true );
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_2c);
  }
  uVar1 = local_24[2];
  uVar5 = *local_24 * 0x34 + uVar1;
  if (uVar1 < uVar5) {
    psVar9 = (short *)(uVar1 + 8);
    iVar8 = ((uVar5 - uVar1) - 1) / 0x34 + 1;
    do {
      iVar6 = *(int *)(psVar9 + 0x10);
      iVar7 = *(int *)(psVar9 + 0x12);
      iVar3 = *(int *)(iVar6 + 0x1c);
      iVar4 = *(int *)(iVar7 + 0x1c);
      if (iVar6 != iVar7) {
        iVar6 = *(int *)(*(int *)(iVar6 + 0x24) + 0x1c);
        if (iVar3 < iVar4) {
          if (iVar6 < iVar3) {
            *psVar9 = *psVar9 + (short)(iVar3 - iVar6 >> 1);
          }
          iVar6 = *(int *)(*(int *)(iVar7 + 0x20) + 0x1c);
          if (iVar4 < iVar6) {
            *psVar9 = *psVar9 + (short)(iVar6 - iVar4 >> 1);
          }
        }
        else {
          if (iVar3 < iVar6) {
            *psVar9 = *psVar9 + (short)(iVar6 - iVar3 >> 1);
          }
          iVar6 = *(int *)(*(int *)(iVar7 + 0x20) + 0x1c);
          if (iVar6 < iVar4) {
            *psVar9 = *psVar9 + (short)(iVar4 - iVar6 >> 1);
          }
        }
      }
      psVar9 = psVar9 + 0x1a;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return local_28;
}

