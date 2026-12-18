// rea decompile_all
// name: FUN_00cc1680
// address: 0xcc1680
// body: available
// range: 0xcc1680-0xcc16e9 inclusive
// range: 0xcc16f0-0xcc180c inclusive
// range: 0xcc1810-0xcc1b89 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cc1680(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  byte local_48;
  byte local_3c;
  float local_24;
  float local_20;
  float local_18;
  
  bVar8 = (byte)(0x484c4840 >> (*(byte *)(in_ECX + 0x158) & 0x1f)) & 3;
  bVar4 = *(byte *)(in_ECX + 0x158) >> bVar8;
  uVar5 = (uint)bVar8;
  bVar8 = '\x01' << bVar8;
  local_48 = bVar4;
  if (*(int *)(*(int *)((int)param_1 + 0x20) + 0x24) == 0) {
    local_3c = 0;
    if (bVar4 != 0) {
      pfVar12 = (float *)(uVar5 * 0x30 + 0x2c + in_ECX);
      iVar11 = (((int)param_1 + uVar5 * -0x30) - in_ECX) + -0x10;
      bVar9 = bVar8;
      do {
        if ((local_48 & 1) != 0) {
          pfVar7 = pfVar12 + -7;
          local_20 = 0.0;
          iVar10 = 3;
          local_18 = *pfVar12;
          do {
            fVar1 = (*(float *)(iVar11 + (int)pfVar7) - *pfVar7) * pfVar7[8];
            fVar2 = (*(float *)(iVar11 + 0x10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
            if (fVar1 <= fVar2) {
              if (fVar1 < local_20) {
                fVar1 = local_20;
              }
              if (local_18 <= fVar2) {
                fVar2 = local_18;
              }
              local_20 = fVar1;
            }
            else {
              fVar3 = fVar2;
              if (fVar2 < local_20) {
                fVar3 = local_20;
              }
              fVar2 = fVar1;
              if (local_18 <= fVar1) {
                fVar2 = local_18;
              }
              local_20 = fVar3;
            }
            pfVar7 = pfVar7 + 1;
            iVar10 = iVar10 + -1;
            local_18 = fVar2;
          } while (iVar10 != 0);
          if (local_20 <= fVar2) {
            local_3c = local_3c | bVar9;
          }
        }
        iVar11 = iVar11 + -0x30;
        pfVar12 = pfVar12 + 0xc;
        bVar9 = bVar9 * '\x02';
        local_48 = local_48 >> 1;
      } while (local_48 != 0);
    }
    local_48 = local_3c;
  }
  else {
    if (bVar4 != 0) {
      pfVar12 = (float *)(uVar5 * 0x30 + 0x2c + in_ECX);
      iVar11 = (((int)param_1 + uVar5 * -0x30) - in_ECX) + -0x10;
      uVar6 = uVar5;
      do {
        pfVar7 = pfVar12 + -7;
        local_24 = 0.0;
        iVar10 = 3;
        local_20 = *pfVar12;
        do {
          fVar1 = (*(float *)((int)pfVar7 + iVar11) - *pfVar7) * pfVar7[8];
          fVar2 = (*(float *)((int)pfVar7 + iVar11 + 0x10) - *pfVar7) * pfVar7[8];
          if (fVar1 <= fVar2) {
            if (fVar1 < local_24) {
              fVar1 = local_24;
            }
            if (local_20 <= fVar2) {
              fVar2 = local_20;
            }
            local_24 = fVar1;
          }
          else {
            fVar3 = fVar2;
            if (fVar2 < local_24) {
              fVar3 = local_24;
            }
            fVar2 = fVar1;
            if (local_20 <= fVar1) {
              fVar2 = local_20;
            }
            local_24 = fVar3;
          }
          pfVar7 = pfVar7 + 1;
          iVar10 = iVar10 + -1;
          local_20 = fVar2;
        } while (iVar10 != 0);
        if (local_24 <= fVar2) {
          local_48 = local_48 << ((byte)uVar6 & 0x1f);
          goto LAB_00cc18f6;
        }
        uVar6 = uVar6 + 1;
        iVar11 = iVar11 + -0x30;
        pfVar12 = pfVar12 + 0xc;
        local_48 = local_48 >> 1;
      } while (local_48 != 0);
    }
    local_48 = 0;
  }
LAB_00cc18f6:
  if (*(int *)(*(int *)((int)param_1 + 0x50) + 0x24) == 0) {
    bVar9 = 0;
    if (bVar4 != 0) {
      pfVar12 = (float *)(uVar5 * 0x30 + 0x2c + in_ECX);
      iVar11 = (((int)param_1 + 0x30 + uVar5 * -0x30) - in_ECX) + -0x10;
      local_3c = bVar4;
      do {
        if ((local_3c & 1) != 0) {
          pfVar7 = pfVar12 + -7;
          local_20 = 0.0;
          iVar10 = 3;
          local_18 = *pfVar12;
          do {
            fVar1 = (*(float *)(iVar11 + (int)pfVar7) - *pfVar7) * pfVar7[8];
            fVar2 = (*(float *)(iVar11 + 0x10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
            if (fVar1 <= fVar2) {
              if (fVar1 < local_20) {
                fVar1 = local_20;
              }
              if (local_18 <= fVar2) {
                fVar2 = local_18;
              }
              local_20 = fVar1;
            }
            else {
              fVar3 = fVar2;
              if (fVar2 < local_20) {
                fVar3 = local_20;
              }
              fVar2 = fVar1;
              if (local_18 <= fVar1) {
                fVar2 = local_18;
              }
              local_20 = fVar3;
            }
            pfVar7 = pfVar7 + 1;
            iVar10 = iVar10 + -1;
            local_18 = fVar2;
          } while (iVar10 != 0);
          if (local_20 <= fVar2) {
            bVar9 = bVar9 | bVar8;
          }
        }
        iVar11 = iVar11 + -0x30;
        pfVar12 = pfVar12 + 0xc;
        bVar8 = bVar8 * '\x02';
        local_3c = local_3c >> 1;
      } while (local_3c != 0);
    }
  }
  else {
    if (bVar4 != 0) {
      pfVar12 = (float *)(uVar5 * 0x30 + 0x2c + in_ECX);
      iVar11 = (((int)param_1 + 0x30 + uVar5 * -0x30) - in_ECX) + -0x10;
      do {
        pfVar7 = pfVar12 + -7;
        param_1 = 0.0;
        iVar10 = 3;
        local_18 = *pfVar12;
        do {
          fVar1 = (*(float *)(iVar11 + (int)pfVar7) - *pfVar7) * pfVar7[8];
          fVar2 = (*(float *)(iVar11 + 0x10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
          if (fVar1 <= fVar2) {
            if (fVar1 < param_1) {
              fVar1 = param_1;
            }
            if (local_18 <= fVar2) {
              fVar2 = local_18;
            }
            param_1 = fVar1;
          }
          else {
            fVar3 = fVar2;
            if (fVar2 < param_1) {
              fVar3 = param_1;
            }
            fVar2 = fVar1;
            if (local_18 <= fVar1) {
              fVar2 = local_18;
            }
            param_1 = fVar3;
          }
          pfVar7 = pfVar7 + 1;
          iVar10 = iVar10 + -1;
          local_18 = fVar2;
        } while (iVar10 != 0);
        if (param_1 <= fVar2) {
          bVar9 = bVar4 << ((byte)uVar5 & 0x1f);
          goto LAB_00cc1b0a;
        }
        uVar5 = uVar5 + 1;
        iVar11 = iVar11 + -0x30;
        pfVar12 = pfVar12 + 0xc;
        bVar4 = bVar4 >> 1;
      } while (bVar4 != 0);
    }
    bVar9 = 0;
  }
LAB_00cc1b0a:
  bVar8 = -(bVar9 != 0) & 2U | local_48 != 0;
  if (bVar8 == 1) {
    *(byte *)(in_ECX + 0x158) = local_48;
  }
  else {
    if (bVar8 == 2) {
      *(byte *)(in_ECX + 0x158) = bVar9;
      return;
    }
    if (bVar8 == 3) {
      *(byte *)(in_ECX + 0x158) = local_48;
      iVar11 = *(int *)(in_ECX + 0x150);
      if (iVar11 < 0x80) {
        *(byte *)(iVar11 + 0xd0 + in_ECX) = bVar9;
        *(int *)(in_ECX + 0x150) = *(int *)(in_ECX + 0x150) + 1;
        return;
      }
      *(int *)(in_ECX + 0x150) = iVar11 + 1;
      return;
    }
  }
  return;
}

