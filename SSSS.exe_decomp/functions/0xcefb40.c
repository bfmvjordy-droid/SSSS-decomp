// rea decompile_all
// name: FUN_00cefb40
// address: 0xcefb40
// body: available
// range: 0xcefb40-0xcefbbc inclusive
// range: 0xcefbc0-0xcefdfc inclusive
// range: 0xcefe00-0xcefee9 inclusive
// range: 0xcefef0-0xcf0041 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cefb40(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  byte local_5c;
  byte local_50;
  float local_1c;
  float local_18;
  float local_10;
  
  bVar8 = (byte)(0x484c4840 >> (*(byte *)(param_1 + 0x158) & 0x1f)) & 3;
  bVar4 = *(byte *)(param_1 + 0x158) >> bVar8;
  uVar5 = (uint)bVar8;
  bVar8 = '\x01' << bVar8;
  local_5c = bVar4;
  if (*(short *)(*(int *)(param_2 + 0x20) + 0x1c) == 0) {
    local_50 = 0;
    if (bVar4 != 0) {
      pfVar12 = (float *)(uVar5 * 0x30 + 0x2c + param_1);
      iVar11 = ((param_2 + uVar5 * -0x30) - param_1) + -0x10;
      bVar9 = bVar8;
      do {
        if ((local_5c & 1) != 0) {
          pfVar7 = pfVar12 + -7;
          local_1c = 0.0;
          iVar10 = 3;
          local_18 = *pfVar12;
          do {
            fVar1 = (*(float *)(iVar11 + (int)pfVar7) - *pfVar7) * pfVar7[8];
            fVar2 = (*(float *)(iVar11 + 0x10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
            if (fVar1 <= fVar2) {
              if (fVar1 < local_1c) {
                fVar1 = local_1c;
              }
              if (local_18 <= fVar2) {
                fVar2 = local_18;
              }
              local_1c = fVar1;
            }
            else {
              fVar3 = fVar2;
              if (fVar2 < local_1c) {
                fVar3 = local_1c;
              }
              fVar2 = fVar1;
              if (local_18 <= fVar1) {
                fVar2 = local_18;
              }
              local_1c = fVar3;
            }
            pfVar7 = pfVar7 + 1;
            iVar10 = iVar10 + -1;
            local_18 = fVar2;
          } while (iVar10 != 0);
          if (local_1c <= fVar2) {
            local_50 = local_50 | bVar9;
          }
        }
        iVar11 = iVar11 + -0x30;
        pfVar12 = pfVar12 + 0xc;
        bVar9 = bVar9 * '\x02';
        local_5c = local_5c >> 1;
      } while (local_5c != 0);
    }
    local_5c = local_50;
  }
  else {
    if (bVar4 != 0) {
      pfVar12 = (float *)(uVar5 * 0x30 + 0x2c + param_1);
      iVar11 = ((param_2 + uVar5 * -0x30) - param_1) + -0x10;
      uVar6 = uVar5;
      do {
        pfVar7 = pfVar12 + -7;
        local_1c = 0.0;
        iVar10 = 3;
        local_18 = *pfVar12;
        do {
          fVar1 = (*(float *)((int)pfVar7 + iVar11) - *pfVar7) * pfVar7[8];
          fVar2 = (*(float *)((int)pfVar7 + iVar11 + 0x10) - *pfVar7) * pfVar7[8];
          if (fVar1 <= fVar2) {
            if (fVar1 < local_1c) {
              fVar1 = local_1c;
            }
            if (local_18 <= fVar2) {
              fVar2 = local_18;
            }
            local_1c = fVar1;
          }
          else {
            fVar3 = fVar2;
            if (fVar2 < local_1c) {
              fVar3 = local_1c;
            }
            fVar2 = fVar1;
            if (local_18 <= fVar1) {
              fVar2 = local_18;
            }
            local_1c = fVar3;
          }
          pfVar7 = pfVar7 + 1;
          iVar10 = iVar10 + -1;
          local_18 = fVar2;
        } while (iVar10 != 0);
        if (local_1c <= fVar2) {
          local_5c = local_5c << ((byte)uVar6 & 0x1f);
          goto LAB_00cefdab;
        }
        uVar6 = uVar6 + 1;
        iVar11 = iVar11 + -0x30;
        pfVar12 = pfVar12 + 0xc;
        local_5c = local_5c >> 1;
      } while (local_5c != 0);
    }
    local_5c = 0;
  }
LAB_00cefdab:
  if (*(short *)(*(int *)(param_2 + 0x50) + 0x1c) == 0) {
    bVar9 = 0;
    if (bVar4 != 0) {
      pfVar12 = (float *)(uVar5 * 0x30 + 0x2c + param_1);
      iVar11 = ((param_2 + 0x30 + uVar5 * -0x30) - param_1) + -0x10;
      local_50 = bVar4;
      do {
        if ((local_50 & 1) != 0) {
          pfVar7 = pfVar12 + -7;
          local_18 = 0.0;
          iVar10 = 3;
          local_10 = *pfVar12;
          do {
            fVar1 = (*(float *)(iVar11 + (int)pfVar7) - *pfVar7) * pfVar7[8];
            fVar2 = (*(float *)(iVar11 + 0x10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
            if (fVar1 <= fVar2) {
              if (fVar1 < local_18) {
                fVar1 = local_18;
              }
              if (local_10 <= fVar2) {
                fVar2 = local_10;
              }
              local_18 = fVar1;
            }
            else {
              fVar3 = fVar2;
              if (fVar2 < local_18) {
                fVar3 = local_18;
              }
              fVar2 = fVar1;
              if (local_10 <= fVar1) {
                fVar2 = local_10;
              }
              local_18 = fVar3;
            }
            pfVar7 = pfVar7 + 1;
            iVar10 = iVar10 + -1;
            local_10 = fVar2;
          } while (iVar10 != 0);
          if (local_18 <= fVar2) {
            bVar9 = bVar9 | bVar8;
          }
        }
        iVar11 = iVar11 + -0x30;
        pfVar12 = pfVar12 + 0xc;
        bVar8 = bVar8 * '\x02';
        local_50 = local_50 >> 1;
      } while (local_50 != 0);
    }
  }
  else {
    if (bVar4 != 0) {
      pfVar12 = (float *)(uVar5 * 0x30 + 0x2c + param_1);
      iVar11 = ((param_2 + 0x30 + uVar5 * -0x30) - param_1) + -0x10;
      do {
        pfVar7 = pfVar12 + -7;
        local_1c = 0.0;
        iVar10 = 3;
        local_18 = *pfVar12;
        do {
          fVar1 = (*(float *)(iVar11 + (int)pfVar7) - *pfVar7) * pfVar7[8];
          fVar2 = (*(float *)(iVar11 + 0x10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
          if (fVar1 <= fVar2) {
            if (fVar1 < local_1c) {
              fVar1 = local_1c;
            }
            if (local_18 <= fVar2) {
              fVar2 = local_18;
            }
            local_1c = fVar1;
          }
          else {
            fVar3 = fVar2;
            if (fVar2 < local_1c) {
              fVar3 = local_1c;
            }
            fVar2 = fVar1;
            if (local_18 <= fVar1) {
              fVar2 = local_18;
            }
            local_1c = fVar3;
          }
          pfVar7 = pfVar7 + 1;
          iVar10 = iVar10 + -1;
          local_18 = fVar2;
        } while (iVar10 != 0);
        if (local_1c <= fVar2) {
          bVar9 = bVar4 << ((byte)uVar5 & 0x1f);
          goto LAB_00ceffca;
        }
        uVar5 = uVar5 + 1;
        iVar11 = iVar11 + -0x30;
        pfVar12 = pfVar12 + 0xc;
        bVar4 = bVar4 >> 1;
      } while (bVar4 != 0);
    }
    bVar9 = 0;
  }
LAB_00ceffca:
  bVar8 = -(bVar9 != 0) & 2U | local_5c != 0;
  if (bVar8 == 1) {
    *(byte *)(param_1 + 0x158) = local_5c;
  }
  else {
    if (bVar8 == 2) {
      *(byte *)(param_1 + 0x158) = bVar9;
      return;
    }
    if (bVar8 == 3) {
      *(byte *)(param_1 + 0x158) = local_5c;
      iVar11 = *(int *)(param_1 + 0x150);
      if (iVar11 < 0x80) {
        *(byte *)(iVar11 + 0xd0 + param_1) = bVar9;
        *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
        return;
      }
      *(int *)(param_1 + 0x150) = iVar11 + 1;
      return;
    }
  }
  return;
}

