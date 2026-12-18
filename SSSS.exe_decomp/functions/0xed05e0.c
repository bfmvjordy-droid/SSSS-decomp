// rea decompile_all
// name: FUN_00ed05e0
// address: 0xed05e0
// body: available
// range: 0xed05e0-0xed0944 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ed05e0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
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
  float *pfVar20;
  int *in_ECX;
  int *piVar21;
  float *pfVar22;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  piVar21 = &DAT_019eff00;
  in_ECX[8] = 0;
  pfVar22 = (float *)(param_1 + 8);
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  fVar19 = _DAT_01b05620;
  fVar18 = _DAT_01b05610;
  fVar17 = DAT_01b05600;
  do {
    iVar5 = *in_ECX;
    if (iVar5 == 0) {
      fVar1 = pfVar22[-1];
      fVar2 = *pfVar22;
    }
    else if (iVar5 == 1) {
      fVar1 = *pfVar22;
      fVar2 = pfVar22[-2];
    }
    else {
      fVar1 = pfVar22[-2];
      fVar2 = pfVar22[-1];
    }
    pfVar20 = (float *)(*piVar21 * 0x10 + param_1);
    if (iVar5 == 0) {
      fVar3 = pfVar20[1];
      fVar4 = pfVar20[2];
    }
    else if (iVar5 == 1) {
      fVar3 = pfVar20[2];
      fVar4 = *pfVar20;
    }
    else {
      fVar3 = *pfVar20;
      fVar4 = pfVar20[1];
    }
    fVar6 = fVar3 - fVar1;
    fVar12 = fVar4 - fVar2;
    fVar7 = fVar1 * fVar1;
    fVar10 = fVar2 * fVar2;
    fVar11 = fVar10 * fVar2;
    fVar14 = fVar3 * fVar3;
    fVar13 = fVar4 * fVar4;
    fVar8 = fVar3 * fVar17 * fVar1;
    fVar15 = fVar14 * fVar18 + fVar8 + fVar7;
    fVar16 = fVar8 + fVar14 + fVar7 * fVar18;
    in_ECX[1] = (int)((fVar3 + fVar1) * fVar12 + (float)in_ECX[1]);
    fVar8 = (fVar3 + fVar1) * fVar3 + fVar7;
    fVar9 = fVar8 * fVar3 + fVar7 * fVar1;
    in_ECX[8] = (int)(fVar8 * fVar12 + (float)in_ECX[8]);
    in_ECX[9] = (int)(fVar9 * fVar12 + (float)in_ECX[9]);
    in_ECX[10] = (int)((fVar9 * fVar3 + fVar7 * fVar7) * fVar12 + (float)in_ECX[10]);
    in_ECX[0xb] = (int)(fVar17 * fVar12 + (float)in_ECX[0xb]);
    fVar8 = (fVar2 + fVar4) * fVar4 + fVar10;
    fVar9 = fVar8 * fVar4 + fVar11;
    in_ECX[0xc] = (int)(fVar8 * fVar6 + (float)in_ECX[0xc]);
    in_ECX[0xd] = (int)(fVar9 * fVar6 + (float)in_ECX[0xd]);
    in_ECX[0xe] = (int)((fVar4 * fVar9 + fVar10 * fVar10) * fVar6 + (float)in_ECX[0xe]);
    in_ECX[0xf] = (int)(fVar6 * fVar17 + (float)in_ECX[0xf]);
    in_ECX[2] = (int)((fVar2 * fVar16 + fVar4 * fVar15) * fVar12 + (float)in_ECX[2]);
    in_ECX[3] = (int)(((fVar7 * fVar1 * fVar19 + fVar16 * fVar3) * fVar2 +
                      (fVar15 * fVar1 + fVar14 * fVar3 * fVar19) * fVar4) * fVar12 +
                     (float)in_ECX[3]);
    piVar21 = piVar21 + 1;
    pfVar22 = pfVar22 + 4;
    in_ECX[4] = (int)(((fVar13 * fVar4 * fVar19 + fVar13 * fVar18 * fVar2 + fVar4 * fVar17 * fVar10
                       + fVar11) * fVar3 +
                      (fVar4 * fVar18 * fVar10 + fVar13 * fVar17 * fVar2 + fVar13 * fVar4 +
                      fVar19 * fVar11) * fVar1) * fVar6 + (float)in_ECX[4]);
  } while ((int)piVar21 < 0x19eff0c);
  in_ECX[1] = (int)(_DAT_01b056e0 * (float)in_ECX[1]);
  in_ECX[8] = (int)((float)in_ECX[8] * 0.16666667);
  in_ECX[9] = (int)((float)in_ECX[9] * 0.083333336);
  in_ECX[10] = (int)((float)in_ECX[10] * 0.05);
  in_ECX[0xb] = (int)((float)in_ECX[0xb] + (float)in_ECX[0xb]);
  in_ECX[0xc] = (int)((float)in_ECX[0xc] * -0.16666667);
  in_ECX[0xd] = (int)((float)in_ECX[0xd] * -0.083333336);
  in_ECX[0xe] = (int)((float)in_ECX[0xe] * -0.05);
  in_ECX[0xf] = (int)((float)in_ECX[0xf] * -2.0);
  in_ECX[2] = (int)((float)in_ECX[2] * 0.041666668);
  in_ECX[3] = (int)((float)in_ECX[3] * 0.016666668);
  in_ECX[4] = (int)((float)in_ECX[4] * -0.016666668);
  return;
}

