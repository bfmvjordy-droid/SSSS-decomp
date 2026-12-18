// rea decompile_all
// name: FUN_00e7c990
// address: 0xe7c990
// body: available
// range: 0xe7c990-0xe7cd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00e7c990(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  uint local_4c;
  
  fVar8 = param_2[2] * param_4[2] + param_2[1] * param_4[1] + *param_2 * *param_4;
  fVar4 = param_2[2] * (param_3[2] - param_1[2]) +
          param_2[1] * (param_3[1] - param_1[1]) + *param_2 * (*param_3 - *param_1);
  fVar5 = *param_4 * (*param_3 - *param_1) + param_4[1] * (param_3[1] - param_1[1]) +
          param_4[2] * (param_3[2] - param_1[2]);
  fVar3 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  fVar2 = param_4[2] * param_4[2] + *param_4 * *param_4 + param_4[1] * param_4[1];
  fVar6 = ABS(fVar2 * fVar3 - fVar8 * fVar8);
  fVar12 = fVar2 * fVar4 - fVar5 * fVar8;
  fVar11 = fVar12 * fVar6;
  fVar7 = fVar6 * fVar6;
  fVar1 = DAT_01b055f0;
  if ((NAN(fVar7) || NAN(fVar11)) || fVar7 < fVar11 == (fVar7 == fVar11)) {
    if (0.0 < fVar12) {
      if (fVar6 <= DAT_01b057f0 * _DAT_01b05660 * (fVar8 * fVar8 + fVar2 * fVar3)) {
        local_4c = 1;
      }
      else {
        fVar11 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                        0x7f000000U - (int)fVar6);
        fVar11 = (2.0 - fVar11 * fVar6) * fVar11;
        fVar11 = (2.0 - fVar11 * fVar6) * fVar11;
        local_4c = 0;
        fVar1 = fVar11 * (2.0 - fVar11 * fVar6) * fVar12;
      }
    }
    else {
      local_4c = 2;
      fVar1 = 0.0;
    }
  }
  else {
    local_4c = 1;
  }
  fVar5 = fVar1 * fVar8 - fVar5;
  if (fVar5 < fVar2) {
    if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
      fVar12 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                      0x7f000000U - (int)fVar2);
      fVar12 = (2.0 - fVar12 * fVar2) * fVar12;
      fVar12 = (2.0 - fVar12 * fVar2) * fVar12;
      fVar5 = (2.0 - fVar12 * fVar2) * fVar12 * fVar5;
      goto LAB_00e7cbb0;
    }
    local_4c = 8;
    fVar5 = 0.0;
  }
  else {
    local_4c = 4;
    fVar5 = DAT_01b055f0;
  }
  fVar4 = fVar8 * fVar5 + fVar4;
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    if ((NAN(fVar3) || NAN(fVar4)) || fVar3 < fVar4 == (fVar3 == fVar4)) {
      fVar12 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                      0x7f000000U - (int)fVar3);
      fVar12 = (2.0 - fVar12 * fVar3) * fVar12;
      fVar12 = (2.0 - fVar12 * fVar3) * fVar12;
      fVar1 = fVar4 * (2.0 - fVar12 * fVar3) * fVar12;
    }
    else {
      local_4c = local_4c | 1;
      fVar1 = DAT_01b055f0;
    }
  }
  else {
    local_4c = local_4c | 2;
    fVar1 = 0.0;
  }
LAB_00e7cbb0:
  param_5[9] = fVar1;
  param_5[10] = fVar5;
  fVar9 = *param_2 * fVar1 + *param_1;
  fVar10 = param_2[1] * fVar1 + param_1[1];
  fVar7 = param_2[2] * fVar1 + param_1[2];
  fVar6 = param_2[3] * fVar1 + param_1[3];
  fVar12 = param_4[1];
  fVar11 = param_3[1];
  fVar1 = param_4[2];
  fVar2 = param_3[2];
  fVar3 = param_4[3];
  fVar4 = param_3[3];
  fVar8 = fVar9 - (*param_4 * fVar5 + *param_3);
  param_5[4] = fVar8;
  fVar12 = fVar10 - (fVar12 * fVar5 + fVar11);
  param_5[5] = fVar12;
  fVar11 = fVar7 - (fVar1 * fVar5 + fVar2);
  param_5[6] = fVar11;
  *param_5 = fVar9;
  param_5[7] = fVar6 - (fVar3 * fVar5 + fVar4);
  param_5[1] = fVar10;
  param_5[2] = fVar7;
  param_5[3] = fVar6;
  param_5[8] = fVar11 * fVar11 + fVar8 * fVar8 + fVar12 * fVar12;
  return local_4c;
}

