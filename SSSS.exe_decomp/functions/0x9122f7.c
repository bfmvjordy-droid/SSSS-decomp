// rea decompile_all
// name: FUN_009122f7
// address: 0x9122f7
// body: available
// range: 0x9122f7-0x9123ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009122f7(int param_1,int param_2,int param_3,float param_4,float param_5)

{
  float *pfVar1;
  float *pfVar2;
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
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  FUN_009241a6(param_2,param_3 << 2);
  FUN_009241a6(param_1,param_3 << 2);
  fVar22 = (float)param_3;
  if (param_3 < 0) {
    fVar22 = fVar22 + 4.2949673e+09;
  }
  fVar22 = (param_5 - param_4) / fVar22;
  fVar21 = fVar22 * 4.0;
  fVar23 = param_4 - fVar22 * -2.0;
  fVar20 = param_4 + fVar22;
  fVar22 = param_4 - fVar22 * -3.0;
  if (param_3 != 0) {
    pfVar13 = (float *)(param_2 + 0x20);
    pfVar14 = (float *)(param_1 + 0x20);
    iVar15 = (param_3 - 1U >> 4) + 1;
    do {
      fVar3 = pfVar13[-7];
      fVar4 = pfVar13[-6];
      fVar5 = pfVar13[-5];
      fVar6 = pfVar13[-4];
      fVar7 = pfVar13[-3];
      fVar8 = pfVar13[-2];
      fVar9 = pfVar13[-1];
      pfVar1 = (float *)((param_1 - param_2) + -0x20 + (int)pfVar13);
      fVar16 = pfVar1[1];
      fVar17 = pfVar1[2];
      fVar18 = pfVar1[3];
      fVar19 = pfVar14[-4];
      fVar10 = pfVar14[-3];
      fVar11 = pfVar14[-2];
      fVar12 = pfVar14[-1];
      pfVar2 = (float *)((param_1 - param_2) + -0x20 + (int)pfVar13);
      *pfVar2 = pfVar13[-8] * param_4 + *pfVar1;
      pfVar2[1] = fVar3 * fVar20 + fVar16;
      pfVar2[2] = fVar4 * fVar23 + fVar17;
      pfVar2[3] = fVar5 * fVar22 + fVar18;
      pfVar14[-4] = fVar6 * (param_4 + fVar21) + fVar19;
      pfVar14[-3] = fVar7 * (fVar20 + fVar21) + fVar10;
      pfVar14[-2] = fVar8 * (fVar23 + fVar21) + fVar11;
      pfVar14[-1] = fVar9 * (fVar22 + fVar21) + fVar12;
      fVar3 = pfVar13[1];
      fVar4 = pfVar13[2];
      fVar5 = pfVar13[3];
      fVar6 = pfVar13[4];
      fVar7 = pfVar13[5];
      fVar8 = pfVar13[6];
      fVar9 = pfVar13[7];
      fVar16 = param_4 + fVar21 + fVar21;
      fVar17 = fVar20 + fVar21 + fVar21;
      fVar18 = fVar23 + fVar21 + fVar21;
      fVar19 = fVar22 + fVar21 + fVar21;
      param_4 = fVar16 + fVar21;
      fVar20 = fVar17 + fVar21;
      fVar23 = fVar18 + fVar21;
      fVar22 = fVar19 + fVar21;
      *pfVar14 = *pfVar13 * fVar16 + *pfVar14;
      pfVar14[1] = fVar3 * fVar17 + pfVar14[1];
      pfVar14[2] = fVar4 * fVar18 + pfVar14[2];
      pfVar14[3] = fVar5 * fVar19 + pfVar14[3];
      pfVar14[4] = fVar6 * param_4 + pfVar14[4];
      pfVar14[5] = fVar7 * fVar20 + pfVar14[5];
      pfVar14[6] = fVar8 * fVar23 + pfVar14[6];
      pfVar14[7] = fVar9 * fVar22 + pfVar14[7];
      pfVar13 = pfVar13 + 0x10;
      pfVar14 = pfVar14 + 0x10;
      iVar15 = iVar15 + -1;
      param_4 = param_4 + fVar21;
      fVar20 = fVar20 + fVar21;
      fVar23 = fVar23 + fVar21;
      fVar22 = fVar22 + fVar21;
    } while (iVar15 != 0);
  }
  return;
}

