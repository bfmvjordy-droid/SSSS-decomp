// rea decompile_all
// name: FUN_00896190
// address: 0x896190
// body: available
// range: 0x896190-0x8964f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00896190(undefined4 *param_1,uint *param_2,int param_3,int *param_4)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  short *psVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  undefined4 local_20;
  undefined4 *local_1c;
  uint local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int local_c;
  char local_5;
  
  iVar10 = 0;
  local_10 = 0;
  local_c = 0;
  if (((param_4 == (int *)0x0) && (-1 < param_3)) || (param_2 == (uint *)0x0)) {
    return 6;
  }
  if (((*param_2 & 2) == 0) || (local_5 = '\x01', param_2[4] == 0)) {
    local_5 = '\0';
  }
  uVar3 = FUN_00893720(param_1,param_2,&local_10);
  if (uVar3 == 0) {
    local_20 = *param_1;
    if (((*param_2 & 8) == 0) || ((undefined4 *)param_2[5] == (undefined4 *)0x0)) {
      local_14 = param_1 + 7;
      puVar9 = local_14 + param_1[6];
      local_1c = puVar9;
      if (local_14 < puVar9) {
        do {
          uVar11 = local_10;
          if ((**(byte **)*local_14 & 1) != 0) {
            uVar3 = 0;
            uVar8 = 0;
            if ((*param_2 & 0x10) != 0) {
              uVar3 = param_2[6];
              uVar8 = param_2[7];
            }
            uVar3 = FUN_00893e10(local_10,param_3,uVar3,uVar8,&local_c);
            local_18 = uVar3;
            if (uVar3 == 0) goto LAB_008963a5;
            pbVar4 = *(byte **)(*(int *)*local_14 + 8);
            pcVar7 = "truetype";
            do {
              bVar1 = *pbVar4;
              bVar13 = bVar1 < (byte)*pcVar7;
              if (bVar1 != *pcVar7) {
LAB_008962f0:
                iVar10 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
                goto LAB_008962f5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar4[1];
              bVar13 = bVar1 < (byte)pcVar7[1];
              if (bVar1 != pcVar7[1]) goto LAB_008962f0;
              pbVar4 = pbVar4 + 2;
              pcVar7 = pcVar7 + 2;
            } while (bVar1 != 0);
            iVar10 = 0;
LAB_008962f5:
            if ((iVar10 == 0) && ((char)uVar3 == -0x72)) {
              iVar10 = FUN_008914a0(uVar11,0);
              if (iVar10 == 0) {
                uVar3 = FUN_00894070(param_1,param_3,param_4);
                if (uVar3 != 0) goto LAB_0089632c;
                goto LAB_0089638e;
              }
            }
            else {
LAB_0089632c:
              if ((char)uVar3 == '\x02') {
                puVar9 = local_1c;
                goto LAB_0089633e;
              }
            }
            iVar10 = local_c;
            goto LAB_00896352;
          }
LAB_0089633e:
          local_14 = local_14 + 1;
        } while (local_14 < puVar9);
        iVar10 = local_c;
      }
      goto LAB_0089634f;
    }
    if ((**(byte **)param_2[5] & 1) == 0) {
      uVar3 = 0x20;
      uVar11 = local_10;
    }
    else {
      uVar3 = 0;
      uVar8 = 0;
      if ((*param_2 & 0x10) != 0) {
        uVar3 = param_2[6];
        uVar8 = param_2[7];
      }
      uVar3 = FUN_00893e10(local_10,param_3,uVar3,uVar8,&local_c);
      local_18 = uVar3;
      if (uVar3 == 0) {
LAB_008963a5:
        iVar10 = local_c;
        if (local_5 != '\0') {
          *(uint *)(local_c + 8) = *(uint *)(local_c + 8) | 0x400;
        }
        iVar5 = FUN_00893520(local_20,0xc,&local_18);
        uVar3 = local_18;
        iVar12 = 0;
        if (local_18 == 0) {
          *(int *)(iVar5 + 8) = iVar10;
          FUN_008920f0(*(int *)(iVar10 + 0x60) + 0x18,iVar5);
          if (-1 < param_3) {
            uVar3 = FUN_008938d0(iVar10,0);
            if ((uVar3 != 0) || (uVar3 = FUN_008945e0(iVar10,&local_20), uVar3 != 0))
            goto LAB_008964e3;
            *(undefined4 *)(iVar10 + 0x58) = local_20;
          }
          if ((*(byte *)(iVar10 + 8) & 1) != 0) {
            if (*(short *)(iVar10 + 0x4a) < 0) {
              *(short *)(iVar10 + 0x4a) = -*(short *)(iVar10 + 0x4a);
            }
            if ((*(byte *)(iVar10 + 8) & 0x20) == 0) {
              *(undefined2 *)(iVar10 + 0x4e) = *(undefined2 *)(iVar10 + 0x4a);
            }
          }
          if (((*(byte *)(iVar10 + 8) & 2) != 0) && (0 < *(int *)(iVar10 + 0x1c))) {
            iVar5 = 0;
            do {
              sVar2 = *(short *)(*(int *)(iVar10 + 0x20) + iVar5);
              psVar6 = (short *)(*(int *)(iVar10 + 0x20) + iVar5);
              if (sVar2 < 0) {
                *psVar6 = -sVar2;
              }
              if (*(int *)(psVar6 + 4) < 0) {
                *(int *)(psVar6 + 4) = (int)-psVar6[4];
              }
              if (*(int *)(psVar6 + 6) < 0) {
                *(int *)(psVar6 + 6) = -*(int *)(psVar6 + 6);
              }
              iVar12 = iVar12 + 1;
              iVar5 = iVar5 + 0x10;
            } while (iVar12 < *(int *)(iVar10 + 0x1c));
          }
          iVar5 = *(int *)(iVar10 + 0x80);
          *(undefined4 *)(iVar5 + 4) = 0x10000;
          *(undefined4 *)(iVar5 + 8) = 0;
          *(undefined4 *)(iVar5 + 0xc) = 0;
          *(undefined4 *)(iVar5 + 0x10) = 0x10000;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          *(undefined4 *)(iVar5 + 0x18) = 0;
          *(undefined4 *)(iVar5 + 0x3c) = 1;
          if (param_4 != (int *)0x0) {
            *param_4 = iVar10;
            return uVar3;
          }
        }
        goto LAB_008964e3;
      }
      iVar10 = local_c;
      uVar11 = local_10;
    }
  }
  else {
LAB_0089634f:
    uVar11 = local_10;
LAB_00896352:
    uVar8 = uVar3 & 0xff;
    if (((uVar8 == 0x51) || (uVar8 == 2)) || (uVar8 == 0x55)) {
      uVar3 = FUN_00896130(param_3,param_2);
      if (uVar3 == 0) {
LAB_0089638e:
        FUN_008923c0(uVar11,local_5);
        return 0;
      }
      if ((char)uVar3 == '\x02') {
        uVar3 = 2;
      }
    }
  }
  FUN_008923c0(uVar11,local_5);
LAB_008964e3:
  FUN_00894560(iVar10);
  return uVar3;
}

