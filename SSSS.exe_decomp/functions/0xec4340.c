// rea decompile_all
// name: FUN_00ec4340
// address: 0xec4340
// body: available
// range: 0xec4340-0xec47c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ec4340(int param_1,int param_2,float *param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float local_38;
  float local_28;
  float local_24;
  int local_20;
  
  fVar7 = DAT_01b057f0;
  fVar6 = _DAT_01b056e0;
  fVar2 = DAT_01b055f0;
  fVar5 = DAT_01b055e0;
  local_38 = DAT_01b057d0;
  fVar9 = 0.0;
  local_20 = *(int *)(param_1 + 0x10) + -1;
  local_24 = 0.0;
  local_28 = 0.0;
  fVar11 = fVar9;
  if (-1 < local_20) {
    pfVar13 = (float *)(param_1 + 0xf78 + local_20 * 0x50);
    do {
      fVar1 = pfVar13[0xe];
      if ((fVar1 * fVar1 <= local_38) && (param_1 = *(int *)(param_2 + 0x10) + -1, 0 < param_1)) {
        pfVar8 = (float *)(param_2 + 0xf74 + param_1 * 0x50);
        do {
          fVar9 = pfVar8[0xf];
          fVar11 = fVar9 * fVar9;
          if (fVar11 <= local_38) {
            fVar4 = pfVar8[1] * *pfVar13 + pfVar13[-2] * pfVar8[-1] + pfVar13[-1] * *pfVar8;
            if (-fVar6 <= fVar4) {
              fVar3 = fVar1 - fVar4 * fVar9;
              fVar12 = fVar9 - fVar4 * fVar1;
              if (fVar3 <= fVar7) {
                if (fVar1 <= fVar7) {
LAB_00ec463b:
                  fVar11 = -fVar4 * fVar4;
                  fVar12 = fVar6;
                  fVar10 = fVar6;
                }
                else {
                  fVar12 = fVar2;
                  fVar10 = fVar5;
                }
              }
              else if (fVar12 <= fVar7) {
                if (fVar9 <= 0.0) goto LAB_00ec463b;
                fVar12 = fVar5;
                fVar10 = fVar2;
                fVar11 = fVar1 * fVar1;
              }
              else {
                if (fVar3 <= fVar12) {
                  fVar11 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                                  0x7f000000U - (int)fVar12);
                  fVar11 = (2.0 - fVar11 * fVar12) * fVar11;
                  fVar11 = (2.0 - fVar11 * fVar12) * fVar11;
                  fVar3 = fVar11 * (2.0 - fVar11 * fVar12) * fVar3;
                  fVar11 = fVar3 * fVar4 + fVar2;
                  fVar12 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                                  0x7f000000U - (int)fVar11);
                  fVar12 = (2.0 - fVar12 * fVar11) * fVar12;
                  fVar12 = (2.0 - fVar12 * fVar11) * fVar12;
                  fVar12 = fVar12 * (2.0 - fVar12 * fVar11);
                  fVar10 = fVar3 * fVar12;
                  fVar9 = fVar9 * fVar12;
                  fVar3 = fVar3 * fVar9;
                }
                else {
                  fVar9 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                                 0x7f000000U - (int)fVar3);
                  fVar9 = (2.0 - fVar9 * fVar3) * fVar9;
                  fVar9 = (2.0 - fVar9 * fVar3) * fVar9;
                  fVar9 = fVar9 * (2.0 - fVar9 * fVar3) * fVar12;
                  fVar11 = fVar9 * fVar4 + fVar2;
                  fVar10 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                                  0x7f000000U - (int)fVar11);
                  fVar10 = (2.0 - fVar10 * fVar11) * fVar10;
                  fVar10 = (2.0 - fVar10 * fVar11) * fVar10;
                  fVar10 = fVar10 * (2.0 - fVar10 * fVar11);
                  fVar12 = fVar10 * fVar9;
                  fVar3 = fVar10 * fVar1;
                  fVar9 = fVar9 * fVar3;
                }
                fVar3 = fVar9 * fVar4 + fVar3;
                fVar11 = (fVar2 - fVar4 * fVar4) * fVar9 * fVar9 + fVar3 * fVar3;
              }
              if (fVar11 < local_38) {
                *param_4 = (int)(pfVar13 + -2);
                *param_5 = (int)(pfVar8 + -1);
                local_38 = fVar11;
                local_28 = fVar12;
                local_24 = fVar10;
              }
            }
          }
          pfVar8 = pfVar8 + -0x14;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
        fVar9 = local_24;
        fVar11 = local_28;
      }
      local_20 = local_20 + -1;
      pfVar13 = pfVar13 + -0x14;
    } while (-1 < local_20);
  }
  fVar2 = 0.0;
  pfVar13 = (float *)*param_4;
  *param_3 = fVar9 * *pfVar13;
  param_3[1] = pfVar13[1] * fVar9;
  param_3[2] = pfVar13[2] * fVar9;
  pfVar8 = (float *)*param_5;
  param_3[3] = pfVar13[3] * fVar9;
  *param_3 = *pfVar8 * fVar11 + *param_3;
  param_3[1] = pfVar8[1] * fVar11 + param_3[1];
  param_3[2] = pfVar8[2] * fVar11 + param_3[2];
  param_3[3] = fVar11 * pfVar8[3] + param_3[3];
  fVar9 = param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1];
  if (NAN(fVar9) || fVar9 < 0.0 == (fVar9 == 0.0)) {
    fVar11 = fVar9 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar11 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar11 * fVar9 * fVar9;
    fVar2 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar11;
  }
  *param_3 = *param_3 * fVar2;
  param_3[1] = param_3[1] * fVar2;
  param_3[2] = fVar2 * param_3[2];
  param_3[3] = fVar2 * param_3[3];
  if (local_38 < fVar5) {
    local_38 = fVar5;
  }
  if (!(NAN(local_38) || local_38 < 0.0 == (local_38 == 0.0))) {
    param_3[3] = 0.0;
    return;
  }
  param_3[3] = SQRT(local_38);
  return;
}

