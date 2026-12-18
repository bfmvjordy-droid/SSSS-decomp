// rea decompile_all
// name: FUN_00436620
// address: 0x436620
// body: available
// range: 0x436620-0x436678 inclusive
// range: 0x436680-0x436779 inclusive
// range: 0x436780-0x436833 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00436620(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint *puVar24;
  uint *puVar25;
  float *pfVar26;
  int iVar27;
  int unaff_ESI;
  int iVar28;
  float fVar29;
  float fVar31;
  float fVar32;
  undefined1 auVar30 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar45;
  float fVar46;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar47;
  
  iVar28 = *(int *)(unaff_ESI + 0x48);
  if (0 < iVar28) {
    iVar27 = *(int *)(unaff_ESI + 0x34);
    if (iVar27 == 0) {
      pfVar26 = *(float **)(unaff_ESI + 0x24);
      fVar2 = pfVar26[0x18];
      fVar3 = pfVar26[0x18];
      fVar4 = pfVar26[0x18];
      fVar5 = pfVar26[0x18];
      do {
        fVar9 = pfVar26[1];
        fVar10 = pfVar26[2];
        fVar11 = pfVar26[3];
        puVar24 = (uint *)((int)*(short *)(pfVar26 + 0x19) * (*(int **)(unaff_ESI + 0x2c))[2] * 0x10
                          + **(int **)(unaff_ESI + 0x2c));
        fVar38 = fVar2 - pfVar26[8];
        fVar39 = fVar3 - pfVar26[9];
        fVar40 = fVar4 - pfVar26[10];
        fVar41 = fVar5 - pfVar26[0xb];
        auVar30._4_4_ = fVar39;
        auVar30._0_4_ = fVar38;
        auVar30._8_4_ = fVar40;
        auVar30._12_4_ = fVar41;
        auVar44._4_4_ = pfVar26[0x15] - pfVar26[9];
        auVar44._0_4_ = pfVar26[0x14] - pfVar26[8];
        auVar44._8_4_ = pfVar26[0x16] - pfVar26[10];
        auVar44._12_4_ = pfVar26[0x17] - pfVar26[0xb];
        auVar44 = divps(auVar30,auVar44);
        fVar29 = auVar44._0_4_;
        fVar31 = auVar44._4_4_;
        fVar32 = auVar44._8_4_;
        fVar33 = auVar44._12_4_;
        fVar34 = fVar29 - *(float *)PTR_DAT_01ed7c3c;
        fVar35 = fVar31 - *(float *)(PTR_DAT_01ed7c3c + 4);
        fVar36 = fVar32 - *(float *)(PTR_DAT_01ed7c3c + 8);
        fVar37 = fVar33 - *(float *)(PTR_DAT_01ed7c3c + 0xc);
        fVar12 = *(float *)(PTR_DAT_01ed7c3c + 4);
        fVar13 = *(float *)(PTR_DAT_01ed7c3c + 8);
        fVar14 = *(float *)(PTR_DAT_01ed7c3c + 0xc);
        fVar42 = fVar29 * fVar38 * fVar34;
        fVar45 = fVar31 * fVar39 * fVar35;
        fVar46 = fVar32 * fVar40 * fVar36;
        fVar47 = fVar33 * fVar41 * fVar37;
        fVar15 = pfVar26[0xd];
        fVar16 = pfVar26[0xe];
        fVar17 = pfVar26[0xf];
        fVar18 = pfVar26[5];
        fVar19 = pfVar26[6];
        fVar20 = pfVar26[7];
        fVar21 = pfVar26[0x11];
        fVar22 = pfVar26[0x12];
        fVar23 = pfVar26[0x13];
        pfVar1 = (float *)(puVar24 + (*(byte *)((int)pfVar26 + 0x66) + 1) * 4);
        *pfVar1 = ((fVar34 + fVar34) - *(float *)PTR_DAT_01ed7c3c) * fVar29 * fVar29 *
                  (*pfVar26 - pfVar26[0xc]) + *pfVar26 + (fVar42 - fVar34 * fVar38) * pfVar26[4] +
                  pfVar26[0x10] * fVar42;
        pfVar1[1] = ((fVar35 + fVar35) - fVar12) * fVar31 * fVar31 * (fVar9 - fVar15) + fVar9 +
                    (fVar45 - fVar35 * fVar39) * fVar18 + fVar21 * fVar45;
        pfVar1[2] = ((fVar36 + fVar36) - fVar13) * fVar32 * fVar32 * (fVar10 - fVar16) + fVar10 +
                    (fVar46 - fVar36 * fVar40) * fVar19 + fVar22 * fVar46;
        pfVar1[3] = ((fVar37 + fVar37) - fVar14) * fVar33 * fVar33 * (fVar11 - fVar17) + fVar11 +
                    (fVar47 - fVar37 * fVar41) * fVar20 + fVar23 * fVar47;
        bVar6 = *(byte *)((int)pfVar26 + 0x67);
        bVar7 = *(byte *)((int)pfVar26 + 0x66);
        iVar28 = iVar28 + -1;
        pfVar26 = pfVar26 + 0x1c;
        puVar24[1] = 1;
        *puVar24 = *puVar24 | (-(uint)((bVar6 & 0x10) != 0) & 0xffff) + 1 << (bVar7 & 0x1f);
      } while (0 < iVar28);
    }
    else {
      if (iVar27 == 4) {
        puVar24 = *(uint **)(unaff_ESI + 0x24);
        do {
          puVar25 = (uint *)((int)(short)puVar24[0x19] * (*(int **)(unaff_ESI + 0x2c))[2] * 0x10 +
                            **(int **)(unaff_ESI + 0x2c));
          iVar27 = *(byte *)((int)puVar24 + 0x66) + 1;
          puVar25[iVar27 * 4] = *puVar24;
          puVar25[iVar27 * 4 + 1] = puVar24[1];
          puVar25[iVar27 * 4 + 2] = puVar24[2];
          puVar25[iVar27 * 4 + 3] = puVar24[3];
          bVar6 = *(byte *)((int)puVar24 + 0x67);
          bVar7 = *(byte *)((int)puVar24 + 0x66);
          iVar28 = iVar28 + -1;
          puVar24 = puVar24 + 0x1c;
          puVar25[1] = 1;
          *puVar25 = *puVar25 | (-(uint)((bVar6 & 0x10) != 0) & 0xffff) + 1 << (bVar7 & 0x1f);
        } while (0 < iVar28);
        return;
      }
      if (iVar27 == 8) {
        pfVar26 = *(float **)(unaff_ESI + 0x24);
        fVar2 = pfVar26[0x18];
        fVar3 = pfVar26[0x18];
        fVar4 = pfVar26[0x18];
        fVar5 = pfVar26[0x18];
        do {
          puVar24 = (uint *)((int)*(short *)(pfVar26 + 0x19) * (*(int **)(unaff_ESI + 0x2c))[2] *
                             0x10 + **(int **)(unaff_ESI + 0x2c));
          auVar43._0_4_ = (pfVar26[0xc] - *pfVar26) * (fVar2 - pfVar26[8]);
          auVar43._4_4_ = (pfVar26[0xd] - pfVar26[1]) * (fVar3 - pfVar26[9]);
          auVar43._8_4_ = (pfVar26[0xe] - pfVar26[2]) * (fVar4 - pfVar26[10]);
          auVar43._12_4_ = (pfVar26[0xf] - pfVar26[3]) * (fVar5 - pfVar26[0xb]);
          auVar8._4_4_ = pfVar26[0x15] - pfVar26[9];
          auVar8._0_4_ = pfVar26[0x14] - pfVar26[8];
          auVar8._8_4_ = pfVar26[0x16] - pfVar26[10];
          auVar8._12_4_ = pfVar26[0x17] - pfVar26[0xb];
          auVar44 = divps(auVar43,auVar8);
          fVar9 = pfVar26[1];
          fVar10 = pfVar26[2];
          fVar11 = pfVar26[3];
          pfVar1 = (float *)(puVar24 + (*(byte *)((int)pfVar26 + 0x66) + 1) * 4);
          *pfVar1 = auVar44._0_4_ + *pfVar26;
          pfVar1[1] = auVar44._4_4_ + fVar9;
          pfVar1[2] = auVar44._8_4_ + fVar10;
          pfVar1[3] = auVar44._12_4_ + fVar11;
          bVar6 = *(byte *)((int)pfVar26 + 0x67);
          bVar7 = *(byte *)((int)pfVar26 + 0x66);
          iVar28 = iVar28 + -1;
          pfVar26 = pfVar26 + 0x1c;
          puVar24[1] = 1;
          *puVar24 = *puVar24 | (-(uint)((bVar6 & 0x10) != 0) & 0xffff) + 1 << (bVar7 & 0x1f);
        } while (0 < iVar28);
        return;
      }
    }
  }
  return;
}

