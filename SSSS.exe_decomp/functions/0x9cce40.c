// rea decompile_all
// name: FUN_009cce40
// address: 0x9cce40
// body: available
// range: 0x9cce40-0x9cd18d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009cce40(float *param_1,float *param_2,int param_3)

{
  int iVar1;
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
  float fVar12;
  float fVar13;
  float fVar14;
  float *in_ECX;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  uint uVar18;
  int local_a8;
  float local_a0 [11];
  float local_74;
  float local_70 [11];
  float local_44;
  float local_40 [15];
  
  pfVar16 = in_ECX;
  pfVar17 = local_40;
  for (iVar15 = 0xc; iVar15 != 0; iVar15 = iVar15 + -1) {
    *pfVar17 = *pfVar16;
    pfVar16 = pfVar16 + 1;
    pfVar17 = pfVar17 + 1;
  }
  *param_1 = DAT_01b05790;
  param_1[1] = DAT_01b05794;
  param_1[2] = DAT_01b05798;
  param_1[3] = DAT_01b0579c;
  param_1[4] = DAT_01b057a0;
  param_1[5] = DAT_01b057a4;
  param_1[6] = DAT_01b057a8;
  param_1[7] = DAT_01b057ac;
  param_1[8] = DAT_01b057b0;
  param_1[9] = DAT_01b057b4;
  param_1[10] = DAT_01b057b8;
  param_1[0xb] = DAT_01b057bc;
  fVar3 = in_ECX[1];
  fVar4 = *in_ECX;
  fVar5 = in_ECX[2];
  fVar6 = in_ECX[5];
  fVar7 = in_ECX[4];
  fVar8 = in_ECX[6];
  fVar9 = in_ECX[9];
  fVar10 = in_ECX[8];
  fVar11 = in_ECX[10];
  local_a8 = 0;
  if (0 < param_3) {
    do {
      iVar15 = 1;
      fVar12 = ABS(local_40[4]);
      fVar14 = ABS(local_40[9]);
      if (fVar12 < ABS(local_40[8])) {
        iVar15 = 2;
        fVar12 = ABS(local_40[8]);
      }
      if (fVar14 <= fVar12) {
        fVar13 = fVar12;
      }
      else {
        iVar15 = 2;
        fVar13 = fVar14;
      }
      uVar18 = (uint)(fVar12 < fVar14);
      if (fVar13 * fVar13 <
          (fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9 +
          fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5 +
          fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6) * 1.4210855e-14) break;
      iVar1 = uVar18 + iVar15 * 4;
      fVar12 = (local_40[iVar15 * 5] - local_40[uVar18 * 5]) / (local_40[iVar1] + local_40[iVar1]);
      fVar14 = SQRT(fVar12 * fVar12 + 1.0);
      if (NAN(fVar12) || 0.0 < fVar12 == (fVar12 == 0.0)) {
        fVar12 = fVar12 - fVar14;
      }
      else {
        fVar12 = fVar14 + fVar12;
      }
      fVar12 = 1.0 / fVar12;
      local_a0[0] = DAT_01b05790;
      local_a0[1] = DAT_01b05794;
      local_a0[2] = DAT_01b05798;
      local_a0[3] = DAT_01b0579c;
      local_a0[4] = DAT_01b057a0;
      local_a0[5] = DAT_01b057a4;
      local_a0[6] = DAT_01b057a8;
      local_a0[7] = DAT_01b057ac;
      local_a0[8] = DAT_01b057b0;
      local_a0[9] = DAT_01b057b4;
      local_a0[10] = DAT_01b057b8;
      local_74 = DAT_01b057bc;
      iVar2 = iVar15 + uVar18 * 4;
      local_70[0] = DAT_01b05790;
      local_70[1] = DAT_01b05794;
      local_70[2] = DAT_01b05798;
      local_70[3] = DAT_01b0579c;
      local_70[4] = DAT_01b057a0;
      local_70[5] = DAT_01b057a4;
      local_70[6] = DAT_01b057a8;
      local_70[7] = DAT_01b057ac;
      local_70[8] = DAT_01b057b0;
      local_70[9] = DAT_01b057b4;
      local_70[10] = DAT_01b057b8;
      local_44 = DAT_01b057bc;
      fVar14 = 1.0 / SQRT(fVar12 * fVar12 + 1.0);
      fVar12 = fVar12 * fVar14;
      local_a0[uVar18 * 5] = fVar14;
      local_a0[iVar1] = fVar12;
      local_a0[iVar2] = -fVar12;
      local_a0[iVar15 * 5] = fVar14;
      local_70[uVar18 * 5] = fVar14;
      local_70[iVar1] = -fVar12;
      local_70[iVar2] = fVar12;
      local_70[iVar15 * 5] = fVar14;
      FUN_009cc540(local_a0);
      FUN_009cc2f0(local_70,local_40);
      FUN_009cc540(local_a0);
      local_a8 = local_a8 + 1;
    } while (local_a8 < param_3);
  }
  *param_2 = local_40[0];
  param_2[1] = local_40[5];
  param_2[2] = local_40[10];
  param_2[3] = local_40[10];
  return;
}

