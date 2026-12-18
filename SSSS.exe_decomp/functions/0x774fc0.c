// rea decompile_all
// name: FUN_00774fc0
// address: 0x774fc0
// body: available
// range: 0x774fc0-0x775217 inclusive
// range: 0x775220-0x775327 inclusive
// range: 0x775330-0x775384 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00774fc0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  
  fVar6 = (float10)FUN_00463880((float)in_ECX[0x4c] - 1.0);
  if ((((fVar6 <= (float10)1.1920929e-07) &&
       (fVar6 = (float10)FUN_00463880((float)in_ECX[0x4d] - 1.0), fVar6 <= (float10)1.1920929e-07))
      && (fVar6 = (float10)FUN_00463880((float)in_ECX[0x4e] - 1.0), fVar6 <= (float10)1.1920929e-07)
      ) && ((in_ECX[0x15c] == 0 && (in_ECX[0x54] != 0)))) {
    puVar2 = (undefined4 *)FUN_00770010();
    local_40 = *puVar2;
    local_3c = puVar2[1];
    local_38 = puVar2[2];
    local_34 = puVar2[3];
    if (param_2 != 0) {
      FUN_0041c180(param_2);
      in_ECX[0x155] = local_3c;
      FUN_005700d0(in_ECX + 0x154);
      FUN_00624d30(in_ECX + 0x34);
      FUN_007745e0();
    }
    iVar3 = 0;
    if (0 < (int)in_ECX[0x150]) {
      local_14 = 0;
      do {
        if (*(int *)(in_ECX[0x151] + iVar3 * 4) != 0) {
          if (in_ECX[0x152] == 0) {
            puVar2 = &DAT_01afdf48;
          }
          else {
            puVar2 = (undefined4 *)(local_14 + in_ECX[0x152]);
          }
          FUN_0076fe80(puVar2,1);
          if ((in_ECX[0x14d] & 1) == 0) {
            if ((in_ECX[0x153] & 1 << ((byte)iVar3 & 0x1f)) == 0) {
              FUN_004cfc70(*in_ECX);
            }
            else {
              FUN_004cfca0(*in_ECX);
              if (in_ECX[0x14f] == 0) {
                uVar1 = param_1;
              }
              else {
                uVar1 = 0;
              }
              FUN_004cfcc0(uVar1);
              FUN_004cfcf0(*in_ECX);
            }
          }
        }
        local_14 = local_14 + 0x14;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)in_ECX[0x150]);
    }
    iVar3 = 0;
    if (in_ECX[0x14d] != 0) {
      if ((in_ECX[0x14d] & 1) != 0) {
        iVar5 = in_ECX[0x150];
        local_14 = 1;
        local_28 = iVar5;
        if (0 < iVar5) {
          do {
            if ((in_ECX[0x14e] & local_14) != 0) {
              FUN_004cfc70(*in_ECX);
              iVar5 = local_28;
            }
            iVar3 = iVar3 + 1;
            local_14 = local_14 << 1 | (uint)((int)local_14 < 0);
          } while (iVar3 < iVar5);
        }
      }
      if ((*(byte *)(in_ECX + 0x14d) & 4) != 0) {
        iVar3 = in_ECX[0x150];
        local_28 = 0;
        local_1c = 1;
        if (0 < iVar3) {
          local_18 = 0;
          local_2c = iVar3;
          do {
            if ((in_ECX[0x14e] & local_1c) != 0) {
              local_14 = *(uint *)(in_ECX[0x151] + local_28 * 4);
              if (in_ECX[0x152] == 0) {
                local_20 = &DAT_01afdf48;
              }
              else {
                local_20 = (undefined4 *)(local_18 + in_ECX[0x152]);
              }
              uVar4 = in_ECX[0x153] & local_1c;
              local_24 = 0x1e;
              do {
                FUN_0076fe80(local_20,1);
                if (uVar4 != 0) {
                  FUN_004cfca0(*in_ECX);
                  FUN_004cfcc0(0x3d088889);
                }
                local_24 = local_24 + -1;
              } while (local_24 != 0);
              local_24 = 0;
              iVar3 = local_2c;
            }
            local_18 = local_18 + 0x14;
            local_28 = local_28 + 1;
            local_1c = local_1c << 1 | (uint)((int)local_1c < 0);
          } while (local_28 < iVar3);
        }
      }
      if ((*(byte *)(in_ECX + 0x14d) & 2) != 0) {
        iVar3 = in_ECX[0x150];
        iVar5 = 0;
        local_1c = 1;
        local_24 = iVar3;
        if (0 < iVar3) {
          do {
            if ((in_ECX[0x14e] & local_1c) != 0) {
              local_2c = *(undefined4 *)(in_ECX[0x151] + iVar5 * 4);
              local_28 = 0x1e;
              do {
                FUN_004cfcc0(0x3d088889);
                local_28 = local_28 + -1;
              } while (local_28 != 0);
              local_28 = 0;
              iVar3 = local_24;
            }
            iVar5 = iVar5 + 1;
            local_1c = local_1c << 1 | (uint)((int)local_1c < 0);
          } while (iVar5 < iVar3);
        }
      }
      local_2c = in_ECX[0x150];
      iVar3 = 0;
      if (0 < local_2c) {
        do {
          FUN_004cfcf0(*in_ECX);
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_2c);
      }
      in_ECX[0x14d] = 0;
      in_ECX[0x14e] = 0;
    }
    if (param_2 != 0) {
      FUN_005700d0(&local_40);
      FUN_00624d30(in_ECX + 0x34);
      FUN_007745e0();
    }
  }
  return;
}

