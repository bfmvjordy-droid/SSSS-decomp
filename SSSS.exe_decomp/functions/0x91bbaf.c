// rea decompile_all
// name: FUN_0091bbaf
// address: 0x91bbaf
// body: available
// range: 0x91bbaf-0x91bd78 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091bbaf(float *param_1,int param_2,float param_3,uint param_4,int param_5,
                 undefined4 *param_6)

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
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  int local_30;
  
  fVar1 = param_1[2];
  fVar2 = param_1[3];
  fVar3 = param_1[4];
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar15 = fVar2 - fVar4 * fVar1;
  fVar14 = fVar3 - fVar2 * fVar4;
  fVar13 = fVar4 * fVar4 - fVar5;
  if (param_3 != 0.0) {
    param_5 = param_5 - (int)param_6;
    local_30 = (int)param_3;
    pfVar17 = (float *)(param_2 + 8);
    while( true ) {
      fVar6 = pfVar17[-2];
      pfVar19 = *(float **)(param_5 + (int)param_6);
      pfVar21 = (float *)*param_6;
      uVar22 = 0;
      fVar7 = *pfVar17;
      param_3 = pfVar17[1];
      param_1 = (float *)pfVar17[-1];
      if ((param_4 & 0xfffffffc) != 0) {
        iVar23 = ((param_4 & 0xfffffffc) - 1 >> 2) + 1;
        uVar22 = iVar23 * 4;
        pfVar18 = pfVar19;
        pfVar20 = pfVar21;
        fVar11 = fVar6;
        do {
          fVar8 = *pfVar18;
          pfVar19 = pfVar18 + 4;
          fVar9 = pfVar18[1];
          fVar6 = pfVar18[2];
          fVar10 = pfVar18[3];
          fVar12 = (((float)param_1 * fVar2 + fVar8 * fVar1 + fVar11 * fVar3) - param_3 * fVar4) -
                   fVar7 * fVar5;
          fVar11 = param_3 * fVar13 +
                   (((float)param_1 * fVar14 + fVar9 * fVar1 + fVar15 * fVar8) -
                   (fVar11 * fVar3 - fVar7 * fVar5) * fVar4);
          fVar16 = fVar12 * fVar5;
          fVar7 = ((fVar6 * fVar1 + fVar9 * fVar2 + fVar8 * fVar3) - fVar11 * fVar4) - fVar16;
          param_3 = fVar13 * fVar11 +
                    ((fVar9 * fVar14 + fVar10 * fVar1 + fVar6 * fVar15) -
                    (fVar8 * fVar3 - fVar16) * fVar4);
          *pfVar20 = fVar12;
          pfVar21 = pfVar20 + 4;
          pfVar20[1] = fVar11;
          pfVar20[2] = fVar7;
          pfVar20[3] = param_3;
          iVar23 = iVar23 + -1;
          pfVar18 = pfVar19;
          pfVar20 = pfVar21;
          fVar11 = fVar6;
          param_1 = (float *)fVar10;
        } while (iVar23 != 0);
      }
      if (uVar22 < param_4) {
        iVar23 = param_4 - uVar22;
        fVar11 = (float)param_1;
        do {
          param_1 = (float *)fVar11;
          fVar11 = *pfVar19;
          pfVar19 = pfVar19 + 1;
          *pfVar21 = param_3;
          pfVar21 = pfVar21 + 1;
          iVar23 = iVar23 + -1;
        } while (iVar23 != 0);
        fVar6 = (float)param_1;
        fVar7 = param_3;
        param_1 = (float *)fVar11;
      }
      param_6 = param_6 + 1;
      pfVar17[-2] = fVar6;
      pfVar17[-1] = (float)param_1;
      *pfVar17 = fVar7;
      local_30 = local_30 + -1;
      pfVar17[1] = param_3;
      if (local_30 == 0) break;
      pfVar17 = pfVar17 + 4;
    }
  }
  return;
}

