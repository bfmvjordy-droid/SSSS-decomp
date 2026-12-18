// rea decompile_all
// name: FUN_00ef4e80
// address: 0xef4e80
// body: available
// range: 0xef4e80-0xef54f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef4e80(int param_1,float *param_2,int param_3,int param_4,int param_5,int param_6,
                 float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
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
  float *pfVar40;
  int iVar41;
  float *pfVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  float *pfVar46;
  int local_c8;
  int local_c4;
  float *local_98;
  float *local_60;
  int local_5c;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar41 = *(int *)(param_5 + 4 + param_1 * 4) + param_6;
  pfVar44 = (float *)(param_4 + param_1 * 0x60);
  param_3 = param_1 * 0x90 + param_3;
  param_6 = *(int *)(param_5 + param_1 * 4) + param_6;
  local_c4 = 0;
  pfVar42 = (float *)(param_3 + 0x18);
  local_98 = param_7;
  pfVar40 = pfVar44 + 6;
  do {
    fVar9 = *(float *)(param_6 + 0x3c);
    fVar10 = *(float *)(iVar41 + 0x3c);
    fVar11 = *(float *)(param_6 + 0x30);
    fVar12 = *(float *)(param_6 + 0x34);
    local_5c = 3 - local_c4;
    fVar13 = *(float *)(param_6 + 0x38);
    fVar14 = *(float *)(iVar41 + 0x30);
    fVar15 = *(float *)(iVar41 + 0x34);
    fVar16 = *(float *)(iVar41 + 0x38);
    pfVar43 = pfVar42;
    pfVar45 = pfVar40;
    pfVar46 = local_98;
    local_60 = local_98 + 0x24;
    do {
      pfVar1 = pfVar43 + -6;
      pfVar2 = pfVar43 + -5;
      pfVar3 = pfVar43 + -4;
      pfVar4 = pfVar43 + -2;
      pfVar5 = pfVar43 + -1;
      fVar17 = *pfVar43;
      pfVar6 = pfVar43 + 2;
      pfVar7 = pfVar43 + 3;
      pfVar8 = pfVar43 + 4;
      pfVar43 = pfVar43 + 0xc;
      local_5c = local_5c + -1;
      fVar17 = pfVar42[-5] * *pfVar2 * fVar10 + pfVar42[-5] * *pfVar2 * fVar9 +
               fVar15 * *pfVar7 * pfVar42[3] + fVar12 * *pfVar5 * pfVar42[-1] +
               fVar10 * pfVar42[-6] * *pfVar1 + fVar9 * pfVar42[-6] * *pfVar1 +
               pfVar42[2] * *pfVar6 * fVar14 + fVar11 * pfVar42[-2] * *pfVar4 +
               pfVar42[-4] * *pfVar3 * fVar10 + pfVar42[-4] * *pfVar3 * fVar9 +
               fVar16 * *pfVar8 * pfVar42[4] + fVar17 * *pfVar42 * fVar13;
      *pfVar46 = fVar17;
      local_60[-0x24] = fVar17;
      fVar17 = fVar15 * pfVar45[-1] * pfVar40[-1] + fVar12 * pfVar40[-5] * pfVar45[-5] +
               fVar14 * pfVar40[-2] * pfVar45[-2] + pfVar40[-6] * pfVar45[-6] * fVar11 +
               fVar16 * *pfVar45 * *pfVar40 + fVar13 * pfVar40[-4] * pfVar45[-4];
      pfVar46[0x24] = fVar17;
      *local_60 = fVar17;
      pfVar45 = pfVar45 + 8;
      pfVar46 = pfVar46 + 4;
      local_60 = local_60 + 1;
    } while (local_5c != 0);
    local_c4 = local_c4 + 1;
    local_98 = local_98 + 5;
    pfVar40 = pfVar40 + 8;
    pfVar42 = pfVar42 + 0xc;
  } while (local_c4 < 3);
  fVar9 = param_2[1];
  fVar10 = *param_2;
  *param_7 = fVar10 + fVar9 * *param_7;
  param_7[5] = param_7[5] * fVar9 + fVar10;
  param_7[10] = fVar10 + fVar9 * param_7[10];
  fVar9 = param_2[3];
  fVar10 = param_2[2];
  pfVar43 = (float *)((param_1 * 3 + 2) * 0x20 + param_4);
  param_7[0x24] = fVar10 + fVar9 * param_7[0x24];
  param_7[0x29] = param_7[0x29] * fVar9 + fVar10;
  param_7[0x2e] = fVar10 + fVar9 * param_7[0x2e];
  fVar9 = *(float *)(param_6 + 0x30);
  fVar10 = *(float *)(param_6 + 0x34);
  fVar11 = *(float *)(param_6 + 0x38);
  fVar12 = *(float *)(iVar41 + 0x30);
  local_c8 = 3;
  fVar13 = *(float *)(iVar41 + 0x34);
  fVar14 = *(float *)(iVar41 + 0x38);
  pfVar40 = (float *)(param_3 + 0x28);
  pfVar42 = param_7 + 0x18;
  do {
    fVar39 = DAT_01b055e0;
    fVar15 = pfVar40[-6];
    fVar16 = *pfVar43;
    fVar17 = pfVar40[-5];
    fVar18 = pfVar43[1];
    fVar19 = pfVar43[2];
    fVar20 = pfVar40[-4];
    fVar21 = pfVar43[4];
    fVar22 = pfVar40[-2];
    fVar23 = pfVar40[-1];
    fVar24 = pfVar43[5];
    fVar25 = *pfVar40;
    fVar26 = pfVar43[6];
    fVar27 = pfVar44[8];
    fVar28 = pfVar40[-6];
    fVar29 = pfVar44[9];
    fVar30 = pfVar40[-5];
    fVar31 = pfVar44[10];
    fVar32 = pfVar40[-4];
    fVar33 = pfVar40[-2];
    fVar34 = pfVar44[0xc];
    fVar35 = pfVar40[-1];
    fVar36 = pfVar44[0xd];
    fVar37 = *pfVar40;
    fVar38 = pfVar44[0xe];
    local_c8 = local_c8 + -1;
    *pfVar42 = pfVar40[-1] * pfVar44[5] * fVar13 + pfVar44[1] * pfVar40[-5] * fVar10 +
               pfVar40[-2] * pfVar44[4] * fVar12 + *pfVar44 * pfVar40[-6] * fVar9 +
               *pfVar40 * pfVar44[6] * fVar14 + pfVar44[2] * pfVar40[-4] * fVar11;
    pfVar42[1] = fVar35 * fVar36 * fVar13 + fVar29 * fVar30 * fVar10 +
                 fVar27 * fVar28 * fVar9 + fVar33 * fVar34 * fVar12 +
                 fVar37 * fVar38 * fVar14 + fVar31 * fVar32 * fVar11;
    pfVar42[2] = fVar23 * fVar24 * fVar13 + fVar17 * fVar18 * fVar10 +
                 fVar12 * fVar21 * fVar22 + fVar15 * fVar16 * fVar9 +
                 fVar25 * fVar26 * fVar14 + fVar19 * fVar20 * fVar11;
    pfVar42[3] = fVar39;
    pfVar40 = pfVar40 + 0xc;
    pfVar42 = pfVar42 + 4;
  } while (local_c8 != 0);
  pfVar40 = param_7 + 0x18;
  pfVar42 = local_40;
  for (iVar41 = 0xc; iVar41 != 0; iVar41 = iVar41 + -1) {
    *pfVar42 = *pfVar40;
    pfVar40 = pfVar40 + 1;
    pfVar42 = pfVar42 + 1;
  }
  param_7[0xc] = local_40[0];
  param_7[0xd] = local_30;
  param_7[0xe] = local_20;
  param_7[0xf] = local_20;
  param_7[0x10] = local_40[1];
  param_7[0x11] = local_2c;
  param_7[0x12] = local_1c;
  param_7[0x13] = local_1c;
  param_7[0x14] = local_40[2];
  param_7[0x15] = local_28;
  param_7[0x16] = local_18;
  param_7[0x17] = local_18;
  return;
}

