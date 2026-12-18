// rea decompile_all
// name: FUN_00ed8be0
// address: 0xed8be0
// body: available
// range: 0xed8be0-0xed9710 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00ed8be0(float *param_1,ushort param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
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
  uint uVar22;
  uint uVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 fVar28;
  float10 fVar29;
  float10 fVar30;
  float10 fVar31;
  float10 fVar32;
  float10 fVar33;
  float10 fVar34;
  float10 fVar35;
  float10 fVar36;
  float10 fVar37;
  float10 fVar38;
  float10 fVar39;
  float10 fVar40;
  float10 fVar41;
  float10 fVar42;
  float10 fVar43;
  float10 fVar44;
  float10 fVar45;
  float10 fVar46;
  float10 fVar47;
  undefined8 uVar48;
  
  fVar24 = (float10)param_1[4] - (float10)*param_1;
  fVar25 = (float10)param_1[5] - (float10)param_1[1];
  fVar26 = (float10)param_1[6] - (float10)param_1[2];
  fVar27 = (float10)param_1[8] - (float10)param_1[4];
  fVar19 = param_1[9] - param_1[5];
  fVar16 = param_1[10] - param_1[6];
  fVar20 = param_1[1] - param_1[9];
  fVar28 = (float10)*param_4;
  fVar29 = (float10)param_4[1];
  fVar30 = (float10)param_4[2];
  fVar39 = (float10)fVar16 * fVar25 - (float10)fVar19 * fVar26;
  fVar44 = fVar27 * fVar26 - (float10)fVar16 * fVar24;
  fVar45 = (float10)fVar19 * fVar24 - fVar27 * fVar25;
  fVar36 = fVar45 * fVar45 + fVar44 * fVar44 + fVar39 * fVar39;
  if ((float10)0 < fVar36) {
    fVar31 = fVar36 * (float10)0.5;
    fVar36 = (float10)(float)(0x5f375a86U - ((int)(float)fVar36 >> 1) &
                             (int)(float)fVar36 + 0x7f800000 >> 0x1f);
    fVar36 = (float10)1.5 * fVar36 - fVar36 * fVar31 * fVar36 * fVar36;
    fVar36 = (float10)1.5 * fVar36 - fVar36 * fVar31 * fVar36 * fVar36;
    fVar36 = (float10)1.5 * fVar36 - fVar36 * fVar36 * fVar36 * fVar31;
    fVar45 = (float10)(float)fVar45;
    fVar44 = (float10)(float)fVar44;
  }
  else {
    fVar36 = (float10)0;
  }
  fVar39 = fVar36 * fVar39;
  fVar44 = fVar44 * fVar36;
  fVar36 = fVar36 * fVar45;
  fVar37 = fVar36 * fVar25 - fVar44 * fVar26;
  fVar1 = (float)(fVar26 * fVar39 - fVar36 * fVar24);
  fVar2 = (float)((float10)fVar19 * fVar36 - (float10)fVar16 * fVar44);
  fVar3 = (float)((float10)fVar16 * fVar39 - (float10)(float)fVar27 * fVar36);
  fVar4 = (float)((float10)(float)fVar27 * fVar44 - (float10)fVar19 * fVar39);
  fVar45 = (float10)(param_1[2] - param_1[10]);
  fVar40 = (float10)fVar20 * fVar36 - fVar45 * fVar44;
  fVar31 = (float10)(*param_1 - param_1[8]);
  fVar41 = fVar45 * fVar39 - fVar31 * fVar36;
  fVar45 = (float10)fVar1;
  fVar32 = (float10)(float)(fVar44 * fVar24 - fVar25 * fVar39);
  fVar45 = fVar32 * fVar32 + fVar45 * fVar45 + fVar37 * fVar37;
  if ((float10)0 < fVar45) {
    fVar45 = (float10)1 / SQRT(fVar45);
  }
  else {
    fVar45 = (float10)0;
  }
  fVar21 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (0.0 < fVar21) {
    fVar21 = 1.0 / SQRT(fVar21);
  }
  else {
    fVar21 = 0.0;
  }
  fVar31 = (float10)(float)(fVar31 * fVar44 - (float10)fVar20 * fVar39);
  fVar42 = fVar31 * fVar31 + fVar41 * fVar41 + fVar40 * fVar40;
  if ((float10)0 < fVar42) {
    fVar42 = (float10)1 / SQRT(fVar42);
  }
  else {
    fVar42 = (float10)0;
  }
  fVar5 = (float)(&DAT_0246fa50)[(param_2 & 0x1f) * 6 + param_3];
  fVar6 = (float)(&DAT_0246fa54)[(param_2 & 0x1f) * 6 + param_3];
  uVar23 = param_2 >> 5 & 0x1f;
  fVar7 = (float)(&DAT_0246fa50)[uVar23 * 6 + param_3];
  uVar22 = param_2 >> 10 & 0x1f;
  fVar8 = (float)(&DAT_0246fa54)[uVar23 * 6 + param_3];
  fVar9 = (float)(&DAT_0246fa50)[uVar22 * 6 + param_3];
  fVar10 = (float)(&DAT_0246fa54)[uVar22 * 6 + param_3];
  fVar11 = *param_4;
  fVar33 = (float10)fVar11;
  fVar34 = (float10)(float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                           0x7f000000U - (int)fVar11);
  fVar35 = (float10)2.0;
  fVar34 = (fVar35 - fVar34 * fVar33) * fVar34;
  fVar34 = (fVar35 - fVar34 * fVar33) * fVar34;
  fVar11 = (float)((fVar35 - fVar34 * fVar33) * fVar34);
  fVar12 = param_4[1];
  fVar33 = (float10)fVar12;
  fVar34 = (float10)(float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                           0x7f000000U - (int)fVar12);
  fVar34 = (fVar35 - fVar34 * fVar33) * fVar34;
  fVar34 = (fVar35 - fVar34 * fVar33) * fVar34;
  fVar12 = (float)(fVar34 * (fVar35 - fVar34 * fVar33));
  fVar13 = param_4[2];
  fVar33 = (float10)fVar13;
  fVar34 = (float10)(float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                           0x7f000000U - (int)fVar13);
  fVar34 = (fVar35 - fVar34 * fVar33) * fVar34;
  fVar34 = (fVar35 - fVar34 * fVar33) * fVar34;
  fVar34 = (fVar35 - fVar34 * fVar33) * fVar34;
  fVar43 = (float10)fVar11 * fVar39;
  fVar47 = (float10)fVar12 * fVar44;
  fVar46 = fVar34 * fVar36;
  fVar35 = fVar46 * fVar46 + fVar47 * fVar47 + fVar43 * fVar43;
  fVar33 = (float10)0;
  if (fVar33 < fVar35) {
    fVar33 = fVar35 * (float10)0.5;
    fVar35 = (float10)(float)(0x5f375a86U - ((int)(float)fVar35 >> 1) &
                             (int)(float)fVar35 + 0x7f800000 >> 0x1f);
    fVar35 = (float10)1.5 * fVar35 - fVar35 * fVar33 * fVar35 * fVar35;
    fVar35 = (float10)1.5 * fVar35 - fVar35 * fVar33 * fVar35 * fVar35;
    fVar33 = (float10)1.5 * fVar35 - fVar35 * fVar35 * fVar35 * fVar33;
  }
  fVar38 = (float10)0;
  fVar43 = fVar33 * fVar43;
  fVar47 = fVar33 * fVar47;
  fVar33 = fVar33 * fVar46;
  fVar13 = (float)(fVar33 * (float10)(float)(fVar29 * fVar25) -
                  fVar47 * (float10)(float)(fVar30 * fVar26));
  fVar14 = (float)((float10)(float)(fVar30 * fVar26) * fVar43 -
                  fVar33 * (float10)(float)(fVar28 * fVar24));
  fVar15 = (float)((float10)(float)((float10)fVar19 * fVar29) * fVar33 -
                  (float10)(float)((float10)fVar16 * fVar30) * fVar47);
  fVar16 = (float)((float10)(float)((float10)fVar16 * fVar30) * fVar43 -
                  (float10)(float)(fVar27 * fVar28) * fVar33);
  fVar26 = (float10)(float)(fVar30 * (float10)(param_1[2] - param_1[10]));
  fVar17 = (float)((float10)(float)(fVar29 * (float10)fVar20) * fVar33 - fVar26 * fVar47);
  fVar30 = (float10)(float)((float10)(*param_1 - param_1[8]) * fVar28);
  fVar18 = (float)(fVar26 * fVar43 - fVar30 * fVar33);
  fVar26 = (float10)fVar13;
  fVar35 = (float10)fVar14;
  fVar24 = (float10)(float)((float10)(float)(fVar28 * fVar24) * fVar47 -
                           fVar43 * (float10)(float)(fVar29 * fVar25));
  fVar25 = fVar24 * fVar24 + fVar35 * fVar35 + fVar26 * fVar26;
  if ((NAN(fVar25) || NAN(fVar38)) || fVar25 < fVar38 == (fVar25 == fVar38)) {
    fVar25 = (float10)1 / SQRT(fVar25);
  }
  else {
    fVar25 = fVar38;
  }
  fVar26 = (float10)fVar15;
  fVar35 = (float10)fVar16;
  fVar27 = (float10)(float)((float10)(float)(fVar27 * fVar28) * fVar47 -
                           fVar43 * (float10)(float)((float10)fVar19 * fVar29));
  fVar26 = fVar27 * fVar27 + fVar35 * fVar35 + fVar26 * fVar26;
  if ((NAN(fVar26) || NAN(fVar38)) || fVar26 < fVar38 == (fVar26 == fVar38)) {
    fVar26 = (float10)1 / SQRT(fVar26);
  }
  else {
    fVar26 = fVar38;
  }
  fVar28 = (float10)fVar17;
  fVar35 = (float10)fVar18;
  fVar29 = (float10)(float)(fVar30 * fVar47 - fVar43 * (float10)(float)(fVar29 * (float10)fVar20));
  fVar28 = fVar29 * fVar29 + fVar35 * fVar35 + fVar28 * fVar28;
  if ((NAN(fVar28) || NAN(fVar38)) || fVar28 < fVar38 == (fVar28 == fVar38)) {
    fVar28 = (float10)1 / SQRT(fVar28);
  }
  else {
    fVar28 = fVar38;
  }
  fVar30 = (float10)fVar11 *
           (float10)(fVar6 * (float)((float10)(float)fVar37 * fVar45) + (float)fVar39 * fVar5);
  fVar19 = (fVar6 * (float)((float10)fVar1 * fVar45) + fVar5 * (float)fVar44) * fVar12;
  fVar1 = fVar11 * (fVar2 * fVar21 * fVar8 + (float)fVar39 * fVar7);
  fVar20 = (fVar3 * fVar21 * fVar8 + (float)fVar44 * fVar7) * fVar12;
  fVar11 = fVar11 * ((float)(fVar42 * fVar40) * fVar10 + (float)fVar39 * fVar9);
  fVar12 = fVar12 * ((float)(fVar42 * fVar41) * fVar10 + (float)fVar44 * fVar9);
  fVar44 = (float10)fVar19;
  fVar45 = (float10)(float)(fVar34 * (float10)(fVar6 * (float)(fVar45 * fVar32) +
                                              fVar5 * (float)fVar36));
  fVar44 = fVar45 * fVar45 + fVar44 * fVar44 + fVar30 * fVar30;
  if ((NAN(fVar44) || NAN(fVar38)) || fVar44 < fVar38 == (fVar44 == fVar38)) {
    fVar44 = (float10)1 / SQRT(fVar44);
  }
  else {
    fVar44 = fVar38;
  }
  fVar19 = (float)((float10)fVar19 * fVar44);
  fVar39 = (float10)fVar1;
  fVar32 = (float10)fVar20;
  fVar37 = (float10)(float)((float10)(fVar8 * fVar21 * fVar4 + (float)fVar36 * fVar7) * fVar34);
  fVar39 = fVar37 * fVar37 + fVar32 * fVar32 + fVar39 * fVar39;
  if ((NAN(fVar39) || NAN(fVar38)) || fVar39 < fVar38 == (fVar39 == fVar38)) {
    fVar39 = (float10)1 / SQRT(fVar39);
  }
  else {
    fVar39 = fVar38;
  }
  fVar1 = (float)((float10)fVar1 * fVar39);
  fVar20 = (float)((float10)fVar20 * fVar39);
  fVar32 = (float10)fVar11;
  fVar40 = (float10)fVar12;
  fVar36 = (float10)(float)((float10)(fVar10 * (float)(fVar42 * fVar31) + fVar9 * (float)fVar36) *
                           fVar34);
  fVar31 = fVar36 * fVar36 + fVar40 * fVar40 + fVar32 * fVar32;
  if ((NAN(fVar31) || NAN(fVar38)) || fVar31 < fVar38 == (fVar31 == fVar38)) {
    fVar38 = (float10)1 / SQRT(fVar31);
  }
  fVar31 = (float10)fVar11 * fVar38;
  fVar32 = (float10)fVar12 * fVar38;
  fVar24 = (float10)fpatan((float10)(float)(fVar45 * fVar44) * (float10)(float)(fVar25 * fVar24) +
                           (float10)fVar19 * (float10)(float)((float10)fVar14 * fVar25) +
                           (float10)(float)((float10)fVar13 * fVar25) *
                           (float10)(float)(fVar44 * fVar30),
                           (float10)(float)((float10)(float)(fVar45 * fVar44) * fVar33 +
                                           (float10)fVar19 * fVar47 + fVar43 * fVar44 * fVar30));
  fVar25 = (float10)fpatan((float10)(float)(fVar39 * fVar37) * (float10)(float)(fVar26 * fVar27) +
                           (float10)fVar20 * (float10)(float)((float10)fVar16 * fVar26) +
                           (float10)fVar1 * (float10)(float)((float10)fVar15 * fVar26),
                           (float10)(float)(fVar39 * fVar37) * fVar33 +
                           (float10)fVar20 * fVar47 + (float10)fVar1 * fVar43);
  fVar26 = (float10)fpatan(fVar36 * fVar38 * (float10)(float)(fVar28 * fVar29) +
                           fVar32 * (float10)(float)((float10)fVar18 * fVar28) +
                           fVar31 * (float10)(float)((float10)fVar17 * fVar28),
                           fVar31 * fVar43 + fVar32 * fVar47 + fVar36 * fVar38 * fVar33);
  FUN_00ed87f0((float)fVar26);
  FUN_00ed87f0((float)fVar25);
  uVar48 = FUN_00ed87f0((float)fVar24);
  return (uint)uVar48 | (uint)((ulonglong)uVar48 >> 0x20);
}

