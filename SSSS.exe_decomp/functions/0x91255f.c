// rea decompile_all
// name: FUN_0091255f
// address: 0x91255f
// body: available
// range: 0x91255f-0x91264c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091255f(int param_1,int param_2,int param_3,float param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_009241a6(param_2,param_3 << 2);
  FUN_009241a6(param_1,param_3 << 2);
  fVar18 = (float)param_3;
  if (param_3 < 0) {
    fVar18 = fVar18 + 4.2949673e+09;
  }
  fVar18 = (param_5 - param_4) / fVar18;
  fVar17 = fVar18 * 4.0;
  fVar19 = param_4 - fVar18 * -2.0;
  fVar16 = param_4 + fVar18;
  fVar18 = param_4 - fVar18 * -3.0;
  if (param_3 != 0) {
    pfVar9 = (float *)(param_1 + 0x20);
    pfVar11 = (float *)(param_2 + 0x20);
    iVar10 = (param_3 - 1U >> 4) + 1;
    do {
      pfVar1 = (float *)((param_2 - param_1) + -0x20 + (int)pfVar9);
      fVar2 = pfVar1[1];
      fVar3 = pfVar1[2];
      fVar4 = pfVar1[3];
      fVar5 = pfVar11[-4];
      fVar6 = pfVar11[-3];
      fVar7 = pfVar11[-2];
      fVar8 = pfVar11[-1];
      pfVar9[-8] = *pfVar1 * param_4;
      pfVar9[-7] = fVar2 * fVar16;
      pfVar9[-6] = fVar3 * fVar19;
      pfVar9[-5] = fVar4 * fVar18;
      pfVar9[-4] = fVar5 * (param_4 + fVar17);
      pfVar9[-3] = fVar6 * (fVar16 + fVar17);
      pfVar9[-2] = fVar7 * (fVar19 + fVar17);
      pfVar9[-1] = fVar8 * (fVar18 + fVar17);
      fVar2 = pfVar11[1];
      fVar3 = pfVar11[2];
      fVar4 = pfVar11[3];
      fVar5 = pfVar11[4];
      fVar6 = pfVar11[5];
      fVar7 = pfVar11[6];
      fVar8 = pfVar11[7];
      fVar12 = param_4 + fVar17 + fVar17;
      fVar13 = fVar16 + fVar17 + fVar17;
      fVar14 = fVar19 + fVar17 + fVar17;
      fVar15 = fVar18 + fVar17 + fVar17;
      param_4 = fVar12 + fVar17;
      fVar16 = fVar13 + fVar17;
      fVar19 = fVar14 + fVar17;
      fVar18 = fVar15 + fVar17;
      *pfVar9 = *pfVar11 * fVar12;
      pfVar9[1] = fVar2 * fVar13;
      pfVar9[2] = fVar3 * fVar14;
      pfVar9[3] = fVar4 * fVar15;
      pfVar9[4] = fVar5 * param_4;
      pfVar9[5] = fVar6 * fVar16;
      pfVar9[6] = fVar7 * fVar19;
      pfVar9[7] = fVar8 * fVar18;
      pfVar11 = pfVar11 + 0x10;
      pfVar9 = pfVar9 + 0x10;
      iVar10 = iVar10 + -1;
      param_4 = param_4 + fVar17;
      fVar16 = fVar16 + fVar17;
      fVar19 = fVar19 + fVar17;
      fVar18 = fVar18 + fVar17;
    } while (iVar10 != 0);
  }
  return;
}

