// rea decompile_all
// name: FUN_009b3120
// address: 0x9b3120
// body: available
// range: 0x9b3120-0x9b34a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009b3120(float *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  uint uVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float local_24;
  float local_20 [7];
  
  fVar6 = (float10)in_ECX[3];
  fVar7 = fVar6 * fVar6 - (float10)_DAT_01b056e0;
  fVar10 = (float10)param_1[2] * (float10)in_ECX[2] +
           (float10)param_1[1] * (float10)in_ECX[1] + (float10)*param_1 * (float10)*in_ECX;
  fVar8 = (float10)2.0;
  fVar11 = (((float10)param_1[2] * (float10)in_ECX[1] - (float10)param_1[1] * (float10)in_ECX[2]) *
            fVar6 + (float10)*in_ECX * fVar10 + (float10)*param_1 * fVar7) * fVar8;
  local_20[0] = (float)fVar11;
  fVar9 = (((float10)*param_1 * (float10)in_ECX[2] - (float10)param_1[2] * (float10)*in_ECX) * fVar6
          + (float10)in_ECX[1] * fVar10 + (float10)param_1[1] * fVar7) * fVar8;
  local_20[1] = (float)fVar9;
  fVar8 = (((float10)param_1[1] * (float10)*in_ECX - (float10)in_ECX[1] * (float10)*param_1) * fVar6
          + fVar10 * (float10)in_ECX[2] + (float10)param_1[2] * fVar7) * fVar8;
  local_20[2] = (float)fVar8;
  fVar6 = (float10)param_1[2] * fVar8 + (float10)param_1[1] * fVar9 + (float10)*param_1 * fVar11;
  if ((float10)-0.001 < fVar6 - (float10)DAT_01b055f0) {
    *in_ECX = DAT_01b057c0;
    in_ECX[1] = DAT_01b057c4;
    in_ECX[2] = DAT_01b057c8;
    in_ECX[3] = DAT_01b057cc;
    return;
  }
  if ((float10)0.001 <= (float10)DAT_01b055f0 + fVar6) {
    fVar7 = (float10)0;
    if (ABS(fVar6) < (float10)1.0) {
      fVar7 = (float10)_CIacos();
      fVar8 = (float10)local_20[2];
      fVar9 = (float10)local_20[1];
      fVar11 = (float10)local_20[0];
    }
    else if (fVar6 <= fVar7) {
      fVar7 = (float10)3.1415927;
    }
    fVar6 = (float10)0;
    local_24 = (float)fVar7;
    fVar7 = (float10)param_1[1] * fVar8 - (float10)param_1[2] * fVar9;
    fVar8 = (float10)param_1[2] * fVar11 - fVar8 * (float10)*param_1;
    fVar11 = (float10)*param_1 * fVar9 - (float10)param_1[1] * fVar11;
    fVar9 = fVar11 * fVar11 + fVar8 * fVar8 + fVar7 * fVar7;
    if ((NAN(fVar9) || NAN(fVar6)) || fVar9 < fVar6 == (fVar9 == fVar6)) {
      fVar6 = fVar9 * (float10)0.5;
      fVar9 = (float10)(float)(0x5f375a86U - ((int)(float)fVar9 >> 1) &
                              (int)(float)fVar9 + 0x7f800000 >> 0x1f);
      fVar10 = (float10)1.5;
      fVar9 = fVar9 * fVar10 - fVar9 * fVar6 * fVar9 * fVar9;
      fVar9 = fVar9 * fVar10 - fVar9 * fVar6 * fVar9 * fVar9;
      fVar6 = fVar10 * fVar9 - fVar9 * fVar9 * fVar9 * fVar6;
    }
    local_20[0] = (float)(fVar6 * fVar7);
    local_20[1] = (float)(fVar8 * fVar6);
    local_20[2] = (float)(fVar11 * fVar6);
    local_20[3] = (float)(fVar6 * (float10)0);
    FUN_009b2e30(local_20,&local_24);
    return;
  }
  fVar5 = ABS(*param_1);
  bVar1 = fVar5 <= ABS(param_1[1]);
  if (!bVar1) {
    fVar5 = ABS(param_1[1]);
  }
  uVar4 = 2;
  if (ABS(param_1[2]) < fVar5) {
    uVar4 = (uint)!bVar1;
  }
  fVar5 = 0.0;
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  local_20[bVar1] = param_1[uVar4];
  local_20[uVar4] = -param_1[bVar1];
  fVar2 = local_20[2] * local_20[2] + local_20[1] * local_20[1] + local_20[0] * local_20[0];
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar3 = fVar2 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar3;
  }
  *in_ECX = fVar5 * local_20[0];
  in_ECX[1] = local_20[1] * fVar5;
  in_ECX[2] = local_20[2] * fVar5;
  in_ECX[3] = 0.0;
  return;
}

