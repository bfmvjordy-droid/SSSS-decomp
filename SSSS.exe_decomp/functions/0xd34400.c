// rea decompile_all
// name: FUN_00d34400
// address: 0xd34400
// body: available
// range: 0xd34400-0xd3483e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char FUN_00d34400(int param_1)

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
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  byte bVar41;
  int in_ECX;
  float *pfVar42;
  byte bVar43;
  float *in_EDX;
  float *pfVar44;
  float fVar45;
  float *pfVar46;
  float *pfVar47;
  bool bVar48;
  
  pfVar44 = (float *)((uint)*(byte *)(in_ECX + 6) + param_1);
  pfVar46 = (float *)((uint)*(byte *)(in_ECX + 4) + param_1);
  pfVar47 = (float *)((uint)*(byte *)(in_ECX + 5) + param_1);
  pfVar42 = (float *)((uint)*(byte *)(in_ECX + 7) + param_1);
  *in_EDX = *pfVar42;
  in_EDX[1] = pfVar42[1];
  in_EDX[2] = pfVar42[2];
  in_EDX[3] = pfVar42[3];
  in_EDX[4] = *pfVar46 - *pfVar42;
  in_EDX[5] = pfVar46[1] - pfVar42[1];
  in_EDX[6] = pfVar46[2] - pfVar42[2];
  in_EDX[7] = pfVar46[3] - pfVar42[3];
  fVar28 = *pfVar44 - *pfVar47;
  fVar36 = pfVar44[1] - pfVar47[1];
  fVar39 = pfVar44[2] - pfVar47[2];
  fVar40 = *pfVar46 - *pfVar44;
  fVar38 = pfVar46[1] - pfVar44[1];
  fVar37 = pfVar46[2] - pfVar44[2];
  fVar1 = *pfVar47;
  fVar2 = *pfVar46;
  fVar3 = pfVar47[1];
  fVar4 = pfVar46[1];
  fVar5 = pfVar47[2];
  fVar6 = pfVar46[2];
  fVar35 = fVar37 * fVar36 - fVar38 * fVar39;
  fVar34 = fVar39 * fVar40 - fVar37 * fVar28;
  fVar29 = fVar38 * fVar28 - fVar36 * fVar40;
  fVar45 = fVar29 * fVar29 + fVar34 * fVar34 + fVar35 * fVar35;
  if (NAN(fVar45) || fVar45 < 0.0 == (fVar45 == 0.0)) {
    fVar7 = fVar45 * 0.5;
    fVar45 = (float)(0x5f375a86U - ((int)fVar45 >> 1) & (int)fVar45 + 0x7f800000 >> 0x1f);
    fVar45 = fVar45 * 1.5 - fVar45 * fVar7 * fVar45 * fVar45;
    fVar45 = fVar45 * 1.5 - fVar45 * fVar7 * fVar45 * fVar45;
    fVar45 = fVar45 * 1.5 - fVar45 * fVar45 * fVar45 * fVar7;
  }
  else {
    fVar45 = 0.0;
  }
  fVar33 = fVar45 * fVar35;
  fVar31 = fVar34 * fVar45;
  fVar30 = fVar29 * fVar45;
  fVar45 = fVar45 * 0.0;
  fVar7 = *pfVar42;
  fVar8 = *pfVar47;
  fVar9 = pfVar42[1];
  fVar10 = pfVar47[1];
  fVar11 = pfVar42[2];
  fVar12 = pfVar47[2];
  fVar13 = *pfVar42;
  fVar14 = *pfVar44;
  fVar15 = pfVar42[1];
  fVar16 = pfVar44[1];
  fVar17 = pfVar42[2];
  fVar18 = pfVar44[2];
  fVar19 = *pfVar42;
  fVar20 = *pfVar46;
  fVar21 = pfVar42[1];
  fVar22 = pfVar46[1];
  fVar23 = pfVar42[2];
  fVar24 = pfVar46[2];
  fVar25 = *(float *)(param_1 + 0x100);
  fVar26 = *(float *)(param_1 + 0x104);
  fVar27 = *(float *)(param_1 + 0x108);
  fVar32 = fVar30 * in_EDX[6] + fVar31 * in_EDX[5] + in_EDX[4] * fVar33;
  *in_EDX = fVar32 * fVar33 + *pfVar42;
  in_EDX[1] = fVar31 * fVar32 + pfVar42[1];
  in_EDX[2] = fVar30 * fVar32 + pfVar42[2];
  in_EDX[3] = fVar45 * fVar32 + pfVar42[3];
  bVar48 = fVar25 * fVar35 + fVar26 * fVar34 + fVar27 * fVar29 < 0.0;
  if (bVar48) {
    fVar33 = -fVar33;
  }
  in_EDX[8] = fVar33;
  if (bVar48) {
    fVar31 = -fVar31;
  }
  in_EDX[9] = fVar31;
  if (bVar48) {
    fVar30 = -fVar30;
  }
  in_EDX[10] = fVar30;
  if (bVar48) {
    fVar45 = -fVar45;
  }
  in_EDX[0xb] = fVar45;
  if (0.0 <= fVar29 * (fVar38 * (fVar13 - fVar14) - fVar40 * (fVar15 - fVar16)) +
             fVar34 * ((fVar17 - fVar18) * fVar40 - fVar37 * (fVar13 - fVar14)) +
             fVar35 * (fVar37 * (fVar15 - fVar16) - fVar38 * (fVar17 - fVar18))) {
    bVar43 = 0;
  }
  else {
    bVar43 = 2;
  }
  if (0.0 <= fVar29 * ((fVar3 - fVar4) * (fVar19 - fVar20) - (fVar1 - fVar2) * (fVar21 - fVar22)) +
             fVar34 * ((fVar23 - fVar24) * (fVar1 - fVar2) - (fVar5 - fVar6) * (fVar19 - fVar20)) +
             fVar35 * ((fVar5 - fVar6) * (fVar21 - fVar22) - (fVar3 - fVar4) * (fVar23 - fVar24))) {
    bVar41 = 0;
  }
  else {
    bVar41 = 4;
  }
  return ((~(bVar41 | bVar43 |
            (fVar36 * (fVar7 - fVar8) - (fVar9 - fVar10) * fVar28) * fVar29 +
            ((fVar11 - fVar12) * fVar28 - fVar39 * (fVar7 - fVar8)) * fVar34 +
            fVar35 * ((fVar9 - fVar10) * fVar39 - (fVar11 - fVar12) * fVar36) < 0.0) & 7) != 0) +
         '\x11';
}

