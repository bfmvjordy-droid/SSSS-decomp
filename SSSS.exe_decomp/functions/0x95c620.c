// rea decompile_all
// name: FUN_0095c620
// address: 0x95c620
// body: available
// range: 0x95c620-0x95c99d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095c620(float *param_1,undefined8 *param_2,float *param_3)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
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
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 local_4c [72];
  
  pfVar1 = DAT_0229a930;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_4c + 0x48);
  iVar3 = 2;
  pfVar4 = param_3;
  while( true ) {
    fVar38 = param_1[0x18] + param_1[8];
    fVar39 = param_1[0x19] + param_1[9];
    fVar40 = param_1[0x1a] + param_1[10];
    fVar41 = param_1[0x1b] + param_1[0xb];
    fVar6 = *param_1 - param_1[0x10];
    fVar7 = param_1[1] - param_1[0x11];
    fVar8 = param_1[2] - param_1[0x12];
    fVar9 = param_1[3] - param_1[0x13];
    fVar26 = param_1[0x10] + *param_1;
    fVar28 = param_1[0x11] + param_1[1];
    fVar30 = param_1[0x12] + param_1[2];
    fVar32 = param_1[0x13] + param_1[3];
    fVar14 = (param_1[8] - param_1[0x18]) * *pfVar1 - fVar38;
    fVar15 = (param_1[9] - param_1[0x19]) * pfVar1[1] - fVar39;
    fVar16 = (param_1[10] - param_1[0x1a]) * pfVar1[2] - fVar40;
    fVar17 = (param_1[0xb] - param_1[0x1b]) * pfVar1[3] - fVar41;
    fVar27 = fVar26 - fVar38;
    fVar29 = fVar28 - fVar39;
    fVar31 = fVar30 - fVar40;
    fVar33 = fVar32 - fVar41;
    fVar38 = fVar38 + fVar26;
    fVar39 = fVar39 + fVar28;
    fVar40 = fVar40 + fVar30;
    fVar41 = fVar41 + fVar32;
    fVar26 = fVar6 - fVar14;
    fVar28 = fVar7 - fVar15;
    fVar30 = fVar8 - fVar16;
    fVar32 = fVar9 - fVar17;
    fVar14 = fVar14 + fVar6;
    fVar15 = fVar15 + fVar7;
    fVar16 = fVar16 + fVar8;
    fVar17 = fVar17 + fVar9;
    fVar34 = param_1[0x14] - param_1[0xc];
    fVar35 = param_1[0x15] - param_1[0xd];
    fVar36 = param_1[0x16] - param_1[0xe];
    fVar37 = param_1[0x17] - param_1[0xf];
    fVar18 = param_1[0xc] + param_1[0x14];
    fVar20 = param_1[0xd] + param_1[0x15];
    fVar22 = param_1[0xe] + param_1[0x16];
    fVar24 = param_1[0xf] + param_1[0x17];
    fVar10 = param_1[4] - param_1[0x1c];
    fVar11 = param_1[5] - param_1[0x1d];
    fVar12 = param_1[6] - param_1[0x1e];
    fVar13 = param_1[7] - param_1[0x1f];
    fVar42 = param_1[0x1c] + param_1[4];
    fVar43 = param_1[0x1d] + param_1[5];
    fVar44 = param_1[0x1e] + param_1[6];
    fVar45 = param_1[0x1f] + param_1[7];
    fVar19 = fVar18 + fVar42;
    fVar21 = fVar20 + fVar43;
    fVar23 = fVar22 + fVar44;
    fVar25 = fVar24 + fVar45;
    fVar6 = (fVar34 - fVar10) * pfVar1[0x10];
    fVar7 = (fVar35 - fVar11) * pfVar1[0x11];
    fVar8 = (fVar36 - fVar12) * pfVar1[0x12];
    fVar9 = (fVar37 - fVar13) * pfVar1[0x13];
    fVar10 = (fVar10 * pfVar1[0xc] - fVar6) - fVar19;
    fVar11 = (fVar11 * pfVar1[0xd] - fVar7) - fVar21;
    fVar12 = (fVar12 * pfVar1[0xe] - fVar8) - fVar23;
    fVar13 = (fVar13 * pfVar1[0xf] - fVar9) - fVar25;
    fVar18 = (fVar42 - fVar18) * *pfVar1 - fVar10;
    fVar20 = (fVar43 - fVar20) * pfVar1[1] - fVar11;
    fVar22 = (fVar44 - fVar22) * pfVar1[2] - fVar12;
    fVar24 = (fVar45 - fVar24) * pfVar1[3] - fVar13;
    fVar6 = (fVar34 * pfVar1[4] - fVar6) - fVar18;
    fVar7 = (fVar35 * pfVar1[5] - fVar7) - fVar20;
    fVar8 = (fVar36 * pfVar1[6] - fVar8) - fVar22;
    fVar9 = (fVar37 * pfVar1[7] - fVar9) - fVar24;
    *pfVar4 = fVar19 + fVar38;
    pfVar4[8] = fVar21 + fVar39;
    pfVar4[0x10] = fVar23 + fVar40;
    pfVar4[0x18] = fVar25 + fVar41;
    pfVar4[1] = fVar10 + fVar14;
    pfVar4[9] = fVar11 + fVar15;
    pfVar4[0x11] = fVar12 + fVar16;
    pfVar4[0x19] = fVar13 + fVar17;
    pfVar4[2] = fVar18 + fVar26;
    pfVar4[10] = fVar20 + fVar28;
    pfVar4[0x12] = fVar22 + fVar30;
    pfVar4[0x1a] = fVar24 + fVar32;
    pfVar4[3] = fVar6 + fVar27;
    pfVar4[0xb] = fVar7 + fVar29;
    pfVar4[0x13] = fVar8 + fVar31;
    pfVar4[0x1b] = fVar9 + fVar33;
    pfVar4[4] = fVar27 - fVar6;
    pfVar4[0xc] = fVar29 - fVar7;
    pfVar4[0x14] = fVar31 - fVar8;
    pfVar4[0x1c] = fVar33 - fVar9;
    pfVar4[5] = fVar26 - fVar18;
    pfVar4[0xd] = fVar28 - fVar20;
    pfVar4[0x15] = fVar30 - fVar22;
    pfVar4[0x1d] = fVar32 - fVar24;
    pfVar4[6] = fVar14 - fVar10;
    pfVar4[0xe] = fVar15 - fVar11;
    pfVar4[0x16] = fVar16 - fVar12;
    pfVar4[0x1e] = fVar17 - fVar13;
    pfVar4[7] = fVar38 - fVar19;
    pfVar4[0xf] = fVar39 - fVar21;
    pfVar4[0x17] = fVar40 - fVar23;
    pfVar4[0x1f] = fVar41 - fVar25;
    if (iVar3 + -1 == 0 || iVar3 < 1) break;
    param_1 = param_1 + 0x20;
    pfVar4 = pfVar4 + 0x20;
    iVar3 = iVar3 + -1;
  }
  iVar3 = 2;
  while( true ) {
    fVar38 = param_3[0x30] + param_3[0x10];
    fVar39 = param_3[0x31] + param_3[0x11];
    fVar40 = param_3[0x32] + param_3[0x12];
    fVar41 = param_3[0x33] + param_3[0x13];
    fVar6 = *param_3 - param_3[0x20];
    fVar7 = param_3[1] - param_3[0x21];
    fVar8 = param_3[2] - param_3[0x22];
    fVar9 = param_3[3] - param_3[0x23];
    fVar26 = param_3[0x20] + *param_3;
    fVar28 = param_3[0x21] + param_3[1];
    fVar30 = param_3[0x22] + param_3[2];
    fVar32 = param_3[0x23] + param_3[3];
    fVar14 = (param_3[0x10] - param_3[0x30]) * *pfVar1 - fVar38;
    fVar15 = (param_3[0x11] - param_3[0x31]) * pfVar1[1] - fVar39;
    fVar16 = (param_3[0x12] - param_3[0x32]) * pfVar1[2] - fVar40;
    fVar17 = (param_3[0x13] - param_3[0x33]) * pfVar1[3] - fVar41;
    fVar27 = fVar26 - fVar38;
    fVar29 = fVar28 - fVar39;
    fVar31 = fVar30 - fVar40;
    fVar33 = fVar32 - fVar41;
    fVar38 = fVar38 + fVar26;
    fVar39 = fVar39 + fVar28;
    fVar40 = fVar40 + fVar30;
    fVar41 = fVar41 + fVar32;
    fVar26 = fVar6 - fVar14;
    fVar28 = fVar7 - fVar15;
    fVar30 = fVar8 - fVar16;
    fVar32 = fVar9 - fVar17;
    fVar14 = fVar14 + fVar6;
    fVar15 = fVar15 + fVar7;
    fVar16 = fVar16 + fVar8;
    fVar17 = fVar17 + fVar9;
    fVar34 = param_3[0x28] - param_3[0x18];
    fVar35 = param_3[0x29] - param_3[0x19];
    fVar36 = param_3[0x2a] - param_3[0x1a];
    fVar37 = param_3[0x2b] - param_3[0x1b];
    fVar18 = param_3[0x18] + param_3[0x28];
    fVar20 = param_3[0x19] + param_3[0x29];
    fVar22 = param_3[0x1a] + param_3[0x2a];
    fVar24 = param_3[0x1b] + param_3[0x2b];
    fVar10 = param_3[8] - param_3[0x38];
    fVar11 = param_3[9] - param_3[0x39];
    fVar12 = param_3[10] - param_3[0x3a];
    fVar13 = param_3[0xb] - param_3[0x3b];
    fVar42 = param_3[0x38] + param_3[8];
    fVar43 = param_3[0x39] + param_3[9];
    fVar44 = param_3[0x3a] + param_3[10];
    fVar45 = param_3[0x3b] + param_3[0xb];
    fVar19 = fVar18 + fVar42;
    fVar21 = fVar20 + fVar43;
    fVar23 = fVar22 + fVar44;
    fVar25 = fVar24 + fVar45;
    fVar6 = (fVar34 - fVar10) * pfVar1[0x10];
    fVar7 = (fVar35 - fVar11) * pfVar1[0x11];
    fVar8 = (fVar36 - fVar12) * pfVar1[0x12];
    fVar9 = (fVar37 - fVar13) * pfVar1[0x13];
    fVar10 = (fVar10 * pfVar1[0xc] - fVar6) - fVar19;
    fVar11 = (fVar11 * pfVar1[0xd] - fVar7) - fVar21;
    fVar12 = (fVar12 * pfVar1[0xe] - fVar8) - fVar23;
    fVar13 = (fVar13 * pfVar1[0xf] - fVar9) - fVar25;
    fVar18 = (fVar42 - fVar18) * *pfVar1 - fVar10;
    fVar20 = (fVar43 - fVar20) * pfVar1[1] - fVar11;
    fVar22 = (fVar44 - fVar22) * pfVar1[2] - fVar12;
    fVar24 = (fVar45 - fVar24) * pfVar1[3] - fVar13;
    fVar6 = (fVar34 * pfVar1[4] - fVar6) - fVar18;
    fVar7 = (fVar35 * pfVar1[5] - fVar7) - fVar20;
    fVar8 = (fVar36 * pfVar1[6] - fVar8) - fVar22;
    fVar9 = (fVar37 * pfVar1[7] - fVar9) - fVar24;
    uVar5 = packssdw(CONCAT44(ROUND(fVar21 + fVar39),ROUND(fVar19 + fVar38)),
                     CONCAT44(ROUND(fVar25 + fVar41),ROUND(fVar23 + fVar40)));
    *param_2 = uVar5;
    uVar5 = packssdw(CONCAT44(ROUND(fVar11 + fVar15),ROUND(fVar10 + fVar14)),
                     CONCAT44(ROUND(fVar13 + fVar17),ROUND(fVar12 + fVar16)));
    param_2[2] = uVar5;
    uVar5 = packssdw(CONCAT44(ROUND(fVar20 + fVar28),ROUND(fVar18 + fVar26)),
                     CONCAT44(ROUND(fVar24 + fVar32),ROUND(fVar22 + fVar30)));
    param_2[4] = uVar5;
    uVar5 = packssdw(CONCAT44(ROUND(fVar7 + fVar29),ROUND(fVar6 + fVar27)),
                     CONCAT44(ROUND(fVar9 + fVar33),ROUND(fVar8 + fVar31)));
    param_2[6] = uVar5;
    uVar5 = packssdw(CONCAT44(ROUND(fVar29 - fVar7),ROUND(fVar27 - fVar6)),
                     CONCAT44(ROUND(fVar33 - fVar9),ROUND(fVar31 - fVar8)));
    param_2[8] = uVar5;
    uVar5 = packssdw(CONCAT44(ROUND(fVar28 - fVar20),ROUND(fVar26 - fVar18)),
                     CONCAT44(ROUND(fVar32 - fVar24),ROUND(fVar30 - fVar22)));
    param_2[10] = uVar5;
    uVar5 = packssdw(CONCAT44(ROUND(fVar15 - fVar11),ROUND(fVar14 - fVar10)),
                     CONCAT44(ROUND(fVar17 - fVar13),ROUND(fVar16 - fVar12)));
    param_2[0xc] = uVar5;
    uVar5 = packssdw(CONCAT44(ROUND(fVar39 - fVar21),ROUND(fVar38 - fVar19)),
                     CONCAT44(ROUND(fVar41 - fVar25),ROUND(fVar40 - fVar23)));
    param_2[0xe] = uVar5;
    if (iVar3 + -1 == 0 || iVar3 < 1) break;
    param_3 = param_3 + 4;
    param_2 = param_2 + 1;
    iVar3 = iVar3 + -1;
  }
  __security_check_cookie(uVar2 ^ (uint)(local_4c + 0x48));
  return;
}

