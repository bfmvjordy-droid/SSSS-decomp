// rea decompile_all
// name: FUN_008af0a0
// address: 0x8af0a0
// body: available
// range: 0x8af0a0-0x8af248 inclusive
// range: 0x8af250-0x8af47a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Type propagation algorithm not settling */

void FUN_008af0a0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  byte *local_28;
  int local_24;
  char *local_20;
  int local_1c;
  int local_18;
  byte *local_14;
  uint local_10;
  int local_c;
  char local_5;
  
  local_24 = param_2[4];
  local_20 = (char *)param_2[2];
  iVar9 = 0;
  pbVar10 = (byte *)0x0;
  local_34 = 0;
  local_18 = 0;
  local_5 = '\0';
  (*(code *)param_2[7])(param_2);
  pcVar4 = (char *)*param_2;
  if ((pcVar4 < local_20) && (cVar2 = *pcVar4, *param_2 = (int)(pcVar4 + 1), cVar2 == '[')) {
    (*(code *)param_2[7])(param_2);
    local_2c = 0;
    local_10 = 0;
    local_30 = 0;
    local_14 = (byte *)0x0;
    if ((char *)*param_2 < local_20) {
      do {
        local_28 = (byte *)*param_2;
        bVar3 = *local_28;
        if (bVar3 == 0x5d) {
          *param_2 = *param_2 + 1;
          goto LAB_008af45e;
        }
        if (bVar3 != 0x3c) {
          if (9 < bVar3 - 0x30) goto LAB_008af205;
          if (local_5 == '\0') {
            local_10 = (*(code *)param_2[9])(param_2);
            if (-1 < (int)local_10) {
              (*(code *)param_2[8])(param_2);
              if (param_2[3] != 0) {
                return;
              }
              iVar5 = *param_2;
              local_18 = iVar5 + 1;
              if ((int)local_10 <= (int)local_20 - iVar5) {
                *param_2 = iVar5 + 1 + local_10;
                goto LAB_008af205;
              }
              goto LAB_008af444;
            }
LAB_008af450:
            local_c = 3;
          }
          else {
LAB_008af444:
            local_c = 3;
          }
          goto LAB_008af45b;
        }
        (*(code *)param_2[8])(param_2);
        if (param_2[3] != 0) goto LAB_008af45e;
        local_10 = ((*param_2 - (int)local_28) + -1) / 2;
        local_18 = FUN_00894f00(local_24,1,local_30,local_10,local_18,&local_c);
        if (local_c != 0) goto LAB_008af45b;
        *param_2 = (int)local_28;
        local_5 = '\x01';
        (*(code *)param_2[0xb])(param_2,local_18,local_10,&local_38,1);
        local_30 = local_10;
        local_10 = local_38;
LAB_008af205:
        if (local_18 == 0) goto LAB_008af450;
        if (*(char *)((local_10 - 1) + local_18) == '\0') {
          uVar8 = local_10 & 0x80000001;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
          }
          if (uVar8 == 1) {
            local_10 = local_10 - 1;
          }
        }
        if (local_10 == 0) goto LAB_008af450;
        local_1c = 0;
        if (0 < (int)local_10) {
          do {
            if (local_2c == 0) {
              if ((byte *)0xb < local_14) {
                iVar5 = *(int *)(param_1 + 0x1ec);
                iVar9 = (uint)*(byte *)(iVar5 + 4) * 0x10 + (uint)*(byte *)(iVar5 + 5);
                pbVar10 = (byte *)(iVar9 * 0x10 + 0xc);
                local_2c = 1;
                local_34 = iVar9;
                uVar7 = FUN_00894f00(local_24,1,0xc,pbVar10,iVar5,&local_c);
                *(undefined4 *)(param_1 + 0x1ec) = uVar7;
                if (local_c == 0) goto LAB_008af2d0;
                goto LAB_008af45b;
              }
              local_14[*(int *)(param_1 + 0x1ec)] = *(byte *)(local_1c + local_18);
LAB_008af406:
              local_14 = local_14 + 1;
            }
            else {
              if (local_2c == 1) {
LAB_008af2d0:
                if (local_14 < pbVar10) {
                  local_14[*(int *)(param_1 + 0x1ec)] = *(byte *)(local_1c + local_18);
                  goto LAB_008af406;
                }
                iVar5 = 0;
                local_2c = 0;
                local_28 = (byte *)0x0;
                if (1 < iVar9) {
                  puVar6 = (undefined1 *)(*(int *)(param_1 + 0x1ec) + 0x1a);
                  iVar9 = (iVar9 - 2U >> 1) + 1;
                  iVar5 = iVar9 * 2;
                  do {
                    local_2c = local_2c +
                               (CONCAT31(CONCAT21(CONCAT11(puVar6[-2],puVar6[-1]),*puVar6),puVar6[1]
                                        ) + 3U & 0xfffffffc);
                    local_28 = local_28 +
                               (CONCAT31(CONCAT21(CONCAT11(puVar6[0xe],puVar6[0xf]),puVar6[0x10]),
                                         puVar6[0x11]) + 3U & 0xfffffffc);
                    puVar6 = puVar6 + 0x20;
                    iVar9 = iVar9 + -1;
                  } while (iVar9 != 0);
                  iVar9 = local_34;
                }
                if (iVar5 < iVar9) {
                  iVar1 = *(int *)(param_1 + 0x1ec) + 0x18 + iVar5 * 0x10;
                  pbVar10 = pbVar10 + (CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                                   (*(int *)(param_1 + 0x1ec) + 0x18
                                                                   + iVar5 * 0x10),
                                                                  *(undefined1 *)(iVar1 + 1)),
                                                         *(undefined1 *)(iVar1 + 2)),
                                                *(undefined1 *)(iVar1 + 3)) + 3U & 0xfffffffc);
                }
                pbVar10 = pbVar10 + (int)(local_28 + local_2c);
                local_2c = 2;
                *(byte **)(param_1 + 0x1f0) = pbVar10;
                uVar7 = FUN_00894f00(local_24,1,iVar9 * 0x10 + 0xc,pbVar10 + 1,
                                     *(undefined4 *)(param_1 + 0x1ec),&local_c);
                *(undefined4 *)(param_1 + 0x1ec) = uVar7;
                if (local_c == 0) goto LAB_008af3ec;
                goto LAB_008af45b;
              }
              if (local_2c == 2) {
LAB_008af3ec:
                if (local_14 < pbVar10) {
                  local_14[*(int *)(param_1 + 0x1ec)] = *(byte *)(local_1c + local_18);
                  goto LAB_008af406;
                }
                goto LAB_008af450;
              }
            }
            local_1c = local_1c + 1;
          } while (local_1c < (int)local_10);
        }
        (*(code *)param_2[7])(param_2);
      } while ((char *)*param_2 < local_20);
    }
  }
  local_c = 3;
LAB_008af45b:
  param_2[3] = local_c;
LAB_008af45e:
  if (local_5 != '\0') {
    FUN_00891fe0(local_24,local_18);
  }
  return;
}

