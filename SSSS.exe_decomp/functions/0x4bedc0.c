// rea decompile_all
// name: FUN_004bedc0
// address: 0x4bedc0
// body: available
// range: 0x4bedc0-0x4bf02d inclusive
// range: 0x4bf030-0x4bf095 inclusive
// range: 0x4bf0a0-0x4bf16c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004bedc0(int param_1,float param_2,uint param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  int iVar16;
  float10 fVar17;
  uint local_9c;
  int local_94;
  float *local_8c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  if (1 < param_3) {
    if (*(int *)(param_1 + 8) == 0) {
      local_8c = (float *)0x0;
    }
    else {
      local_8c = (float *)(**(code **)(**(int **)(param_1 + 8) + 0x14))
                                    (param_3 * param_3 * 0x18,0x10);
    }
    local_94 = 0;
    if (0 < (int)param_3) {
      do {
        local_9c = 0;
        pfVar15 = local_8c;
        do {
          FUN_004bec60((float)local_94 * (360.0 / (float)(int)param_3),
                       (float)(int)local_9c * (180.0 / (float)(int)(param_3 - 1)),&local_48);
          fVar2 = local_3c + local_40 * 0.0 + local_44 + local_48 * 0.0;
          fVar4 = local_30 * 0.0 + local_38 * 0.0 + local_34 + local_2c;
          fVar3 = local_28 * 0.0 + local_24 + local_20 * 0.0 + local_1c;
          if (fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3 != 0.0) {
            fVar17 = (float10)_CIsqrt();
            fVar5 = 1.0 / (float)fVar17;
            fVar2 = fVar5 * fVar2;
            fVar4 = fVar5 * fVar4;
            fVar3 = fVar5 * fVar3;
          }
          local_9c = local_9c + 1;
          local_8c = pfVar15 + 6;
          *pfVar15 = param_2 * fVar2;
          pfVar15[1] = fVar4 * param_2;
          pfVar15[2] = param_2 * fVar3;
          pfVar15[3] = fVar2;
          pfVar15[4] = fVar4;
          pfVar15[5] = fVar3;
          pfVar15 = local_8c;
        } while ((int)local_9c < (int)param_3);
        local_94 = local_94 + 1;
      } while (local_94 < (int)param_3);
    }
    if (*(int *)(param_1 + 8) == 0) {
      iVar16 = 0;
    }
    else {
      iVar16 = (**(code **)(**(int **)(param_1 + 8) + 0x14))(param_3 * param_3 * 4,0x10);
    }
    iVar13 = (int)param_3 / 2;
    iVar11 = 0;
    local_9c = 0;
    sVar7 = (short)param_3;
    uVar14 = 0;
    if (0 < iVar13) {
      do {
        iVar9 = 0;
        sVar8 = (short)local_9c;
        if (0 < (int)param_3) {
          local_94 = param_3 * (local_9c & 0xffff);
          do {
            *(short *)(iVar16 + iVar11 * 2) = (short)local_94 + (short)iVar9;
            *(short *)(iVar16 + 2 + iVar11 * 2) = (sVar8 + 1) * sVar7 + (short)iVar9;
            iVar9 = iVar9 + 1;
            iVar11 = iVar11 + 2;
          } while (iVar9 < (int)param_3);
        }
        uVar1 = local_9c + 1;
        uVar14 = local_9c;
        if (iVar13 <= (int)uVar1) break;
        if (-1 < (int)(param_3 - 1)) {
          local_94 = param_3 * (local_9c & 0xffff);
          local_9c = param_3 - 1;
          do {
            sVar6 = (short)((int)(param_3 * param_3) / 2);
            *(short *)(iVar16 + iVar11 * 2) = (short)local_94 + sVar6 + (short)local_9c;
            *(short *)(iVar16 + 2 + iVar11 * 2) = (sVar8 + 1) * sVar7 + sVar6 + (short)local_9c;
            iVar11 = iVar11 + 2;
            local_9c = local_9c + -1;
          } while (-1 < (int)local_9c);
        }
        uVar14 = uVar1;
        local_9c = uVar1;
      } while ((int)uVar1 < iVar13);
    }
    local_9c = param_3 - 1;
    if (-1 < (int)local_9c) {
      psVar12 = (short *)(iVar16 + iVar11 * 2);
      do {
        *psVar12 = (short)local_9c;
        psVar12[1] = (short)((int)(param_3 * param_3) / 2) + (short)local_9c + sVar7 * (short)uVar14
        ;
        psVar12 = psVar12 + 2;
        local_9c = local_9c + -1;
      } while (-1 < (int)local_9c);
    }
    puVar10 = (undefined4 *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(8,4);
    puVar10[2] = (param_3 * 2 + -2) * (param_3 + 1);
    *puVar10 = 0x220008;
    puVar10[1] = 5;
    puVar10[3] = 0;
    puVar10[4] = 0x18;
    puVar10[5] = param_3 * param_3;
    puVar10[6] = iVar16;
    puVar10[7] = local_94;
  }
  return;
}

