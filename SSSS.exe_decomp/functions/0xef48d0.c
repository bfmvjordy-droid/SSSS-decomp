// rea decompile_all
// name: FUN_00ef48d0
// address: 0xef48d0
// body: available
// range: 0xef48d0-0xef4e7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef48d0(int param_1,int param_2,int param_3,int param_4,int param_5,float *param_6)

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
  float *pfVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  int iVar34;
  int iVar35;
  int local_78;
  
  param_5 = *(int *)(param_4 + 4 + param_1 * 4) + param_5;
  fVar1 = *(float *)(param_5 + 0x3c);
  fVar2 = *(float *)(param_5 + 0x30);
  fVar3 = *(float *)(param_5 + 0x34);
  fVar4 = *(float *)(param_5 + 0x38);
  pfVar32 = (float *)((param_1 * 9 + 6) * 0x10 + param_2);
  pfVar30 = (float *)(param_2 + param_1 * 0x90);
  local_78 = 3;
  pfVar31 = pfVar30 + 0x2a;
  pfVar33 = param_6;
  do {
    fVar29 = DAT_01b055e0;
    fVar5 = pfVar31[-6];
    fVar6 = *pfVar32;
    fVar7 = pfVar31[-5];
    fVar8 = pfVar32[1];
    fVar9 = pfVar32[2];
    fVar10 = pfVar31[-4];
    fVar11 = pfVar31[-2];
    fVar12 = pfVar32[8];
    fVar13 = pfVar31[-1];
    fVar14 = pfVar32[9];
    fVar15 = *pfVar31;
    fVar16 = pfVar32[10];
    fVar17 = pfVar31[-6];
    fVar18 = pfVar30[0xc];
    fVar19 = pfVar30[0xd];
    fVar20 = pfVar31[-5];
    fVar21 = pfVar30[0xe];
    fVar22 = pfVar31[-4];
    fVar23 = pfVar30[0x14];
    fVar24 = pfVar31[-2];
    fVar25 = pfVar31[-1];
    fVar26 = pfVar30[0x15];
    fVar27 = *pfVar31;
    fVar28 = pfVar30[0x16];
    local_78 = local_78 + -1;
    *pfVar33 = (fVar3 * pfVar31[-1] * pfVar30[9] - pfVar30[1] * pfVar31[-5] * fVar1) +
               (fVar2 * pfVar31[-2] * pfVar30[8] - *pfVar30 * pfVar31[-6] * fVar1) +
               (*pfVar31 * pfVar30[10] * fVar4 - pfVar30[2] * pfVar31[-4] * fVar1);
    pfVar33[1] = (fVar3 * fVar25 * fVar26 - fVar1 * fVar19 * fVar20) +
                 (fVar2 * fVar23 * fVar24 - fVar17 * fVar18 * fVar1) +
                 (fVar27 * fVar28 * fVar4 - fVar1 * fVar21 * fVar22);
    pfVar33[2] = (fVar2 * fVar11 * fVar12 - fVar1 * fVar5 * fVar6) +
                 (fVar3 * fVar13 * fVar14 - fVar7 * fVar8 * fVar1) +
                 (fVar15 * fVar16 * fVar4 - fVar1 * fVar9 * fVar10);
    pfVar33[3] = fVar29;
    pfVar31 = pfVar31 + 0xc;
    pfVar33 = pfVar33 + 4;
  } while (local_78 != 0);
  param_3 = param_1 * 0x60 + param_3;
  iVar35 = 3;
  pfVar31 = (float *)(param_3 + 0x68);
  pfVar33 = param_6 + 0x24;
  do {
    fVar16 = DAT_01b055e0;
    fVar1 = *(float *)(param_3 + 0x50);
    fVar5 = pfVar31[-2];
    iVar35 = iVar35 + -1;
    fVar6 = *(float *)(param_3 + 0x54);
    fVar7 = pfVar31[-1];
    fVar8 = *(float *)(param_3 + 0x58);
    fVar9 = *pfVar31;
    fVar10 = *(float *)(param_3 + 0x30);
    fVar11 = pfVar31[-2];
    fVar12 = pfVar31[-1];
    fVar13 = *(float *)(param_3 + 0x34);
    fVar14 = *pfVar31;
    fVar15 = *(float *)(param_3 + 0x38);
    *pfVar33 = pfVar31[-2] * *(float *)(param_3 + 0x10) * fVar2 +
               pfVar31[-1] * *(float *)(param_3 + 0x14) * fVar3 +
               *pfVar31 * *(float *)(param_3 + 0x18) * fVar4;
    pfVar33[1] = fVar12 * fVar13 * fVar3 + fVar10 * fVar11 * fVar2 + fVar14 * fVar15 * fVar4;
    pfVar33[2] = fVar8 * fVar9 * fVar4 + fVar6 * fVar7 * fVar3 + fVar2 * fVar1 * fVar5;
    pfVar33[3] = fVar16;
    pfVar31 = pfVar31 + 8;
    pfVar33 = pfVar33 + 4;
  } while (iVar35 != 0);
  pfVar31 = (float *)(param_3 + 0x68);
  pfVar33 = param_6 + 0xc;
  iVar35 = 3;
  do {
    iVar34 = iVar35;
    fVar16 = DAT_01b055e0;
    fVar1 = pfVar30[0x20];
    fVar5 = pfVar31[-2];
    iVar35 = iVar34 + -1;
    fVar6 = pfVar30[0x21];
    fVar7 = pfVar31[-1];
    fVar8 = pfVar30[0x22];
    fVar9 = *pfVar31;
    fVar10 = pfVar30[0x14];
    fVar11 = pfVar31[-2];
    fVar12 = pfVar30[0x15];
    fVar13 = pfVar31[-1];
    fVar14 = pfVar30[0x16];
    fVar15 = *pfVar31;
    *pfVar33 = pfVar30[8] * pfVar31[-2] * fVar2 + pfVar30[9] * pfVar31[-1] * fVar3 +
               pfVar30[10] * *pfVar31 * fVar4;
    pfVar33[1] = fVar12 * fVar13 * fVar3 + fVar10 * fVar11 * fVar2 + fVar14 * fVar15 * fVar4;
    pfVar33[2] = fVar8 * fVar9 * fVar4 + fVar6 * fVar7 * fVar3 + fVar2 * fVar1 * fVar5;
    pfVar33[3] = fVar16;
    pfVar31 = pfVar31 + 8;
    pfVar33 = pfVar33 + 4;
  } while (iVar35 != 0);
  iVar34 = iVar34 + 2;
  pfVar31 = pfVar30 + 0x2a;
  pfVar33 = param_6 + 0x18;
  do {
    fVar16 = DAT_01b055e0;
    fVar1 = *(float *)(param_3 + 0x50);
    fVar5 = pfVar31[-2];
    iVar34 = iVar34 + -1;
    fVar6 = *(float *)(param_3 + 0x54);
    fVar7 = pfVar31[-1];
    fVar8 = *(float *)(param_3 + 0x58);
    fVar9 = *pfVar31;
    fVar10 = pfVar31[-2];
    fVar11 = *(float *)(param_3 + 0x30);
    fVar12 = pfVar31[-1];
    fVar13 = *(float *)(param_3 + 0x34);
    fVar14 = *pfVar31;
    fVar15 = *(float *)(param_3 + 0x38);
    *pfVar33 = fVar3 * pfVar31[-1] * *(float *)(param_3 + 0x14) +
               pfVar31[-2] * *(float *)(param_3 + 0x10) * fVar2 +
               *pfVar31 * *(float *)(param_3 + 0x18) * fVar4;
    pfVar33[1] = fVar3 * fVar12 * fVar13 + fVar10 * fVar11 * fVar2 + fVar14 * fVar15 * fVar4;
    pfVar33[2] = fVar8 * fVar9 * fVar4 + fVar3 * fVar6 * fVar7 + fVar2 * fVar1 * fVar5;
    pfVar33[3] = fVar16;
    pfVar31 = pfVar31 + 0xc;
    pfVar33 = pfVar33 + 4;
  } while (iVar34 != 0);
  return;
}

