// rea decompile_all
// name: FUN_00e008d0
// address: 0xe008d0
// body: available
// range: 0xe008d0-0xe00ae1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e008d0(float *param_1,float *param_2,float *param_3,float param_4,float *param_5)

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
  float local_14;
  
  fVar3 = *param_2 - *param_1;
  fVar8 = param_2[1] - param_1[1];
  fVar7 = param_2[2] - param_1[2];
  fVar1 = param_2[3];
  fVar2 = param_1[3];
  fVar9 = fVar3 * fVar3 + fVar8 * fVar8 + fVar7 * fVar7;
  fVar4 = 0.0;
  if (0.0 < fVar9) {
    fVar4 = SQRT(fVar9);
  }
  if (DAT_01b057f0 < fVar4) {
    fVar9 = (float)((int)((int)param_4 + 0x7f800000U ^ (uint)param_4) >> 0x1f &
                   0x7f000000U - (int)param_4);
    fVar9 = (2.0 - fVar9 * param_4) * fVar9;
    fVar9 = (2.0 - fVar9 * param_4) * fVar9;
    local_14 = -((2.0 - fVar9 * param_4) * fVar9 * fVar4) * _DAT_01b056e0;
    fVar5 = *param_3 * local_14;
    fVar6 = param_3[1] * local_14;
    fVar9 = param_3[2] * local_14;
    local_14 = param_3[3] * local_14;
    fVar11 = fVar9 * fVar9 + fVar6 * fVar6 + fVar5 * fVar5;
    if (0.0 < fVar11) {
      fVar11 = SQRT(fVar11);
    }
    else {
      fVar11 = 0.0;
    }
    if (param_4 < fVar11) {
      fVar10 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                      0x7f000000U - (int)fVar11);
      fVar10 = (2.0 - fVar11 * fVar10) * fVar10;
      fVar10 = (2.0 - fVar10 * fVar11) * fVar10;
      fVar11 = (2.0 - fVar10 * fVar11) * fVar10 * param_4;
      fVar5 = fVar11 * fVar5;
      fVar6 = fVar11 * fVar6;
      fVar9 = fVar11 * fVar9;
      local_14 = fVar11 * local_14;
    }
    fVar11 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                    0x7f000000U - (int)fVar4);
    fVar11 = (2.0 - fVar11 * fVar4) * fVar11;
    fVar11 = (2.0 - fVar11 * fVar4) * fVar11;
    param_4 = (2.0 - fVar11 * fVar4) * fVar11 * param_4;
    *param_5 = param_4 * fVar3 + fVar5;
    param_5[1] = param_4 * fVar8 + fVar6;
    param_5[2] = fVar7 * param_4 + fVar9;
    param_5[3] = param_4 * (fVar1 - fVar2) + local_14;
    return;
  }
  *param_5 = fVar3;
  param_5[1] = fVar8;
  param_5[2] = fVar7;
  param_5[3] = fVar1 - fVar2;
  return;
}

