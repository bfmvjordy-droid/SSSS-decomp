// rea decompile_all
// name: FUN_00edb400
// address: 0xedb400
// body: available
// range: 0xedb400-0xedb8aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00edb400(undefined1 *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  int iVar13;
  float local_70;
  float local_6c;
  float local_60;
  float local_5c;
  float local_58;
  
  local_6c = param_2[1];
  param_6 = -param_6;
  local_70 = *param_2;
  fVar2 = param_2[2];
  local_5c = param_3[1];
  local_60 = *param_3;
  local_58 = param_3[2];
  bVar8 = false;
  iVar13 = -2;
  while( true ) {
    fVar1 = 0.0;
    if (iVar13 == -2) {
      fVar12 = *param_5;
      fVar3 = param_5[1];
      fVar4 = param_5[2];
      fVar1 = param_6 - (*param_4 * fVar12 + param_4[1] * fVar3 + param_4[2] * fVar4);
    }
    else if (iVar13 == -1) {
      fVar12 = -*param_5;
      fVar3 = -param_5[1];
      fVar4 = -param_5[2];
      fVar1 = param_6 - (param_4[2] * fVar4 + param_4[1] * fVar3 + *param_4 * fVar12);
    }
    else {
      pfVar11 = param_4 + iVar13 * 4;
      iVar10 = (iVar13 + 1) % 3;
      fVar12 = param_5[2] * (param_4[iVar10 * 4 + 1] - pfVar11[1]) -
               param_5[1] * (param_4[iVar10 * 4 + 2] - pfVar11[2]);
      fVar3 = (param_4[iVar10 * 4 + 2] - pfVar11[2]) * *param_5 -
              param_5[2] * (param_4[iVar10 * 4] - *pfVar11);
      fVar4 = param_5[1] * (param_4[iVar10 * 4] - *pfVar11) -
              *param_5 * (param_4[iVar10 * 4 + 1] - pfVar11[1]);
      fVar9 = fVar4 * fVar4 + fVar3 * fVar3 + fVar12 * fVar12;
      if (NAN(fVar9) || fVar9 < 0.0 == (fVar9 == 0.0)) {
        fVar1 = fVar9 * 0.5;
        fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
        fVar9 = fVar9 * 1.5 - fVar9 * fVar1 * fVar9 * fVar9;
        fVar9 = fVar9 * 1.5 - fVar9 * fVar1 * fVar9 * fVar9;
        fVar1 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar1;
      }
      fVar12 = fVar12 * fVar1;
      fVar3 = fVar3 * fVar1;
      fVar4 = fVar4 * fVar1;
      fVar1 = param_6 - (pfVar11[2] * fVar4 + pfVar11[1] * fVar3 + fVar12 * *pfVar11);
    }
    fVar9 = fVar2 * fVar4 + local_6c * fVar3 + local_70 * fVar12 + fVar1;
    fVar1 = local_60 * fVar12 + local_5c * fVar3 + local_58 * fVar4 + fVar1;
    if ((!NAN(fVar9) && 0.0 < fVar9 != (fVar9 == 0.0)) &&
       (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0))) break;
    if (fVar1 * fVar9 < 0.0) {
      fVar1 = fVar9 - fVar1;
      fVar12 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      fVar12 = (2.0 - fVar12 * fVar1) * fVar12;
      fVar12 = (2.0 - fVar12 * fVar1) * fVar12;
      fVar1 = fVar12 * (2.0 - fVar12 * fVar1) * fVar9;
      fVar3 = fVar1 * (local_60 - local_70) + local_70;
      fVar12 = (local_5c - local_6c) * fVar1 + local_6c;
      fVar1 = (local_58 - fVar2) * fVar1 + fVar2;
      if (fVar9 <= 0.0) {
        bVar8 = true;
        local_60 = fVar3;
        local_5c = fVar12;
        local_58 = fVar1;
      }
      else {
        bVar8 = true;
        fVar2 = fVar1;
        local_70 = fVar3;
        local_6c = fVar12;
      }
    }
    iVar13 = iVar13 + 1;
    if (2 < iVar13) {
      if (!bVar8) {
        *param_7 = 0.0;
        *param_8 = 1.0;
        *param_1 = 1;
        return;
      }
      fVar5 = *param_3 - *param_2;
      fVar6 = param_3[1] - param_2[1];
      fVar7 = param_3[2] - param_2[2];
      fVar1 = *param_2;
      fVar12 = param_2[1];
      fVar3 = param_2[2];
      fVar4 = fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6;
      fVar9 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                     0x7f000000U - (int)fVar4);
      fVar9 = (2.0 - fVar9 * fVar4) * fVar9;
      fVar9 = (2.0 - fVar9 * fVar4) * fVar9;
      fVar9 = (2.0 - fVar9 * fVar4) * fVar9;
      *param_7 = fVar9 * ((fVar2 - param_2[2]) * fVar7 +
                         (local_6c - param_2[1]) * fVar6 + (local_70 - *param_2) * fVar5);
      *param_1 = 1;
      *param_8 = fVar9 * ((local_58 - fVar3) * fVar7 +
                         (local_5c - fVar12) * fVar6 + (local_60 - fVar1) * fVar5);
      return;
    }
  }
  *param_1 = 0;
  return;
}

