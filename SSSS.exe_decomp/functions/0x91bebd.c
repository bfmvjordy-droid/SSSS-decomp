// rea decompile_all
// name: FUN_0091bebd
// address: 0x91bebd
// body: available
// range: 0x91bebd-0x91c10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091bebd(float *param_1,int param_2,int param_3,uint param_4,int param_5,int *param_6)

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
  float *pfVar39;
  float *pfVar40;
  float *pfVar41;
  int iVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fStack_d4;
  float fStack_b4;
  float local_40;
  float fStack_34;
  float local_30;
  float fStack_24;
  int local_18;
  
  fVar7 = param_1[0xc];
  fVar8 = param_1[0xd];
  fVar9 = param_1[0xe];
  fVar10 = param_1[0xf];
  fVar11 = param_1[8];
  fVar12 = param_1[9];
  fVar13 = param_1[10];
  fVar14 = param_1[0xb];
  fVar15 = param_1[4];
  fVar16 = param_1[5];
  fVar17 = param_1[6];
  fVar18 = param_1[7];
  fVar19 = *param_1;
  fVar20 = param_1[1];
  fVar21 = param_1[2];
  fVar22 = param_1[3];
  fVar23 = param_1[0x10];
  fVar24 = param_1[0x11];
  fVar25 = param_1[0x12];
  fVar26 = param_1[0x13];
  fVar27 = param_1[0x14];
  fVar28 = param_1[0x15];
  fVar29 = param_1[0x16];
  fVar30 = param_1[0x17];
  fVar31 = param_1[0x18];
  fVar32 = param_1[0x19];
  fVar33 = param_1[0x1a];
  fVar34 = param_1[0x1b];
  fVar35 = param_1[0x1c];
  fVar36 = param_1[0x1d];
  fVar37 = param_1[0x1e];
  fVar38 = param_1[0x1f];
  if (param_3 != 0) {
    param_5 = param_5 - (int)param_6;
    local_18 = param_3;
    pfVar39 = (float *)(param_2 + 8);
    while( true ) {
      fVar45 = pfVar39[-2];
      pfVar40 = *(float **)(param_5 + (int)param_6);
      pfVar41 = (float *)*param_6;
      fVar46 = pfVar39[-1];
      local_30 = *pfVar39;
      local_40 = pfVar39[1];
      if ((param_4 & 0xfffffff8) != 0) {
        iVar42 = ((param_4 & 0xfffffff8) - 1 >> 3) + 1;
        fStack_d4 = fVar46;
        fStack_b4 = fVar45;
        fStack_34 = local_40;
        fStack_24 = local_30;
        do {
          fVar1 = *pfVar40;
          fVar2 = pfVar40[1];
          fVar3 = pfVar40[2];
          fVar4 = pfVar40[3];
          fVar5 = pfVar40[4];
          fVar6 = pfVar40[5];
          fVar45 = pfVar40[6];
          fVar46 = pfVar40[7];
          fVar43 = fVar2 * fVar13 + fVar1 * fVar9 + fVar3 * fVar17 + fVar4 * fVar21 +
                   fStack_b4 * fVar25 + fStack_d4 * fVar29 + fStack_24 * fVar33 + fStack_34 * fVar37
          ;
          fVar44 = fVar2 * fVar14 + fVar1 * fVar10 + fVar3 * fVar18 + fVar4 * fVar22 +
                   fStack_b4 * fVar26 + fStack_d4 * fVar30 + fStack_24 * fVar34 + fStack_34 * fVar38
          ;
          local_30 = fVar6 * fVar13 + fVar5 * fVar9 + fVar45 * fVar17 + fVar46 * fVar21 +
                     fVar3 * fVar25 + fVar4 * fVar29 + fVar43 * fVar33 + fVar44 * fVar37;
          local_40 = fVar6 * fVar14 + fVar5 * fVar10 + fVar45 * fVar18 + fVar46 * fVar22 +
                     fVar3 * fVar26 + fVar4 * fVar30 + fVar43 * fVar34 + fVar44 * fVar38;
          *pfVar41 = fVar2 * fVar11 + fVar1 * fVar7 + fVar3 * fVar15 + fVar4 * fVar19 +
                     fStack_b4 * fVar23 + fStack_d4 * fVar27 + fStack_24 * fVar31 +
                     fStack_34 * fVar35;
          pfVar41[1] = fVar2 * fVar12 + fVar1 * fVar8 + fVar3 * fVar16 + fVar4 * fVar20 +
                       fStack_b4 * fVar24 + fStack_d4 * fVar28 + fStack_24 * fVar32 +
                       fStack_34 * fVar36;
          pfVar41[2] = fVar43;
          pfVar41[3] = fVar44;
          pfVar41[4] = fVar6 * fVar11 + fVar5 * fVar7 + fVar45 * fVar15 + fVar46 * fVar19 +
                       fVar3 * fVar23 + fVar4 * fVar27 + fVar43 * fVar31 + fVar44 * fVar35;
          pfVar41[5] = fVar6 * fVar12 + fVar5 * fVar8 + fVar45 * fVar16 + fVar46 * fVar20 +
                       fVar3 * fVar24 + fVar4 * fVar28 + fVar43 * fVar32 + fVar44 * fVar36;
          pfVar41[6] = local_30;
          pfVar41[7] = local_40;
          pfVar40 = pfVar40 + 8;
          pfVar41 = pfVar41 + 8;
          iVar42 = iVar42 + -1;
          fStack_d4 = fVar46;
          fStack_b4 = fVar45;
          fStack_34 = local_40;
          fStack_24 = local_30;
        } while (iVar42 != 0);
      }
      pfVar39[-2] = fVar45;
      param_6 = param_6 + 1;
      pfVar39[-1] = fVar46;
      *pfVar39 = local_30;
      local_18 = local_18 + -1;
      pfVar39[1] = local_40;
      if (local_18 == 0) break;
      pfVar39 = pfVar39 + 4;
    }
  }
  return;
}

