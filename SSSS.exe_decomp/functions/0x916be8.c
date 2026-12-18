// rea decompile_all
// name: FUN_00916be8
// address: 0x916be8
// body: available
// range: 0x916be8-0x916dc6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00916be8(uint param_1,float param_2,float param_3,int param_4,float *param_5,int param_6)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int in_EAX;
  float *pfVar12;
  int iVar13;
  int in_ECX;
  int iVar14;
  float *pfVar15;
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
  uint local_18;
  
  fVar3 = (float)in_ECX;
  if (in_ECX < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_18 = 0;
  fVar3 = (6.2831855 / fVar3) / param_3;
  if (param_1 != 0) {
    iVar2 = (int)param_5 - in_EAX;
    param_4 = param_4 - (int)param_5;
    pfVar15 = (float *)(in_EAX + 0x10);
    fVar18 = 0.0;
    fVar19 = 1.0;
    fVar20 = 2.0;
    fVar21 = 3.0;
    while( true ) {
      pfVar1 = (float *)(param_4 + (int)param_5);
      fVar4 = *pfVar1;
      fVar5 = pfVar1[1];
      fVar6 = pfVar1[2];
      fVar7 = pfVar1[3];
      pfVar12 = (float *)(iVar2 + (int)pfVar15);
      pfVar1 = (float *)((int)pfVar12 + param_4);
      fVar8 = *pfVar1;
      fVar9 = pfVar1[1];
      fVar10 = pfVar1[2];
      fVar11 = pfVar1[3];
      fVar40 = fVar18 + 4.0;
      fVar41 = fVar19 + 4.0;
      fVar42 = fVar20 + 4.0;
      fVar43 = fVar21 + 4.0;
      fVar24 = *pfVar12;
      fVar25 = pfVar12[1];
      fVar26 = pfVar12[2];
      fVar27 = pfVar12[3];
      fVar30 = *pfVar15;
      fVar31 = pfVar15[1];
      fVar32 = pfVar15[2];
      fVar33 = pfVar15[3];
      fVar16 = (*param_5 - fVar18 * param_3) * fVar3 + fVar18 * param_2 + pfVar15[-4];
      fVar22 = (param_5[1] - fVar19 * param_3) * fVar3 + fVar19 * param_2 + pfVar15[-3];
      fVar28 = (param_5[2] - fVar20 * param_3) * fVar3 + fVar20 * param_2 + pfVar15[-2];
      fVar34 = (param_5[3] - fVar21 * param_3) * fVar3 + fVar21 * param_2 + pfVar15[-1];
      FUN_0091647e();
      fVar17 = (fVar24 - fVar40 * param_3) * fVar3 + fVar40 * param_2 + fVar30;
      fVar23 = (fVar25 - fVar41 * param_3) * fVar3 + fVar41 * param_2 + fVar31;
      fVar29 = (fVar26 - fVar42 * param_3) * fVar3 + fVar42 * param_2 + fVar32;
      fVar35 = (fVar27 - fVar43 * param_3) * fVar3 + fVar43 * param_2 + fVar33;
      FUN_0091647e();
      fVar18 = fVar16;
      fVar24 = fVar22;
      fVar30 = fVar28;
      fVar36 = fVar34;
      FUN_00921e42();
      fVar19 = fVar17;
      fVar25 = fVar23;
      fVar31 = fVar29;
      fVar37 = fVar35;
      FUN_00921e42();
      fVar20 = fVar16;
      fVar26 = fVar22;
      fVar32 = fVar28;
      fVar38 = fVar34;
      FUN_00921df5();
      fVar21 = fVar17;
      fVar27 = fVar23;
      fVar33 = fVar29;
      fVar39 = fVar35;
      FUN_00921df5();
      pfVar15[-4] = fVar16;
      pfVar15[-3] = fVar22;
      pfVar15[-2] = fVar28;
      pfVar15[-1] = fVar34;
      *pfVar15 = fVar17;
      pfVar15[1] = fVar23;
      pfVar15[2] = fVar29;
      pfVar15[3] = fVar35;
      iVar13 = (local_18 >> 2) * 0x20;
      pfVar1 = (float *)(iVar13 + param_6);
      *pfVar1 = fVar18 * fVar4;
      pfVar1[1] = fVar24 * fVar5;
      pfVar1[2] = fVar30 * fVar6;
      pfVar1[3] = fVar36 * fVar7;
      iVar14 = (local_18 + 4 >> 2) * 0x20;
      pfVar1 = (float *)(param_6 + iVar14);
      *pfVar1 = fVar19 * fVar8;
      pfVar1[1] = fVar25 * fVar9;
      pfVar1[2] = fVar31 * fVar10;
      pfVar1[3] = fVar37 * fVar11;
      pfVar1 = (float *)(iVar13 + 0x10 + param_6);
      *pfVar1 = fVar20 * fVar4;
      pfVar1[1] = fVar26 * fVar5;
      pfVar1[2] = fVar32 * fVar6;
      pfVar1[3] = fVar38 * fVar7;
      param_5 = param_5 + 8;
      pfVar15 = pfVar15 + 8;
      pfVar1 = (float *)(param_6 + 0x10 + iVar14);
      *pfVar1 = fVar21 * fVar8;
      pfVar1[1] = fVar27 * fVar9;
      pfVar1[2] = fVar33 * fVar10;
      pfVar1[3] = fVar39 * fVar11;
      if (param_1 <= local_18 + 8) break;
      fVar18 = fVar40 + 4.0;
      fVar19 = fVar41 + 4.0;
      fVar20 = fVar42 + 4.0;
      fVar21 = fVar43 + 4.0;
      local_18 = local_18 + 8;
    }
  }
  return;
}

