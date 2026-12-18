// rea decompile_all
// name: FUN_00d34010
// address: 0xd34010
// body: available
// range: 0xd34010-0xd343fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char FUN_00d34010(int param_1,float *param_2)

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
  int in_EAX;
  byte bVar37;
  float *pfVar38;
  byte bVar39;
  float *pfVar40;
  float fVar41;
  float *pfVar42;
  float *pfVar43;
  bool bVar44;
  
  pfVar40 = (float *)((uint)*(byte *)(in_EAX + 5) + param_1);
  pfVar42 = (float *)((uint)*(byte *)(in_EAX + 6) + param_1);
  pfVar38 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  pfVar43 = (float *)((uint)*(byte *)(in_EAX + 7) + param_1);
  *param_2 = *pfVar38;
  param_2[1] = pfVar38[1];
  param_2[2] = pfVar38[2];
  param_2[3] = pfVar38[3];
  param_2[4] = *pfVar38 - *pfVar40;
  param_2[5] = pfVar38[1] - pfVar40[1];
  param_2[6] = pfVar38[2] - pfVar40[2];
  param_2[7] = pfVar38[3] - pfVar40[3];
  fVar25 = *pfVar43 - *pfVar42;
  fVar32 = pfVar43[1] - pfVar42[1];
  fVar35 = pfVar43[2] - pfVar42[2];
  fVar36 = *pfVar40 - *pfVar43;
  fVar34 = pfVar40[1] - pfVar43[1];
  fVar33 = pfVar40[2] - pfVar43[2];
  fVar1 = *pfVar42;
  fVar2 = *pfVar40;
  fVar3 = pfVar42[1];
  fVar4 = pfVar40[1];
  fVar5 = pfVar42[2];
  fVar6 = pfVar40[2];
  fVar31 = fVar33 * fVar32 - fVar34 * fVar35;
  fVar30 = fVar35 * fVar36 - fVar33 * fVar25;
  fVar26 = fVar34 * fVar25 - fVar32 * fVar36;
  fVar41 = fVar26 * fVar26 + fVar30 * fVar30 + fVar31 * fVar31;
  if (NAN(fVar41) || fVar41 < 0.0 == (fVar41 == 0.0)) {
    fVar7 = fVar41 * 0.5;
    fVar41 = (float)(0x5f375a86U - ((int)fVar41 >> 1) & (int)fVar41 + 0x7f800000 >> 0x1f);
    fVar41 = fVar41 * 1.5 - fVar41 * fVar7 * fVar41 * fVar41;
    fVar41 = fVar41 * 1.5 - fVar41 * fVar7 * fVar41 * fVar41;
    fVar41 = fVar41 * 1.5 - fVar41 * fVar41 * fVar41 * fVar7;
  }
  else {
    fVar41 = 0.0;
  }
  fVar28 = fVar41 * fVar31;
  fVar29 = fVar30 * fVar41;
  fVar27 = fVar26 * fVar41;
  fVar41 = fVar41 * 0.0;
  fVar7 = *pfVar38;
  fVar8 = *pfVar42;
  fVar9 = pfVar38[1];
  fVar10 = pfVar42[1];
  fVar11 = pfVar38[2];
  fVar12 = pfVar42[2];
  fVar13 = *pfVar38;
  fVar14 = *pfVar43;
  fVar15 = pfVar38[1];
  fVar16 = pfVar43[1];
  fVar17 = pfVar38[2];
  fVar18 = pfVar43[2];
  fVar19 = *pfVar38;
  fVar20 = *pfVar40;
  fVar21 = pfVar38[1];
  fVar22 = pfVar40[1];
  fVar23 = pfVar38[2];
  fVar24 = pfVar40[2];
  bVar44 = fVar31 * *(float *)(param_1 + 0x100) + *(float *)(param_1 + 0x104) * fVar30 +
           *(float *)(param_1 + 0x108) * fVar26 < 0.0;
  if (bVar44) {
    fVar28 = -fVar28;
  }
  param_2[8] = fVar28;
  if (bVar44) {
    fVar29 = -fVar29;
  }
  param_2[9] = fVar29;
  if (bVar44) {
    fVar27 = -fVar27;
  }
  param_2[10] = fVar27;
  if (bVar44) {
    fVar41 = -fVar41;
  }
  param_2[0xb] = fVar41;
  if (0.0 <= (fVar34 * (fVar13 - fVar14) - fVar36 * (fVar15 - fVar16)) * fVar26 +
             fVar30 * ((fVar17 - fVar18) * fVar36 - fVar33 * (fVar13 - fVar14)) +
             fVar31 * ((fVar15 - fVar16) * fVar33 - (fVar17 - fVar18) * fVar34)) {
    bVar39 = 0;
  }
  else {
    bVar39 = 2;
  }
  if (0.0 <= fVar31 * ((fVar21 - fVar22) * (fVar5 - fVar6) - (fVar23 - fVar24) * (fVar3 - fVar4)) +
             fVar30 * ((fVar23 - fVar24) * (fVar1 - fVar2) - (fVar5 - fVar6) * (fVar19 - fVar20)) +
             fVar26 * ((fVar3 - fVar4) * (fVar19 - fVar20) - (fVar21 - fVar22) * (fVar1 - fVar2))) {
    bVar37 = 0;
  }
  else {
    bVar37 = 4;
  }
  return ((~(bVar37 | bVar39 |
            (fVar32 * (fVar7 - fVar8) - (fVar9 - fVar10) * fVar25) * fVar26 +
            ((fVar9 - fVar10) * fVar35 - (fVar11 - fVar12) * fVar32) * fVar31 +
            fVar30 * ((fVar11 - fVar12) * fVar25 - (fVar7 - fVar8) * fVar35) < 0.0) & 7) != 0) +
         '\x11';
}

