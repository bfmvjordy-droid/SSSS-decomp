// rea decompile_all
// name: FUN_008bb170
// address: 0x8bb170
// body: available
// range: 0x8bb170-0x8bb208 inclusive
// range: 0x8bb210-0x8bb39e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bb170(int param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  uint *puVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  int *local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_44 [15];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_44 + 0x10);
  uVar8 = *(undefined4 *)(param_1 + 100);
  piVar3 = *(int **)(param_1 + 0x214);
  local_58 = FUN_008bafb0(param_1,&local_50);
  uVar10 = local_50;
  if ((local_58 == 0) &&
     (puVar4 = (uint *)FUN_00893520(uVar8,local_50 * 0x18 + 0x14,&local_58), local_58 == 0)) {
    *puVar4 = uVar10;
    puVar4[1] = local_4c;
    puVar4[2] = 0xffffffff;
    puVar4[3] = (uint)(puVar4 + 5);
    puVar4[4] = 0;
    if (uVar10 != 0) {
      local_5c = local_44;
      iVar11 = 0;
      local_54 = uVar10;
      do {
        *(int *)(iVar11 + puVar4[3]) = local_5c[-1];
        *(int *)(puVar4[3] + 4 + iVar11) = *local_5c << 0x10;
        *(int *)(puVar4[3] + 0xc + iVar11) = local_5c[1] << 0x10;
        uVar10 = puVar4[3];
        *(int *)(uVar10 + 8 + iVar11) =
             (*(int *)(uVar10 + 0xc + iVar11) + *(int *)(uVar10 + 4 + iVar11)) / 2;
        *(undefined4 *)(puVar4[3] + 0x14 + iVar11) = 0xffffffff;
        *(undefined4 *)(puVar4[3] + 0x10 + iVar11) = 0xffffffff;
        pbVar7 = *(byte **)(puVar4[3] + iVar11);
        iVar1 = puVar4[3] + iVar11;
        pcVar9 = "Weight";
        pbVar5 = pbVar7;
        do {
          bVar2 = *pbVar5;
          bVar12 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) {
LAB_008bb290:
            iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_008bb295;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar5[1];
          bVar12 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_008bb290;
          pbVar5 = pbVar5 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        iVar6 = 0;
LAB_008bb295:
        if (iVar6 == 0) {
          *(undefined4 *)(iVar1 + 0x10) = 0x77676874;
        }
        else {
          pcVar9 = "Width";
          pbVar5 = pbVar7;
          do {
            bVar2 = *pbVar5;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) {
LAB_008bb2d0:
              iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_008bb2d5;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar5[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008bb2d0;
            pbVar5 = pbVar5 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
          iVar6 = 0;
LAB_008bb2d5:
          if (iVar6 == 0) {
            *(undefined4 *)(iVar1 + 0x10) = 0x77647468;
          }
          else {
            pcVar9 = "OpticalSize";
            do {
              bVar2 = *pbVar7;
              bVar12 = bVar2 < (byte)*pcVar9;
              if (bVar2 != *pcVar9) {
LAB_008bb310:
                iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                goto LAB_008bb315;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar7[1];
              bVar12 = bVar2 < (byte)pcVar9[1];
              if (bVar2 != pcVar9[1]) goto LAB_008bb310;
              pbVar7 = pbVar7 + 2;
              pcVar9 = pcVar9 + 2;
            } while (bVar2 != 0);
            iVar6 = 0;
LAB_008bb315:
            if (iVar6 == 0) {
              *(undefined4 *)(iVar1 + 0x10) = 0x6f70737a;
            }
          }
        }
        local_5c = local_5c + 3;
        iVar11 = iVar11 + 0x18;
        local_54 = local_54 - 1;
      } while (local_54 != 0);
      local_54 = 0;
    }
    if (*piVar3 == 1 << ((byte)piVar3[1] & 0x1f)) {
      FUN_008bb0b0();
      uVar10 = 0;
      if (local_50 != 0) {
        local_54 = 0;
        do {
          uVar8 = FUN_008bb030();
          *(undefined4 *)(puVar4[3] + 8 + local_54) = uVar8;
          uVar10 = uVar10 + 1;
          local_54 = local_54 + 0x18;
        } while (uVar10 < local_50);
      }
    }
    *param_2 = (int)puVar4;
  }
  __security_check_cookie(local_8 ^ (uint)(local_44 + 0x10));
  return;
}

