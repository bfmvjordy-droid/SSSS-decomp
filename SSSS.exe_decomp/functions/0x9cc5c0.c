// rea decompile_all
// name: FUN_009cc5c0
// address: 0x9cc5c0
// body: available
// range: 0x9cc5c0-0x9cc96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009cc5c0(undefined4 *param_1,float *param_2,float *param_3,int param_4,float param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int local_a8;
  float local_a0 [11];
  float local_74;
  float local_70 [11];
  float local_44;
  float local_40 [15];
  
  pfVar9 = in_ECX;
  pfVar10 = local_40;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  *param_2 = DAT_01b05790;
  param_2[1] = DAT_01b05794;
  param_2[2] = DAT_01b05798;
  param_2[3] = DAT_01b0579c;
  param_2[4] = DAT_01b057a0;
  param_2[5] = DAT_01b057a4;
  param_2[6] = DAT_01b057a8;
  param_2[7] = DAT_01b057ac;
  param_2[8] = DAT_01b057b0;
  param_2[9] = DAT_01b057b4;
  param_2[10] = DAT_01b057b8;
  param_2[0xb] = DAT_01b057bc;
  local_a8 = 0;
  fVar6 = param_5 * param_5 *
          (in_ECX[10] * in_ECX[10] + in_ECX[8] * in_ECX[8] + in_ECX[9] * in_ECX[9] +
          *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1] + in_ECX[2] * in_ECX[2] +
          in_ECX[6] * in_ECX[6] + in_ECX[4] * in_ECX[4] + in_ECX[5] * in_ECX[5]);
  while( true ) {
    fVar5 = 1.0;
    fVar4 = 0.0;
    fVar3 = (local_40[9] * local_40[9] + local_40[8] * local_40[8] + local_40[4] * local_40[4]) *
            DAT_01b05600;
    if (((!NAN(fVar3) && !NAN(fVar6)) && fVar3 < fVar6 != (fVar3 == fVar6)) || (param_4 <= local_a8)
       ) break;
    iVar7 = 1;
    fVar3 = ABS(local_40[4]);
    if (fVar3 < ABS(local_40[8])) {
      iVar7 = 2;
      fVar3 = ABS(local_40[8]);
    }
    if (fVar3 < ABS(local_40[9])) {
      iVar7 = 2;
    }
    uVar8 = (uint)(fVar3 < ABS(local_40[9]));
    iVar1 = uVar8 + iVar7 * 4;
    fVar3 = local_40[iVar1];
    if (fVar3 != 0.0) {
      fVar4 = (local_40[iVar7 * 5] - local_40[uVar8 * 5]) / (fVar3 + fVar3);
      fVar5 = SQRT(fVar4 * fVar4 + 1.0);
      if (NAN(fVar4) || 0.0 < fVar4 == (fVar4 == 0.0)) {
        fVar4 = 1.0 / (fVar4 - fVar5);
        fVar5 = 1.0 / SQRT(fVar4 * fVar4 + 1.0);
        fVar4 = fVar4 * fVar5;
      }
      else {
        fVar4 = 1.0 / (fVar4 + fVar5);
        fVar5 = 1.0 / SQRT(fVar4 * fVar4 + 1.0);
        fVar4 = fVar4 * fVar5;
      }
    }
    local_a0[2] = DAT_01b05798;
    local_a0[3] = DAT_01b0579c;
    local_a0[4] = DAT_01b057a0;
    local_a0[5] = DAT_01b057a4;
    local_a0[6] = DAT_01b057a8;
    local_a0[0] = DAT_01b05790;
    local_70[0] = DAT_01b05790;
    local_a0[7] = DAT_01b057ac;
    local_70[2] = DAT_01b05798;
    local_a0[8] = DAT_01b057b0;
    local_70[3] = DAT_01b0579c;
    local_a0[9] = DAT_01b057b4;
    local_70[4] = DAT_01b057a0;
    local_a0[10] = DAT_01b057b8;
    local_70[5] = DAT_01b057a4;
    local_74 = DAT_01b057bc;
    local_70[6] = DAT_01b057a8;
    local_70[7] = DAT_01b057ac;
    local_a0[1] = DAT_01b05794;
    iVar2 = iVar7 + uVar8 * 4;
    local_a0[uVar8 * 5] = fVar5;
    local_70[8] = DAT_01b057b0;
    local_a0[iVar1] = fVar4;
    local_70[9] = DAT_01b057b4;
    local_a0[iVar2] = -fVar4;
    local_70[10] = DAT_01b057b8;
    local_a0[iVar7 * 5] = fVar5;
    local_70[1] = DAT_01b05794;
    local_44 = DAT_01b057bc;
    local_70[uVar8 * 5] = fVar5;
    local_70[iVar1] = -fVar4;
    local_70[iVar2] = fVar4;
    local_70[iVar7 * 5] = fVar5;
    FUN_009cc540(local_a0);
    FUN_009cc2f0(local_70,local_40);
    FUN_009cc540(local_a0);
    local_a8 = local_a8 + 1;
  }
  *param_3 = local_40[0];
  param_3[1] = local_40[5];
  param_3[2] = local_40[10];
  param_3[3] = local_40[10];
  if (fVar6 < fVar3) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

