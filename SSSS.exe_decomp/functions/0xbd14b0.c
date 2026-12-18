// rea decompile_all
// name: FUN_00bd14b0
// address: 0xbd14b0
// body: available
// range: 0xbd14b0-0xbd1879 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bd14b0(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *in_ECX;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar9 = (float10)(**(code **)(*in_ECX + 0x54))(0,0);
  fVar12 = (float)fVar9;
  if ((float)in_ECX[0x1d] < 0.0) {
    iVar7 = 0;
    fVar10 = fVar9;
    fVar13 = (float)fVar9;
    if (0 < in_ECX[10]) {
      do {
        iVar8 = 0;
        fVar11 = fVar12;
        fVar14 = fVar13;
        if (0 < in_ECX[0xb]) {
          do {
            fVar9 = (float10)(**(code **)(*in_ECX + 0x54))(iVar7,iVar8);
            fVar14 = (float)fVar9;
            fVar12 = fVar14;
            if (fVar11 <= fVar14) {
              fVar12 = fVar11;
            }
            if (fVar14 < fVar13) {
              fVar14 = fVar13;
            }
            fVar9 = (float10)fVar14;
            iVar8 = iVar8 + 1;
            fVar11 = fVar12;
            fVar13 = fVar14;
          } while (iVar8 < in_ECX[0xb]);
          fVar10 = (float10)fVar12;
        }
        iVar7 = iVar7 + 1;
        fVar13 = fVar14;
      } while (iVar7 < in_ECX[10]);
    }
    in_ECX[8] = (int)(float)fVar10;
    in_ECX[9] = (int)(float)fVar9;
    fVar12 = (float)((float10)(float)in_ECX[0x11] * fVar10);
    fVar13 = (float)((float10)(float)in_ECX[0x11] * fVar9);
    fVar14 = (float)((float10)(float)in_ECX[0x11] * fVar10);
    fVar11 = fVar13;
    if (fVar12 <= fVar13) {
      fVar11 = fVar12;
    }
    if (fVar13 < fVar14) {
      fVar13 = fVar14;
    }
    in_ECX[0xc] = (int)((fVar13 + fVar11) * 0.5);
    in_ECX[0x1d] = (int)(fVar13 - fVar11);
  }
  fVar4 = (float)in_ECX[0x1c] * _DAT_01b056e0;
  fVar14 = (float)in_ECX[0x1d] * _DAT_01b056e0;
  fVar5 = (float)in_ECX[0x1e] * _DAT_01b056e0;
  fVar12 = (float)in_ECX[0xc];
  fVar13 = ABS(fVar14 * param_1[4]) + ABS(*param_1 * fVar4) + ABS(fVar5 * param_1[8]) + param_2;
  fVar1 = ABS(param_1[9] * fVar5) + param_2 + ABS(param_1[5] * fVar14) + ABS(fVar4 * param_1[1]);
  fVar11 = ABS(param_1[6] * fVar14) + ABS(fVar4 * param_1[2]) + ABS(param_1[10] * fVar5) + param_2;
  fVar3 = ABS(fVar14 * param_1[7]) + ABS(fVar4 * param_1[3]) + param_2 + ABS(fVar5 * param_1[0xb]);
  fVar14 = fVar5 * param_1[8] + fVar12 * param_1[4] + *param_1 * fVar4 + param_1[0xc];
  fVar2 = param_1[0xd] + param_1[9] * fVar5 + param_1[5] * fVar12 + fVar4 * param_1[1];
  fVar6 = param_1[0xe] + param_1[10] * fVar5 + param_1[6] * fVar12 + fVar4 * param_1[2];
  fVar12 = param_1[0xf] + param_1[7] * fVar12 + fVar4 * param_1[3] + param_1[0xb] * fVar5;
  param_3[4] = fVar14 + fVar13;
  param_3[5] = fVar2 + fVar1;
  param_3[6] = fVar6 + fVar11;
  param_3[7] = fVar12 + fVar3;
  *param_3 = fVar14 + -fVar13;
  param_3[1] = fVar2 + -fVar1;
  param_3[2] = fVar6 + -fVar11;
  param_3[3] = fVar12 + -fVar3;
  return;
}

