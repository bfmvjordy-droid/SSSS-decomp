// rea decompile_all
// name: FUN_00bc8a90
// address: 0xbc8a90
// body: available
// range: 0xbc8a90-0xbc8ee4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bc8cfb) */

void FUN_00bc8a90(undefined1 *param_1,float *param_2,float *param_3,float param_4,float *param_5)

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
  float local_54;
  
  local_54 = DAT_01b055f0;
  fVar4 = 0.0;
  fVar3 = *param_3 - *param_2;
  if (*param_3 - *param_2 == 0.0) {
    fVar3 = fVar4;
  }
  fVar5 = param_3[1] - param_2[1];
  if (param_3[1] - param_2[1] == 0.0) {
    fVar5 = fVar4;
  }
  fVar11 = param_3[2] - param_2[2];
  if (param_3[2] - param_2[2] == 0.0) {
    fVar11 = fVar4;
  }
  if (DAT_01b055f0 == 0.0) {
    local_54 = 0.0;
  }
  fVar1 = param_2[3];
  fVar8 = *param_2 - DAT_01b055e0;
  fVar10 = param_2[1] - DAT_01b055e4;
  fVar2 = param_2[2] - DAT_01b055e8;
  fVar7 = -(fVar2 * fVar11 + fVar10 * fVar5 + fVar8 * fVar3);
  fVar6 = fVar11 * fVar11 + fVar5 * fVar5 + fVar3 * fVar3;
  if (fVar6 == 0.0) {
    if (0.0 <= fVar7) {
      fVar9 = 3.40282e+38;
    }
    else {
      fVar9 = -3.40282e+38;
    }
  }
  else {
    fVar9 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f & 0x7f000000U - (int)fVar6
                   );
    fVar9 = (2.0 - fVar9 * fVar6) * fVar9;
    fVar9 = (2.0 - fVar9 * fVar6) * fVar9;
    fVar9 = (2.0 - fVar9 * fVar6) * fVar9 * fVar7;
  }
  fVar8 = fVar9 * fVar3 + fVar8;
  fVar10 = fVar9 * fVar5 + fVar10;
  fVar2 = fVar9 * fVar11 + fVar2;
  fVar10 = -fVar6 * ((fVar2 * fVar2 + fVar10 * fVar10 + fVar8 * fVar8) - param_4 * param_4);
  if (0.0 <= fVar10) {
    fVar2 = fVar4;
    if (NAN(fVar10) || fVar10 < 0.0 == (fVar10 == 0.0)) {
      fVar2 = SQRT(fVar10);
    }
    fVar7 = fVar7 + -fVar2;
    fVar10 = param_5[4] * fVar6;
    if (((NAN(fVar10) || NAN(fVar7)) || fVar10 < fVar7 == (fVar10 == fVar7)) && 0.0 <= fVar7) {
      fVar10 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                      0x7f000000U - (int)fVar6);
      fVar10 = (2.0 - fVar10 * fVar6) * fVar10;
      fVar10 = (2.0 - fVar10 * fVar6) * fVar10;
      fVar7 = fVar10 * (2.0 - fVar10 * fVar6) * fVar7;
      fVar3 = (fVar7 * fVar3 + *param_2) - DAT_01b055e0;
      fVar10 = (fVar7 * fVar5 + param_2[1]) - DAT_01b055e4;
      fVar5 = (fVar11 * fVar7 + param_2[2]) - DAT_01b055e8;
      fVar11 = fVar5 * fVar5 + fVar10 * fVar10 + fVar3 * fVar3;
      if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
        fVar4 = fVar11 * 0.5;
        fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
        fVar11 = fVar11 * 1.5 - fVar11 * fVar4 * fVar11 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar4 * fVar11 * fVar11;
        fVar4 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar4;
      }
      *param_5 = fVar4 * fVar3;
      param_5[1] = fVar10 * fVar4;
      param_5[2] = fVar5 * fVar4;
      param_5[3] = ((local_54 * fVar7 + fVar1) - param_4) * fVar4;
      param_5[4] = fVar7;
      param_5[(int)param_5[0x10] + 8] = -NAN;
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}

