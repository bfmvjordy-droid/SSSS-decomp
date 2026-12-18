// rea decompile_all
// name: FUN_009169d5
// address: 0x9169d5
// body: available
// range: 0x9169d5-0x916be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009169d5(uint param_1,float param_2,float param_3,int param_4,int param_5,float *param_6)

{
  float *pfVar1;
  int iVar2;
  undefined1 auVar3 [16];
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
  int in_EAX;
  float *pfVar23;
  int in_ECX;
  int iVar24;
  float *pfVar25;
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
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  uint local_18;
  
  fVar4 = (float)in_ECX;
  if (in_ECX < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar4 = fVar4 * 0.15915494;
  local_18 = 0;
  local_30 = 0.0;
  fStack_2c = 1.0;
  fStack_28 = 2.0;
  fStack_24 = 3.0;
  if (param_1 != 0) {
    iVar2 = (int)param_6 - in_EAX;
    pfVar25 = (float *)(in_EAX + 0x10);
    param_5 = param_5 - (int)param_6;
    do {
      iVar24 = (local_18 + 4 >> 2) * 0x20;
      pfVar1 = (float *)(param_4 + 0x10 + iVar24);
      fVar9 = *pfVar1;
      fVar10 = pfVar1[1];
      fVar11 = pfVar1[2];
      fVar12 = pfVar1[3];
      pfVar1 = (float *)(param_4 + iVar24);
      fVar13 = *pfVar1;
      fVar14 = pfVar1[1];
      fVar15 = pfVar1[2];
      fVar16 = pfVar1[3];
      fVar28 = pfVar25[-4];
      fVar31 = pfVar25[-3];
      fVar32 = pfVar25[-2];
      fVar39 = pfVar25[-1];
      iVar24 = (local_18 >> 2) * 0x20;
      pfVar1 = (float *)(iVar24 + param_4);
      fVar17 = *pfVar1;
      fVar18 = pfVar1[1];
      fVar19 = pfVar1[2];
      fVar20 = pfVar1[3];
      pfVar1 = (float *)(iVar24 + 0x10 + param_4);
      fVar5 = *pfVar1;
      fVar6 = pfVar1[1];
      fVar7 = pfVar1[2];
      fVar8 = pfVar1[3];
      fVar36 = *pfVar25;
      fVar41 = pfVar25[1];
      fVar21 = pfVar25[2];
      fVar22 = pfVar25[3];
      fVar26 = fVar5;
      fVar29 = fVar6;
      fVar33 = fVar7;
      fVar37 = fVar8;
      FUN_00921e8a();
      fVar27 = fVar9;
      fVar30 = fVar10;
      fVar34 = fVar11;
      fVar38 = fVar12;
      FUN_00921e8a();
      fVar28 = (fVar26 - fVar28) - local_30 * param_2;
      fVar31 = (fVar29 - fVar31) - fStack_2c * param_2;
      fVar35 = (fVar33 - fVar32) - fStack_28 * param_2;
      fVar39 = (fVar37 - fVar39) - fStack_24 * param_2;
      FUN_0091647e();
      fVar28 = fVar28 * fVar4 + local_30;
      fVar32 = fVar31 * fVar4 + fStack_2c;
      fVar35 = fVar35 * fVar4 + fStack_28;
      fVar40 = fVar39 * fVar4 + fStack_24;
      fVar42 = local_30 + 4.0;
      fVar46 = fStack_2c + 4.0;
      fVar47 = fStack_28 + 4.0;
      fVar48 = fStack_24 + 4.0;
      fVar31 = (fVar27 - fVar36) - fVar42 * param_2;
      fVar39 = (fVar30 - fVar41) - fVar46 * param_2;
      fVar36 = (fVar34 - fVar21) - fVar47 * param_2;
      fVar41 = (fVar38 - fVar22) - fVar48 * param_2;
      FUN_0091647e();
      local_30 = fVar42 + 4.0;
      fStack_2c = fVar46 + 4.0;
      fStack_28 = fVar47 + 4.0;
      fStack_24 = fVar48 + 4.0;
      local_18 = local_18 + 8;
      auVar43._0_4_ = fVar17 * fVar17;
      auVar43._4_4_ = fVar18 * fVar18;
      auVar43._8_4_ = fVar19 * fVar19;
      auVar43._12_4_ = fVar20 * fVar20;
      auVar44._4_4_ = fVar6 * fVar6 + auVar43._4_4_;
      auVar44._0_4_ = fVar5 * fVar5 + auVar43._0_4_;
      auVar44._8_4_ = fVar7 * fVar7 + auVar43._8_4_;
      auVar44._12_4_ = fVar8 * fVar8 + auVar43._12_4_;
      auVar44 = sqrtps(auVar43,auVar44);
      pfVar1 = (float *)(param_5 + (int)param_6);
      *pfVar1 = auVar44._0_4_ * 2.0;
      pfVar1[1] = auVar44._4_4_ * 2.0;
      pfVar1[2] = auVar44._8_4_ * 2.0;
      pfVar1[3] = auVar44._12_4_ * 2.0;
      auVar45._0_4_ = fVar13 * fVar13;
      auVar45._4_4_ = fVar14 * fVar14;
      auVar45._8_4_ = fVar15 * fVar15;
      auVar45._12_4_ = fVar16 * fVar16;
      pfVar23 = (float *)(iVar2 + (int)pfVar25);
      auVar3._4_4_ = fVar10 * fVar10 + auVar45._4_4_;
      auVar3._0_4_ = fVar9 * fVar9 + auVar45._0_4_;
      auVar3._8_4_ = fVar11 * fVar11 + auVar45._8_4_;
      auVar3._12_4_ = fVar12 * fVar12 + auVar45._12_4_;
      auVar44 = sqrtps(auVar45,auVar3);
      pfVar1 = (float *)((int)pfVar23 + param_5);
      *pfVar1 = auVar44._0_4_ * 2.0;
      pfVar1[1] = auVar44._4_4_ * 2.0;
      pfVar1[2] = auVar44._8_4_ * 2.0;
      pfVar1[3] = auVar44._12_4_ * 2.0;
      *param_6 = fVar28 * param_3;
      param_6[1] = fVar32 * param_3;
      param_6[2] = fVar35 * param_3;
      param_6[3] = fVar40 * param_3;
      *pfVar23 = (fVar31 * fVar4 + fVar42) * param_3;
      pfVar23[1] = (fVar39 * fVar4 + fVar46) * param_3;
      pfVar23[2] = (fVar36 * fVar4 + fVar47) * param_3;
      pfVar23[3] = (fVar41 * fVar4 + fVar48) * param_3;
      pfVar25[-4] = fVar26;
      pfVar25[-3] = fVar29;
      pfVar25[-2] = fVar33;
      pfVar25[-1] = fVar37;
      *pfVar25 = fVar27;
      pfVar25[1] = fVar30;
      pfVar25[2] = fVar34;
      pfVar25[3] = fVar38;
      param_6 = param_6 + 8;
      pfVar25 = pfVar25 + 8;
    } while (local_18 < param_1);
  }
  return;
}

