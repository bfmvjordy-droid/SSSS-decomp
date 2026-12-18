// rea decompile_all
// name: FUN_00bc8730
// address: 0xbc8730
// body: available
// range: 0xbc8730-0xbc8a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc8730(uint *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  
  fVar10 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar1 = -(fVar10 * (*param_2 - *param_3) + fVar2 * (param_2[1] - param_3[1]) +
           fVar3 * (param_2[2] - param_3[2]));
  fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar10 * fVar10;
  if (fVar4 == 0.0) {
    if (0.0 <= fVar1) {
      fVar9 = 3.40282e+38;
    }
    else {
      fVar9 = -3.40282e+38;
    }
  }
  else {
    fVar9 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4
                   );
    fVar9 = (2.0 - fVar9 * fVar4) * fVar9;
    fVar9 = (2.0 - fVar9 * fVar4) * fVar9;
    fVar9 = (2.0 - fVar9 * fVar4) * fVar9 * fVar1;
  }
  fVar6 = fVar9 * fVar10 + (*param_2 - *param_3);
  fVar2 = fVar2 * fVar9 + (param_2[1] - param_3[1]);
  fVar10 = fVar9 * fVar3 + (param_2[2] - param_3[2]);
  fVar10 = -fVar4 * ((fVar6 * fVar6 + fVar2 * fVar2 + fVar10 * fVar10) - param_3[3] * param_3[3]);
  if (0.0 <= fVar10) {
    if (NAN(fVar10) || fVar10 < 0.0 == (fVar10 == 0.0)) {
      fVar10 = SQRT(fVar10);
    }
    else {
      fVar10 = 0.0;
    }
    fVar2 = -fVar10 + fVar1;
    if (0.0 <= fVar2) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0xf;
    }
    uVar8 = -(param_6 & 4) >> 4 & 0xf & uVar8;
    if (uVar8 != 0) {
      fVar2 = fVar1 + fVar10;
    }
    fVar10 = *param_4 * fVar4;
    if (!((!NAN(fVar10) && !NAN(fVar2)) && fVar10 < fVar2 != (fVar10 == fVar2) || fVar2 < 0.0)) {
      fVar10 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                      0x7f000000U - (int)fVar4);
      fVar10 = (2.0 - fVar10 * fVar4) * fVar10;
      fVar10 = (2.0 - fVar10 * fVar4) * fVar10;
      fVar2 = (2.0 - fVar10 * fVar4) * fVar10 * fVar2;
      fVar10 = param_2[7];
      fVar3 = param_2[3];
      fVar6 = (fVar2 * param_2[4] + *param_2) - *param_3;
      fVar7 = (param_2[5] * fVar2 + param_2[1]) - param_3[1];
      fVar4 = (param_2[6] * fVar2 + param_2[2]) - param_3[2];
      fVar1 = param_3[3];
      fVar9 = fVar4 * fVar4 + fVar7 * fVar7 + fVar6 * fVar6;
      if (NAN(fVar9) || fVar9 < 0.0 == (fVar9 == 0.0)) {
        fVar5 = fVar9 * 0.5;
        fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
        fVar9 = fVar9 * 1.5 - fVar9 * fVar5 * fVar9 * fVar9;
        fVar9 = fVar9 * 1.5 - fVar9 * fVar5 * fVar9 * fVar9;
        fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar5;
      }
      else {
        fVar9 = 0.0;
      }
      *param_5 = fVar9 * fVar6;
      param_5[1] = fVar7 * fVar9;
      param_5[2] = fVar4 * fVar9;
      param_5[3] = ((fVar10 * fVar2 + fVar3) - fVar1) * fVar9;
      *param_4 = fVar2;
      *param_1 = uVar8 & 4 | 1;
      return;
    }
    *param_1 = 0;
    return;
  }
  *param_1 = 0;
  return;
}

