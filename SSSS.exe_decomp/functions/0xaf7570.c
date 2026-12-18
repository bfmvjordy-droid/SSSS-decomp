// rea decompile_all
// name: FUN_00af7570
// address: 0xaf7570
// body: available
// range: 0xaf7570-0xaf7f19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af7570(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  uint *puVar12;
  int iVar13;
  float *pfVar14;
  char *in_EDX;
  float *pfVar15;
  float *unaff_ESI;
  uint uVar16;
  int iVar17;
  uint *local_6c;
  int local_64;
  
  cVar8 = *in_EDX;
  uVar16 = (uint)(byte)in_EDX[1];
  if (cVar8 == '\b') {
    iVar13 = 0;
    local_64 = 0;
    if (3 < uVar16) {
      local_6c = (uint *)(param_3 + 8);
      puVar12 = (uint *)(param_2 + 4);
      do {
        uVar9 = *(uint *)(param_1 + local_64 * 4);
        uVar10 = puVar12[-1];
        fVar3 = (float)(uVar9 >> 0x10 & 0xff);
        fVar2 = (float)(uVar9 >> 8 & 0xff);
        fVar1 = *unaff_ESI;
        local_6c[-2] = (((uint)(((float)(uVar10 >> 0x10 & 0xff) - fVar3) * fVar1 + fVar3 + 8388608.0
                               ) & 0xff |
                        (int)(((float)(uVar10 >> 0x18) - (float)(uVar9 >> 0x18)) * fVar1 +
                              (float)(uVar9 >> 0x18) + 8388608.0) << 8) << 8 |
                       (uint)(((float)(uVar10 >> 8 & 0xff) - fVar2) * fVar1 + fVar2 + 8388608.0) &
                       0xff) << 8 |
                       (uint)(fVar1 * ((float)(uVar10 & 0xff) - (float)(uVar9 & 0xff)) +
                              (float)(uVar9 & 0xff) + 8388608.0) & 0xff;
        uVar9 = *(uint *)((param_1 - param_2) + (int)puVar12);
        uVar10 = *puVar12;
        fVar3 = (float)(uVar9 >> 0x10 & 0xff);
        fVar2 = (float)(uVar9 >> 8 & 0xff);
        fVar1 = *unaff_ESI;
        *(uint *)((param_3 - param_2) + (int)puVar12) =
             (((uint)(((float)(uVar10 >> 0x10 & 0xff) - fVar3) * fVar1 + fVar3 + 8388608.0) & 0xff |
              (int)(((float)(uVar10 >> 0x18) - (float)(uVar9 >> 0x18)) * fVar1 +
                    (float)(uVar9 >> 0x18) + 8388608.0) << 8) << 8 |
             (uint)(((float)(uVar10 >> 8 & 0xff) - fVar2) * fVar1 + fVar2 + 8388608.0) & 0xff) << 8
             | (uint)(fVar1 * ((float)(uVar10 & 0xff) - (float)(uVar9 & 0xff)) +
                      (float)(uVar9 & 0xff) + 8388608.0) & 0xff;
        uVar9 = *(uint *)((param_1 - param_3) + (int)local_6c);
        uVar10 = puVar12[1];
        fVar3 = (float)(uVar9 >> 0x10 & 0xff);
        fVar2 = (float)(uVar9 >> 8 & 0xff);
        fVar1 = *unaff_ESI;
        *local_6c = (((uint)(((float)(uVar10 >> 0x10 & 0xff) - fVar3) * fVar1 + fVar3 + 8388608.0) &
                      0xff | (int)(((float)(uVar10 >> 0x18) - (float)(uVar9 >> 0x18)) * fVar1 +
                                   (float)(uVar9 >> 0x18) + 8388608.0) << 8) << 8 |
                    (uint)(((float)(uVar10 >> 8 & 0xff) - fVar2) * fVar1 + fVar2 + 8388608.0) & 0xff
                    ) << 8 | (uint)(fVar1 * ((float)(uVar10 & 0xff) - (float)(uVar9 & 0xff)) +
                                    (float)(uVar9 & 0xff) + 8388608.0) & 0xff;
        uVar9 = *(uint *)(param_1 + 0xc + local_64 * 4);
        uVar10 = puVar12[2];
        fVar3 = (float)(uVar9 >> 0x10 & 0xff);
        fVar2 = (float)(uVar9 >> 8 & 0xff);
        fVar1 = *unaff_ESI;
        local_6c[1] = (((uint)(((float)(uVar10 >> 0x10 & 0xff) - fVar3) * fVar1 + fVar3 + 8388608.0)
                        & 0xff | (int)(((float)(uVar10 >> 0x18) - (float)(uVar9 >> 0x18)) * fVar1 +
                                       (float)(uVar9 >> 0x18) + 8388608.0) << 8) << 8 |
                      (uint)(((float)(uVar10 >> 8 & 0xff) - fVar2) * fVar1 + fVar2 + 8388608.0) &
                      0xff) << 8 |
                      (uint)(fVar1 * ((float)(uVar10 & 0xff) - (float)(uVar9 & 0xff)) +
                             (float)(uVar9 & 0xff) + 8388608.0) & 0xff;
        local_6c = local_6c + 4;
        iVar13 = local_64 + 4;
        puVar12 = puVar12 + 4;
        local_64 = iVar13;
      } while (iVar13 < (int)(uVar16 - 3));
    }
    if (iVar13 < (int)uVar16) {
      local_64 = uVar16 - iVar13;
      puVar12 = (uint *)(param_2 + iVar13 * 4);
      do {
        uVar16 = *(uint *)((param_1 - param_2) + (int)puVar12);
        uVar9 = *puVar12;
        fVar3 = (float)(uVar16 >> 0x10 & 0xff);
        fVar2 = (float)(uVar16 >> 8 & 0xff);
        fVar1 = *unaff_ESI;
        *(uint *)((param_3 - param_2) + (int)puVar12) =
             (((uint)(((float)(uVar9 >> 0x10 & 0xff) - fVar3) * fVar1 + fVar3 + 8388608.0) & 0xff |
              (int)(((float)(uVar9 >> 0x18) - (float)(uVar16 >> 0x18)) * fVar1 +
                    (float)(uVar16 >> 0x18) + 8388608.0) << 8) << 8 |
             (uint)(((float)(uVar9 >> 8 & 0xff) - fVar2) * fVar1 + fVar2 + 8388608.0) & 0xff) << 8 |
             (uint)(fVar1 * ((float)(uVar9 & 0xff) - (float)(uVar16 & 0xff)) +
                    (float)(uVar16 & 0xff) + 8388608.0) & 0xff;
        puVar12 = puVar12 + 1;
        local_64 = local_64 + -1;
      } while (local_64 != 0);
    }
  }
  else if (cVar8 == '\n') {
    iVar13 = 0;
    if (3 < uVar16) {
      iVar13 = 0;
      pfVar11 = (float *)(param_2 + 4);
      pfVar14 = (float *)(param_3 + 8);
      do {
        fVar1 = *(float *)(param_1 + iVar13 * 4);
        iVar13 = iVar13 + 4;
        pfVar15 = pfVar11 + 4;
        pfVar14[-2] = (pfVar11[-1] - fVar1) * *unaff_ESI + fVar1;
        fVar1 = *(float *)((param_1 - param_2) + -0x10 + (int)pfVar15);
        *(float *)((param_3 - param_2) + -0x10 + (int)pfVar15) =
             (*pfVar11 - fVar1) * *unaff_ESI + fVar1;
        fVar1 = *(float *)((param_1 - param_3) + -0x10 + (int)(pfVar14 + 4));
        *pfVar14 = (pfVar11[1] - fVar1) * *unaff_ESI + fVar1;
        fVar1 = *(float *)(param_1 + -4 + iVar13 * 4);
        pfVar14[1] = (pfVar11[2] - fVar1) * *unaff_ESI + fVar1;
        pfVar11 = pfVar15;
        pfVar14 = pfVar14 + 4;
      } while (iVar13 < (int)(uVar16 - 3));
    }
    if (iVar13 < (int)uVar16) {
      iVar17 = uVar16 - iVar13;
      pfVar11 = (float *)(param_2 + iVar13 * 4);
      do {
        fVar1 = *(float *)((param_1 - param_2) + (int)pfVar11);
        iVar17 = iVar17 + -1;
        *(float *)((param_3 - param_2) + -4 + (int)(pfVar11 + 1)) =
             (*pfVar11 - fVar1) * *unaff_ESI + fVar1;
        pfVar11 = pfVar11 + 1;
      } while (iVar17 != 0);
      return;
    }
  }
  else {
    if (cVar8 != '\v') {
      FUN_00af55b0(param_2);
      return;
    }
    local_6c = (uint *)0x0;
    if (3 < uVar16) {
      iVar13 = (uVar16 - 4 >> 2) + 1;
      local_6c = (uint *)(iVar13 * 4);
      pfVar11 = (float *)(param_1 + 0x18);
      pfVar14 = (float *)(param_2 + 0x1c);
      pfVar15 = (float *)(param_3 + 0x24);
      do {
        fVar1 = pfVar11[-5];
        fVar2 = pfVar11[-4];
        fVar3 = pfVar11[-3];
        fVar4 = pfVar14[-6];
        fVar5 = pfVar14[-5];
        fVar6 = pfVar14[-4];
        fVar7 = *unaff_ESI;
        pfVar15[-9] = (pfVar14[-7] - pfVar11[-6]) * fVar7 + pfVar11[-6];
        pfVar15[-8] = (fVar4 - fVar1) * fVar7 + fVar1;
        pfVar15[-7] = (fVar5 - fVar2) * fVar7 + fVar2;
        pfVar15[-6] = fVar7 * (fVar6 - fVar3) + fVar3;
        fVar1 = pfVar11[-1];
        fVar2 = *pfVar11;
        fVar3 = pfVar11[1];
        fVar4 = pfVar14[-2];
        fVar5 = *(float *)((param_2 - param_1) + (int)pfVar11);
        fVar6 = *pfVar14;
        fVar7 = *unaff_ESI;
        pfVar15[-5] = (pfVar14[-3] - pfVar11[-2]) * fVar7 + pfVar11[-2];
        pfVar15[-4] = (fVar4 - fVar1) * fVar7 + fVar1;
        *(float *)((param_3 - param_1) + (int)pfVar11) = (fVar5 - fVar2) * fVar7 + fVar2;
        *(float *)((param_3 - param_2) + (int)pfVar14) = fVar7 * (fVar6 - fVar3) + fVar3;
        fVar1 = pfVar11[3];
        fVar2 = pfVar11[4];
        fVar3 = pfVar11[5];
        fVar4 = pfVar14[2];
        fVar5 = pfVar14[3];
        fVar6 = pfVar14[4];
        iVar13 = iVar13 + -1;
        fVar7 = *unaff_ESI;
        pfVar15[-1] = (pfVar14[1] - pfVar11[2]) * fVar7 + pfVar11[2];
        *pfVar15 = (fVar4 - fVar1) * fVar7 + fVar1;
        pfVar15[1] = (fVar5 - fVar2) * fVar7 + fVar2;
        pfVar15[2] = fVar7 * (fVar6 - fVar3) + fVar3;
        fVar1 = pfVar11[7];
        fVar2 = pfVar11[8];
        fVar3 = pfVar11[9];
        fVar4 = pfVar14[6];
        fVar5 = pfVar14[7];
        fVar6 = pfVar14[8];
        fVar7 = *unaff_ESI;
        pfVar15[3] = (pfVar14[5] - pfVar11[6]) * fVar7 + pfVar11[6];
        pfVar15[4] = (fVar4 - fVar1) * fVar7 + fVar1;
        pfVar15[5] = (fVar5 - fVar2) * fVar7 + fVar2;
        pfVar15[6] = fVar7 * (fVar6 - fVar3) + fVar3;
        pfVar11 = pfVar11 + 0x10;
        pfVar14 = pfVar14 + 0x10;
        pfVar15 = pfVar15 + 0x10;
      } while (iVar13 != 0);
    }
    if ((int)local_6c < (int)uVar16) {
      local_64 = uVar16 - (int)local_6c;
      pfVar11 = (float *)(param_1 + 8 + (int)local_6c * 0x10);
      pfVar14 = (float *)(param_3 + (int)local_6c * 0x10);
      pfVar15 = (float *)(param_2 + 0xc + (int)local_6c * 0x10);
      do {
        fVar1 = pfVar11[-1];
        fVar2 = *pfVar11;
        fVar3 = pfVar11[1];
        local_64 = local_64 + -1;
        fVar4 = pfVar15[-2];
        fVar5 = *(float *)((int)pfVar11 + (param_2 - param_1));
        fVar6 = *pfVar15;
        fVar7 = *unaff_ESI;
        *pfVar14 = (pfVar15[-3] - pfVar11[-2]) * fVar7 + pfVar11[-2];
        pfVar14[1] = (fVar4 - fVar1) * fVar7 + fVar1;
        *(float *)((int)pfVar11 + (param_3 - param_1)) = (fVar5 - fVar2) * fVar7 + fVar2;
        *(float *)((param_3 - param_2) + -0x10 + (int)(pfVar15 + 4)) =
             fVar7 * (fVar6 - fVar3) + fVar3;
        pfVar11 = pfVar11 + 4;
        pfVar14 = pfVar14 + 4;
        pfVar15 = pfVar15 + 4;
      } while (local_64 != 0);
      return;
    }
  }
  return;
}

