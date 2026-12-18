// rea decompile_all
// name: FUN_00503660
// address: 0x503660
// body: available
// range: 0x503660-0x503996 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00503660(uint param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *in_ECX;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  char *pcVar12;
  char local_2a0 [256];
  undefined1 local_1a0 [128];
  byte local_120 [127];
  char cStack_a1;
  char local_a0 [136];
  int *local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  local_18 = in_ECX;
  local_14 = FUN_00607c90();
  local_c = FUN_00502d80(2);
  local_8 = 0;
  local_10 = 1;
  do {
    iVar9 = local_8;
    if ((in_ECX[local_8 + 2] == -1) && ((local_10 & param_1) != 0)) {
      iVar3 = FUN_00503170();
      if (iVar3 != 0) {
        if (iVar9 == 1) {
          if (in_ECX[0x1b] == 0) {
LAB_00503713:
            FUN_007d5d80(local_c,in_ECX[0x14],in_ECX[0x15],iVar9,local_120);
            pcVar12 = "resource/chara/%s";
LAB_0050373f:
            sprintf(local_a0,pcVar12,local_120);
            goto LAB_00503748;
          }
        }
        else if (iVar9 != 0xe) {
          if (iVar9 == 5) {
            FUN_00503300(local_120,0x7f,7);
            sprintf(local_a0,"resource/chara/%s/%s",local_120,iVar3);
            iVar9 = local_8;
          }
          else if (iVar9 == 0xf) {
            sprintf(local_a0,"resource/text/%s",iVar3);
          }
          else if (iVar9 == 0x10) {
            sprintf(local_a0,"resource/btl_pro_msg/%s",iVar3);
          }
          else {
            if (iVar9 != 8) goto LAB_00503713;
            iVar3 = in_ECX[0x18];
            if (iVar3 == 0) {
              FUN_007d5d80(local_c,in_ECX[0x14],in_ECX[0x15],8,local_120);
              pcVar12 = "resource/chara/%s";
              goto LAB_0050373f;
            }
            if (iVar3 == 1) {
              pcVar12 = (char *)(*in_ECX + 4);
              iVar3 = -(int)pcVar12;
              do {
                cVar1 = *pcVar12;
                pcVar12[(int)(local_120 + iVar3)] = cVar1;
                pcVar12 = pcVar12 + 1;
              } while (cVar1 != '\0');
              pbVar7 = &DAT_0115a16c;
              pbVar4 = local_120;
              do {
                bVar2 = *pbVar4;
                bVar11 = bVar2 < *pbVar7;
                if (bVar2 != *pbVar7) {
LAB_00503850:
                  iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                  goto LAB_00503855;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar4[1];
                bVar11 = bVar2 < pbVar7[1];
                if (bVar2 != pbVar7[1]) goto LAB_00503850;
                pbVar4 = pbVar4 + 2;
                pbVar7 = pbVar7 + 2;
              } while (bVar2 != 0);
              iVar3 = 0;
LAB_00503855:
              if (iVar3 == 0) {
                local_120[0] = 0x41;
                local_120[1] = 0x54;
                local_120[2] = 0x47;
                local_120[3] = 0;
              }
              else {
                pbVar7 = &DAT_0115a174;
                pbVar4 = local_120;
                do {
                  bVar2 = *pbVar4;
                  bVar11 = bVar2 < *pbVar7;
                  if (bVar2 != *pbVar7) {
LAB_00503890:
                    iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                    goto LAB_00503895;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar4[1];
                  bVar11 = bVar2 < pbVar7[1];
                  if (bVar2 != pbVar7[1]) goto LAB_00503890;
                  pbVar4 = pbVar4 + 2;
                  pbVar7 = pbVar7 + 2;
                } while (bVar2 != 0);
                iVar3 = 0;
LAB_00503895:
                if (iVar3 == 0) {
                  local_120[0] = 0x53;
                  local_120[1] = 0x45;
                  local_120[2] = 0x59;
                  local_120[3] = 0;
                }
              }
              sprintf(local_a0,"resource/chara/%s/MENU_%s_VC.amk",local_120,local_120);
            }
            else if (iVar3 == 2) {
              FUN_007d5d80(local_c,in_ECX[0x14],in_ECX[0x15],8,local_1a0);
              sprintf(local_a0,"resource/chara/%s",local_1a0);
              puVar5 = (undefined1 *)FUN_00502ed0(local_a0,&DAT_0115a1b4);
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 0;
                pcVar12 = puVar5 + 3;
                iVar9 = -(int)pcVar12;
                do {
                  cVar1 = *pcVar12;
                  pcVar12[(int)(local_2a0 + iVar9)] = cVar1;
                  pcVar12 = pcVar12 + 1;
                } while (cVar1 != '\0');
                pcVar12 = &cStack_a1;
                do {
                  pcVar10 = pcVar12;
                  pcVar12 = pcVar10 + 1;
                } while (pcVar10[1] != '\0');
                builtin_strncpy(pcVar10 + 1,"CHSL_",6);
                iVar9 = local_8;
                pcVar12 = local_2a0;
                do {
                  cVar1 = *pcVar12;
                  pcVar12 = pcVar12 + 1;
                } while (cVar1 != '\0');
                uVar6 = (int)pcVar12 - (int)local_2a0;
                pcVar12 = &cStack_a1;
                do {
                  pcVar10 = pcVar12 + 1;
                  pcVar12 = pcVar12 + 1;
                } while (*pcVar10 != '\0');
                pcVar10 = local_2a0;
                for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
                  pcVar10 = pcVar10 + 4;
                  pcVar12 = pcVar12 + 4;
                }
                for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *pcVar12 = *pcVar10;
                  pcVar10 = pcVar10 + 1;
                  pcVar12 = pcVar12 + 1;
                }
                in_ECX = local_18;
              }
            }
          }
LAB_00503748:
          iVar3 = FUN_005031e0(local_a0);
          in_ECX[iVar9 + 2] = iVar3;
        }
      }
    }
    local_8 = iVar9 + 1;
    local_10 = local_10 << 1 | (uint)((int)local_10 < 0);
    if (0x10 < local_8) {
      FUN_00503430(param_1);
      return;
    }
  } while( true );
}

