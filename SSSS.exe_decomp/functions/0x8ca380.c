// rea decompile_all
// name: FUN_008ca380
// address: 0x8ca380
// body: available
// range: 0x8ca380-0x8ca418 inclusive
// range: 0x8ca420-0x8ca56c inclusive
// range: 0x8ca570-0x8ca681 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008ca380(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  int in_EAX;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  short *psVar8;
  undefined4 *in_ECX;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  short *psVar13;
  short *local_38;
  undefined4 local_34;
  int local_30;
  short *local_2c;
  short *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  byte *local_10;
  int local_c;
  
  psVar8 = (short *)in_ECX[in_EAX * 7 + 0xe];
  local_10 = (byte *)(in_ECX + in_EAX * 7 + 0xc);
  local_34 = *in_ECX;
  iVar11 = in_EAX * 0x18c + 0x28 + in_ECX[0x1c];
  local_2c = psVar8 + *(int *)local_10 * 0x1a;
  local_1c = 0;
  *(int *)((int)local_10 + 0xc) = 0;
  if (in_EAX == 0) {
    local_18 = in_ECX[1];
  }
  else {
    local_18 = in_ECX[3];
  }
  iVar6 = local_18;
  iVar5 = FUN_0088f110(*(undefined4 *)(iVar11 + 0xcc),local_18);
  if (iVar5 < 0x11) {
    local_c = *(int *)(iVar11 + 0xcc);
  }
  else {
    local_c = FUN_0088f190(0x10,iVar6);
  }
  if (psVar8 < local_2c) {
    psVar8 = psVar8 + 1;
    do {
      local_28 = (short *)0x0;
      local_20 = 0xffff;
      if (*(int *)((int)local_10 + 0xc) < 1) {
LAB_008ca4c9:
        local_1c = FUN_008c7d60(local_10,(int)*psVar8,(int)*(char *)((int)psVar8 + -1),local_34,
                                &local_38);
        psVar13 = local_38;
        if (local_1c != 0) {
          return local_1c;
        }
        memset(local_38,0,0x30);
        psVar1 = psVar8 + -1;
        *(short **)(psVar13 + 0x14) = psVar1;
        *(short **)(psVar13 + 0x16) = psVar1;
        *psVar13 = *psVar8;
        uVar7 = FUN_0088f110((int)*psVar8,local_18);
        *(undefined4 *)(psVar13 + 4) = uVar7;
        *(undefined4 *)(psVar13 + 2) = uVar7;
        *(short **)(psVar8 + 7) = psVar1;
        *(undefined1 *)((int)psVar13 + 0xd) = *(undefined1 *)((int)psVar8 + -1);
      }
      else {
        psVar13 = *(short **)((int)local_10 + 0x14);
        local_24 = *(int *)((int)local_10 + 0xc);
        do {
          if (*(char *)((int)psVar13 + 0xd) == *(char *)((int)psVar8 + -1)) {
            local_14 = (int)*psVar8 - (int)*psVar13;
            if (local_14 < 0) {
              local_14 = -local_14;
            }
            if ((local_14 < local_c) && (local_14 < local_20)) {
              if (*(int *)(psVar8 + 9) != 0) {
                iVar6 = 0;
                iVar11 = *(int *)(psVar13 + 0x14);
                do {
                  if (*(int *)(iVar11 + 0x14) != 0) {
                    sVar2 = *(short *)(*(int *)(iVar11 + 0x14) + 2);
                    iVar5 = (int)*(short *)(*(int *)(psVar8 + 9) + 2);
                    if (sVar2 < *(short *)(*(int *)(psVar8 + 9) + 2)) {
                      iVar6 = iVar5 - sVar2;
                    }
                    else {
                      iVar6 = sVar2 - iVar5;
                      local_30 = iVar5;
                    }
                    if (local_c <= iVar6) goto LAB_008ca4b7;
                  }
                  iVar11 = *(int *)(iVar11 + 0x10);
                } while (iVar11 != *(int *)(psVar13 + 0x14));
                if (local_c <= iVar6) goto LAB_008ca4b7;
              }
              local_28 = psVar13;
              local_20 = local_14;
            }
          }
LAB_008ca4b7:
          psVar13 = psVar13 + 0x18;
          local_24 = local_24 + -1;
        } while (local_24 != 0);
        local_24 = 0;
        if (local_28 == (short *)0x0) goto LAB_008ca4c9;
        *(undefined4 *)(psVar8 + 7) = *(undefined4 *)(local_28 + 0x14);
        *(short **)(*(int *)(local_28 + 0x16) + 0x10) = psVar8 + -1;
        *(short **)(local_28 + 0x16) = psVar8 + -1;
      }
      psVar13 = psVar8 + 0x19;
      psVar8 = psVar8 + 0x1a;
    } while (psVar13 < local_2c);
  }
  puVar12 = *(undefined1 **)((int)local_10 + 0x14);
  puVar10 = puVar12 + *(int *)((int)local_10 + 0xc) * 0x30;
  puVar9 = puVar12;
  if (puVar12 < puVar10) {
    do {
      iVar11 = *(int *)(puVar9 + 0x28);
      if (iVar11 != 0) {
        do {
          *(undefined1 **)(iVar11 + 0xc) = puVar9;
          iVar11 = *(int *)(iVar11 + 0x10);
        } while (iVar11 != *(int *)(puVar9 + 0x28));
      }
      puVar9 = puVar9 + 0x30;
    } while (puVar9 < puVar10);
    if (puVar12 < puVar10) {
      puVar12 = puVar12 + 0xc;
      do {
        local_10 = *(byte **)(puVar12 + 0x1c);
        local_18 = 0;
        local_14 = 0;
        do {
          if ((*local_10 & 1) == 0) {
            local_14 = local_14 + 1;
          }
          else {
            local_18 = local_18 + 1;
          }
          iVar11 = *(int *)(local_10 + 0x18);
          if ((iVar11 == 0) || (bVar4 = true, *(undefined1 **)(iVar11 + 0xc) == puVar12 + -0xc)) {
            bVar4 = false;
          }
          if ((*(int *)(local_10 + 0x14) != 0) || (bVar4)) {
            psVar8 = *(short **)(puVar12 + 0xc);
            iVar6 = *(int *)(local_10 + 0x14);
            if (bVar4) {
              psVar8 = *(short **)(puVar12 + 0x10);
              iVar6 = iVar11;
            }
            if (psVar8 == (short *)0x0) {
LAB_008ca61e:
              psVar8 = *(short **)(iVar6 + 0xc);
            }
            else {
              iVar11 = (int)*(short *)(puVar12 + -0xc) - (int)*psVar8;
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              sVar2 = *(short *)(local_10 + 2);
              sVar3 = *(short *)(iVar6 + 2);
              if (sVar3 < sVar2) {
                iVar5 = (int)sVar2 - (int)sVar3;
              }
              else {
                iVar5 = (int)sVar3 - (int)sVar2;
              }
              if (iVar5 < iVar11) goto LAB_008ca61e;
            }
            if (bVar4) {
              *(short **)(puVar12 + 0x10) = psVar8;
              *(byte *)(psVar8 + 6) = *(byte *)(psVar8 + 6) | 2;
            }
            else {
              *(short **)(puVar12 + 0xc) = psVar8;
            }
          }
          local_10 = *(byte **)(local_10 + 0x10);
        } while (local_10 != *(byte **)(puVar12 + 0x1c));
        *puVar12 = 0;
        if ((0 < local_18) && (local_14 <= local_18)) {
          *puVar12 = 1;
        }
        if ((*(int *)(puVar12 + 0x10) != 0) && (*(int *)(puVar12 + 0xc) != 0)) {
          *(undefined4 *)(puVar12 + 0x10) = 0;
        }
        puVar9 = puVar12 + 0x24;
        puVar12 = puVar12 + 0x30;
        if (puVar10 <= puVar9) {
          return local_1c;
        }
      } while( true );
    }
  }
  return local_1c;
}

