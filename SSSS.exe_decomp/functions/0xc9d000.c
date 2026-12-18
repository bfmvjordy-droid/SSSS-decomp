// rea decompile_all
// name: FUN_00c9d000
// address: 0xc9d000
// body: available
// range: 0xc9d000-0xc9d4bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c9d000(undefined4 *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  uint local_30;
  int local_2c [3];
  float local_20 [7];
  
  if (param_3 != 0) {
    puVar2 = (undefined2 *)param_1[5];
    if (puVar2 == (undefined2 *)param_1[3]) {
      *puVar2 = 1;
      *(undefined4 *)(puVar2 + 4) = 0;
      *(undefined4 *)(puVar2 + 0x18) = 0;
      *(undefined4 *)(puVar2 + 0x1a) = 0;
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      *(undefined4 *)(puVar2 + 0x1e) = 0;
      *(undefined4 *)(puVar2 + 8) = 0;
      *(undefined4 *)(puVar2 + 10) = 0;
      *(undefined4 *)(puVar2 + 0xc) = 0;
      *(undefined4 *)(puVar2 + 0xe) = 0;
      *(undefined4 *)(puVar2 + 0x10) = 0;
      *(undefined4 *)(puVar2 + 0x12) = 0;
      *(undefined4 *)(puVar2 + 0x14) = 0;
      *(undefined4 *)(puVar2 + 0x16) = 0;
      *(undefined4 *)(puVar2 + 0x38) = 0;
      *(undefined4 *)(puVar2 + 0x3a) = 0;
      *(undefined4 *)(puVar2 + 0x3c) = 0;
      *(undefined4 *)(puVar2 + 0x3e) = 0;
      *(undefined4 *)(puVar2 + 0x20) = DAT_01b05790;
      *(undefined4 *)(puVar2 + 0x22) = DAT_01b05794;
      *(undefined4 *)(puVar2 + 0x24) = DAT_01b05798;
      *(undefined4 *)(puVar2 + 0x26) = DAT_01b0579c;
      *(undefined4 *)(puVar2 + 0x28) = DAT_01b057a0;
      *(undefined4 *)(puVar2 + 0x2a) = DAT_01b057a4;
      *(undefined4 *)(puVar2 + 0x2c) = DAT_01b057a8;
      *(undefined4 *)(puVar2 + 0x2e) = DAT_01b057ac;
      *(undefined4 *)(puVar2 + 0x30) = DAT_01b057b0;
      *(undefined4 *)(puVar2 + 0x32) = DAT_01b057b4;
      *(undefined4 *)(puVar2 + 0x34) = DAT_01b057b8;
      *(undefined4 *)(puVar2 + 0x36) = DAT_01b057bc;
      *(undefined1 *)((int)puVar2 + 1) = 1;
      fVar4 = *(float *)(puVar2 + 0x20) + *(float *)(puVar2 + 0x2a) + *(float *)(puVar2 + 0x34);
      if (fVar4 <= 0.0) {
        local_2c[0] = 1;
        local_2c[1] = 2;
        local_2c[2] = 0;
        uVar8 = (uint)(*(float *)(puVar2 + 0x20) < *(float *)(puVar2 + 0x2a));
        if (*(float *)(puVar2 + uVar8 * 10 + 0x20) < *(float *)(puVar2 + 0x34)) {
          uVar8 = 2;
        }
        iVar10 = local_2c[local_2c[uVar8]];
        iVar12 = local_2c[uVar8];
        fVar4 = SQRT((*(float *)(puVar2 + uVar8 * 10 + 0x20) -
                     (*(float *)(puVar2 + iVar10 * 10 + 0x20) +
                     *(float *)(puVar2 + local_2c[uVar8] * 10 + 0x20))) + 1.0);
        fVar6 = 0.5 / fVar4;
        local_20[uVar8] = fVar4 * 0.5;
        local_20[3] = (*(float *)(puVar2 + (iVar10 + iVar12 * 4) * 2 + 0x20) -
                      *(float *)(puVar2 + (iVar12 + iVar10 * 4) * 2 + 0x20)) * fVar6;
        local_20[iVar12] =
             (*(float *)(puVar2 + (uVar8 + iVar12 * 4) * 2 + 0x20) +
             *(float *)(puVar2 + (iVar12 + uVar8 * 4) * 2 + 0x20)) * fVar6;
        local_20[iVar10] =
             (*(float *)(puVar2 + (uVar8 + iVar10 * 4) * 2 + 0x20) +
             *(float *)(puVar2 + (iVar10 + uVar8 * 4) * 2 + 0x20)) * fVar6;
        fVar4 = local_20[3];
        fVar6 = local_20[2];
        fVar7 = local_20[1];
        fVar5 = local_20[0];
      }
      else {
        fVar4 = SQRT(fVar4 + 1.0);
        fVar5 = 0.5 / fVar4;
        fVar4 = fVar4 * 0.5;
        fVar6 = (*(float *)(puVar2 + 0x22) - *(float *)(puVar2 + 0x28)) * fVar5;
        fVar7 = (*(float *)(puVar2 + 0x30) - *(float *)(puVar2 + 0x24)) * fVar5;
        fVar5 = (*(float *)(puVar2 + 0x2c) - *(float *)(puVar2 + 0x32)) * fVar5;
      }
      *(float *)(puVar2 + 0x30) = fVar5;
      *(float *)(puVar2 + 0x32) = fVar7;
      *(float *)(puVar2 + 0x34) = fVar6;
      *(float *)(puVar2 + 0x36) = fVar4;
      *(undefined4 *)(puVar2 + 0x20) = 0;
      *(undefined4 *)(puVar2 + 0x22) = 0;
      *(undefined4 *)(puVar2 + 0x24) = 0;
      *(undefined4 *)(puVar2 + 0x26) = 0;
      *(undefined4 *)(puVar2 + 0x28) = 0;
      *(undefined4 *)(puVar2 + 0x2a) = 0;
      *(undefined4 *)(puVar2 + 0x2c) = 0;
      *(undefined4 *)(puVar2 + 0x2e) = 0;
      puVar3 = (undefined4 *)param_1[6];
      param_1[5] = puVar2 + 0x40;
      *puVar3 = DAT_01b05790;
      puVar3[1] = DAT_01b05794;
      puVar3[2] = DAT_01b05798;
      puVar3[3] = DAT_01b0579c;
      puVar3[4] = DAT_01b057a0;
      puVar3[5] = DAT_01b057a4;
      puVar3[6] = DAT_01b057a8;
      puVar3[7] = DAT_01b057ac;
      puVar3[8] = DAT_01b057b0;
      puVar3[9] = DAT_01b057b4;
      puVar3[10] = DAT_01b057b8;
      puVar3[0xb] = DAT_01b057bc;
    }
    uVar8 = 0;
    if (param_3 != 0) {
      iVar10 = 0;
      do {
        piVar1 = param_2 + uVar8;
        iVar12 = iVar10 - param_1[3];
        uVar8 = uVar8 + 1;
        iVar10 = iVar10 + 0x80;
        *(int *)(*piVar1 + 0xa0) = iVar12 + param_1[5];
      } while (uVar8 < param_3);
    }
    iVar10 = param_1[5];
    uVar8 = *(uint *)(*param_2 + 0xa0);
    iVar12 = param_1[6];
    uVar9 = FUN_00c96ec0(*param_1,param_2,param_3,0xe0,iVar10);
    param_1[5] = uVar9;
    if (param_3 != 0) {
      pfVar13 = (float *)((uVar8 >> 7) * 0x30 + iVar12 + 0x20);
      local_30 = param_3;
      pfVar11 = (float *)(iVar10 + 0x60);
      do {
        pfVar13[-8] = pfVar11[-8];
        pfVar13[-7] = pfVar11[-7];
        pfVar13[-6] = pfVar11[-6];
        pfVar13[-5] = pfVar11[-5];
        pfVar13[-4] = pfVar11[-4];
        pfVar13[-3] = pfVar11[-3];
        pfVar13[-2] = pfVar11[-2];
        pfVar13[-1] = pfVar11[-1];
        *pfVar13 = *pfVar11;
        pfVar13[1] = pfVar11[1];
        pfVar13[2] = pfVar11[2];
        pfVar13[3] = pfVar11[3];
        *(undefined1 *)((int)pfVar11 + -0x5f) = 1;
        fVar4 = pfVar11[-3] + pfVar11[-8] + pfVar11[2];
        if (fVar4 <= 0.0) {
          local_2c[0] = 1;
          local_2c[1] = 2;
          local_2c[2] = 0;
          uVar8 = (uint)(pfVar11[-8] < pfVar11[-3]);
          if (pfVar11[uVar8 * 5 + -8] < pfVar11[2]) {
            uVar8 = 2;
          }
          iVar10 = local_2c[local_2c[uVar8]];
          iVar12 = local_2c[uVar8];
          fVar6 = SQRT((pfVar11[uVar8 * 5 + -8] -
                       (pfVar11[iVar10 * 5 + -8] + pfVar11[local_2c[uVar8] * 5 + -8])) + 1.0);
          fVar4 = 0.5 / fVar6;
          local_20[uVar8] = fVar6 * 0.5;
          local_20[3] = (pfVar11[iVar10 + iVar12 * 4 + -8] - pfVar11[iVar12 + iVar10 * 4 + -8]) *
                        fVar4;
          local_20[iVar12] =
               (pfVar11[uVar8 + iVar12 * 4 + -8] + pfVar11[iVar12 + uVar8 * 4 + -8]) * fVar4;
          local_20[iVar10] =
               (pfVar11[iVar10 + uVar8 * 4 + -8] + pfVar11[uVar8 + iVar10 * 4 + -8]) * fVar4;
        }
        else {
          local_20[3] = SQRT(fVar4 + 1.0);
          fVar4 = 0.5 / local_20[3];
          local_20[0] = (pfVar11[-2] - pfVar11[1]) * fVar4;
          local_20[1] = (*pfVar11 - pfVar11[-6]) * fVar4;
          local_20[2] = (pfVar11[-7] - pfVar11[-4]) * fVar4;
          local_20[3] = local_20[3] * 0.5;
        }
        *pfVar11 = local_20[0];
        pfVar13 = pfVar13 + 0xc;
        local_30 = local_30 - 1;
        pfVar11[1] = local_20[1];
        pfVar11[2] = local_20[2];
        pfVar11[3] = local_20[3];
        pfVar11[-8] = 0.0;
        pfVar11[-7] = 0.0;
        pfVar11[-6] = 0.0;
        pfVar11[-5] = 0.0;
        pfVar11[-4] = 0.0;
        pfVar11[-3] = 0.0;
        pfVar11[-2] = 0.0;
        pfVar11[-1] = 0.0;
        pfVar11 = pfVar11 + 0x20;
      } while (local_30 != 0);
    }
    *(undefined1 *)param_1[5] = 3;
  }
  return;
}

