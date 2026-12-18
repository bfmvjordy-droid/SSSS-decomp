// rea decompile_all
// name: FUN_00b1dc30
// address: 0xb1dc30
// body: available
// range: 0xb1dc30-0xb1e030 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00b1dc30(float *param_1,int *param_2,float *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int in_ECX;
  int iVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  int *local_50 [19];
  
  iVar12 = *(int *)(in_ECX + 0x198);
  *param_1 = DAT_01b05820;
  if (iVar12 == 2) {
    puVar2 = *(undefined4 **)(in_ECX + 0x20);
    puVar8 = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      for (puVar9 = (undefined4 *)*puVar2; puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)*puVar9) {
        puVar8 = puVar9;
      }
    }
    while (puVar9 = puVar2, puVar9 != (undefined4 *)0x0) {
      fVar5 = 0.0;
      fVar3 = (float)puVar9[4] - (float)puVar8[4];
      fVar13 = (float)puVar9[5] - (float)puVar8[5];
      fVar11 = (float)puVar9[6] - (float)puVar8[6];
      fVar4 = *(float *)(in_ECX + 0xd4) * fVar11 - *(float *)(in_ECX + 0xd8) * fVar13;
      fVar11 = *(float *)(in_ECX + 0xd8) * fVar3 - *(float *)(in_ECX + 0xd0) * fVar11;
      fVar3 = *(float *)(in_ECX + 0xd0) * fVar13 - *(float *)(in_ECX + 0xd4) * fVar3;
      fVar13 = fVar3 * fVar3 + fVar11 * fVar11 + fVar4 * fVar4;
      if (-fVar13 < 0.0) {
        if (NAN(fVar13) || fVar13 < 0.0 == (fVar13 == 0.0)) {
          fVar5 = fVar13 * 0.5;
          fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
          fVar13 = fVar13 * 1.5 - fVar13 * fVar5 * fVar13 * fVar13;
          fVar13 = fVar13 * 1.5 - fVar13 * fVar5 * fVar13 * fVar13;
          fVar5 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar5;
        }
        iVar12 = 0;
        fVar4 = fVar5 * fVar4;
        fVar11 = fVar11 * fVar5;
        fVar5 = fVar5 * fVar3;
        fVar3 = -((float)puVar8[6] * fVar5 + fVar11 * (float)puVar8[5] + fVar4 * (float)puVar8[4]);
        if (0 < param_2[1]) {
          iVar10 = 0;
          do {
            iVar1 = *param_2;
            fVar13 = *(float *)(iVar1 + 8 + iVar10) * fVar5 +
                     *(float *)(iVar1 + iVar10) * fVar4 + *(float *)(iVar1 + 4 + iVar10) * fVar11 +
                     fVar3;
            if (*param_1 < fVar13) {
              *param_1 = fVar13;
              *param_3 = fVar4;
              param_3[1] = fVar11;
              param_3[2] = fVar5;
              param_3[3] = fVar3;
            }
            iVar12 = iVar12 + 1;
            iVar10 = iVar10 + 0x10;
          } while (iVar12 < param_2[1]);
        }
      }
      puVar8 = puVar9;
      puVar2 = (undefined4 *)*puVar9;
    }
  }
  else if ((iVar12 == 3) &&
          (local_50[0] = *(int **)(in_ECX + 0x30),
          ((uint)local_50 & -(uint)(local_50[0] != (int *)0x0)) != 0)) {
    do {
      iVar12 = local_50[0][4];
      iVar10 = local_50[0][3];
      iVar1 = local_50[0][2];
      fVar3 = *(float *)(iVar10 + 0x10) - *(float *)(iVar1 + 0x10);
      fVar11 = *(float *)(iVar10 + 0x14) - *(float *)(iVar1 + 0x14);
      fVar6 = *(float *)(iVar10 + 0x18) - *(float *)(iVar1 + 0x18);
      fVar4 = *(float *)(iVar12 + 0x10) - *(float *)(iVar1 + 0x10);
      fVar7 = *(float *)(iVar12 + 0x14) - *(float *)(iVar1 + 0x14);
      fVar5 = *(float *)(iVar12 + 0x18) - *(float *)(iVar1 + 0x18);
      fVar13 = fVar5 * fVar11 - fVar7 * fVar6;
      fVar5 = fVar6 * fVar4 - fVar5 * fVar3;
      fVar3 = fVar7 * fVar3 - fVar11 * fVar4;
      fVar11 = fVar3 * fVar3 + fVar5 * fVar5 + fVar13 * fVar13;
      if (0.0 < fVar11) {
        fVar4 = fVar11 * 0.5;
        fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
        fVar11 = fVar11 * 1.5 - fVar11 * fVar4 * fVar11 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar4 * fVar11 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar4;
      }
      else {
        fVar11 = 0.0;
      }
      iVar12 = 0;
      fVar13 = fVar11 * fVar13;
      fVar5 = fVar5 * fVar11;
      fVar11 = fVar11 * fVar3;
      fVar3 = -(*(float *)(iVar1 + 0x18) * fVar11 +
               *(float *)(iVar1 + 0x14) * fVar5 + fVar13 * *(float *)(iVar1 + 0x10));
      if (0 < param_2[1]) {
        iVar10 = 0;
        do {
          iVar1 = *param_2;
          fVar4 = *(float *)(iVar1 + 8 + iVar10) * fVar11 +
                  fVar13 * *(float *)(iVar1 + iVar10) + *(float *)(iVar1 + 4 + iVar10) * fVar5 +
                  fVar3;
          if (*param_1 < fVar4) {
            *param_1 = fVar4;
            *param_3 = fVar13;
            param_3[1] = fVar5;
            param_3[2] = fVar11;
            param_3[3] = fVar3;
          }
          iVar12 = iVar12 + 1;
          iVar10 = iVar10 + 0x10;
        } while (iVar12 < param_2[1]);
      }
      local_50[0] = (int *)*local_50[0];
    } while (((uint)local_50 & -(uint)(local_50[0] != (int *)0x0)) != 0);
    return param_1;
  }
  return param_1;
}

