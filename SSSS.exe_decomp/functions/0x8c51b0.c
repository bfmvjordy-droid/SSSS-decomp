// rea decompile_all
// name: FUN_008c51b0
// address: 0x8c51b0
// body: available
// range: 0x8c51b0-0x8c533c inclusive
// range: 0x8c5340-0x8c545b inclusive
// range: 0x8c5460-0x8c552f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c51b0(int param_1)

{
  short *psVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int *in_EAX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  uint local_3c;
  int local_30;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  short *local_10;
  int local_c;
  int local_8;
  
  puVar2 = *(uint **)(param_1 + 0x2c8);
  iVar9 = in_EAX[7];
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_14 = iVar9;
  if ((puVar2 == (uint *)0x0) || (*(int *)(param_1 + 0x2a0) == 0)) {
    local_8 = 0;
  }
  else {
    local_8 = (**(code **)(param_1 + 0x1fc))(param_1,0x63766172);
    if ((local_8 == 0) && (local_8 = FUN_00893220(), local_8 == 0)) {
      iVar3 = in_EAX[8];
      iVar4 = *in_EAX;
      iVar6 = FUN_008916c0();
      if (iVar6 == 0x10000) {
        local_18 = FUN_00894f00(iVar9,4,0,*puVar2,0,&local_8);
        if (local_8 == 0) {
          local_1c = FUN_00894f00(iVar9,4,0,*puVar2,0,&local_8);
          if (local_8 == 0) {
            local_20 = FUN_00894f00(iVar9,4,0,*puVar2,0,&local_8);
            if (local_8 == 0) {
              local_3c = FUN_00891620();
              uVar7 = FUN_00891620();
              local_c = (uVar7 & 0xffff) + (iVar3 - iVar4);
              local_3c = local_3c & 0xfff;
              if (local_3c != 0) {
                do {
                  uVar7 = FUN_00891620();
                  uVar8 = FUN_00891620();
                  local_10 = (short *)(uVar8 & 0xffff);
                  if ((uVar8 & 0x8000) == 0) {
                    if (((uVar8 & 0x4000) != 0) && (uVar8 = 0, (*puVar2 & 0x7fffffff) != 0)) {
                      do {
                        FUN_00891620();
                        uVar8 = uVar8 + 1;
                      } while (uVar8 < *puVar2 * 2);
                    }
                  }
                  else {
                    uVar8 = 0;
                    if (*puVar2 != 0) {
                      do {
                        sVar5 = FUN_00891620();
                        *(int *)(local_18 + uVar8 * 4) = sVar5 * 4;
                        uVar8 = uVar8 + 1;
                      } while (uVar8 < *puVar2);
                    }
                    if (((uint)local_10 & 0x4000) != 0) {
                      uVar8 = 0;
                      if (*puVar2 != 0) {
                        do {
                          sVar5 = FUN_00891620();
                          *(int *)(local_1c + uVar8 * 4) = sVar5 * 4;
                          uVar8 = uVar8 + 1;
                        } while (uVar8 < *puVar2);
                      }
                      uVar8 = 0;
                      if (*puVar2 != 0) {
                        do {
                          sVar5 = FUN_00891620();
                          *(int *)(local_20 + uVar8 * 4) = sVar5 * 4;
                          uVar8 = uVar8 + 1;
                        } while (uVar8 < *puVar2);
                      }
                    }
                    iVar9 = FUN_008c4c70(puVar2,local_10,local_1c);
                    if ((iVar9 != 0) && (((uint)local_10 & 0x2000) != 0)) {
                      iVar3 = *in_EAX;
                      iVar4 = in_EAX[8];
                      in_EAX[8] = iVar3 + local_c;
                      iVar6 = FUN_008c4650(&local_24);
                      psVar10 = (short *)FUN_008c4780();
                      local_10 = psVar10;
                      if ((iVar6 == 0) || (psVar10 == (short *)0x0)) {
LAB_008c5497:
                        if (iVar6 != -1) {
                          FUN_00891fe0(local_14,iVar6);
                        }
                      }
                      else {
                        if (iVar6 != -1) {
                          if (local_24 != 0) {
                            iVar11 = iVar6 - (int)psVar10;
                            local_30 = local_24;
                            do {
                              psVar1 = (short *)(*(int *)(param_1 + 0x2a0) +
                                                (uint)*(ushort *)(iVar11 + (int)psVar10) * 2);
                              sVar5 = FUN_0088f110((int)*psVar10,iVar9);
                              *psVar1 = *psVar1 + sVar5;
                              psVar10 = psVar10 + 1;
                              local_30 = local_30 + -1;
                            } while (local_30 != 0);
                          }
                          goto LAB_008c5497;
                        }
                        uVar8 = 0;
                        if (*(int *)(param_1 + 0x29c) != 0) {
                          do {
                            psVar10 = (short *)(*(int *)(param_1 + 0x2a0) + uVar8 * 2);
                            sVar5 = FUN_0088f110((int)local_10[uVar8],iVar9);
                            *psVar10 = *psVar10 + sVar5;
                            uVar8 = uVar8 + 1;
                          } while (uVar8 < *(uint *)(param_1 + 0x29c));
                        }
                      }
                      FUN_00891fe0(local_14,local_10);
                      in_EAX[8] = *in_EAX + (iVar4 - iVar3);
                    }
                  }
                  local_c = local_c + (uVar7 & 0xffff);
                  local_3c = local_3c - 1;
                } while (local_3c != 0);
              }
              iVar9 = local_14;
            }
          }
        }
      }
      else {
        local_8 = 0;
      }
      FUN_008932e0();
    }
    else {
      local_8 = 0;
    }
  }
  FUN_00891fe0(iVar9,local_18);
  FUN_00891fe0(iVar9,local_1c);
  FUN_00891fe0(iVar9,local_20);
  return local_8;
}

