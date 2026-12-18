// rea decompile_all
// name: FUN_00af8f10
// address: 0xaf8f10
// body: available
// range: 0xaf8f10-0xaf94c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af8f10(float *param_1,float *param_2,float *param_3)

{
  char cVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  char *in_EDX;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float *pfVar12;
  uint local_70;
  
  cVar1 = *in_EDX;
  local_70 = (uint)(byte)in_EDX[1];
  if (cVar1 == '\b') {
    if (local_70 != 0) {
      pfVar9 = in_ECX;
      do {
        uVar2 = *(uint *)(((int)param_1 - (int)in_ECX) + (int)pfVar9);
        fVar3 = *pfVar9;
        fVar6 = (float)(uVar2 >> 8 & 0xff);
        fVar5 = (float)(uVar2 >> 0x10 & 0xff);
        fVar11 = *param_2;
        fVar4 = ((float)((uint)fVar3 & 0xff) - (float)(uVar2 & 0xff)) * fVar11 +
                (float)(uVar2 & 0xff);
        fVar6 = ((float)((uint)fVar3 >> 8 & 0xff) - fVar6) * fVar11 + fVar6;
        fVar5 = ((float)((uint)fVar3 >> 0x10 & 0xff) - fVar5) * fVar11 + fVar5;
        fVar8 = fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5;
        if (1e-12 < fVar8) {
          fVar7 = 0.0;
          if (0.0 < fVar8) {
            fVar7 = fVar8 * 0.5;
            fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
            fVar8 = fVar8 * 1.5 - fVar8 * fVar7 * fVar8 * fVar8;
            fVar8 = fVar8 * 1.5 - fVar8 * fVar7 * fVar8 * fVar8;
            fVar7 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar7;
          }
          fVar7 = fVar7 * DAT_01b05690;
          fVar4 = fVar7 * fVar4;
          fVar6 = fVar6 * fVar7;
          fVar5 = fVar5 * fVar7;
        }
        local_70 = local_70 - 1;
        *(uint *)((int)pfVar9 + ((int)param_3 - (int)in_ECX)) =
             (((uint)(fVar5 + 8388608.0) & 0xff |
              (int)(((float)((uint)fVar3 >> 0x18) - (float)(uVar2 >> 0x18)) * fVar11 +
                    (float)(uVar2 >> 0x18) + 8388608.0) << 8) << 8 |
             (uint)(fVar6 + 8388608.0) & 0xff) << 8 | (uint)(fVar4 + 8388608.0) & 0xff;
        pfVar9 = pfVar9 + 1;
      } while (local_70 != 0);
    }
    return;
  }
  if (cVar1 == '\n') {
    if (local_70 == 3) {
      fVar11 = *param_2;
      fVar3 = fVar11 * (*in_ECX - *param_1) + *param_1;
      fVar4 = (in_ECX[1] - param_1[1]) * fVar11 + param_1[1];
      fVar5 = fVar11 * (in_ECX[2] - param_1[2]) + param_1[2];
      fVar11 = fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3;
      if (0.0 < fVar11) {
        fVar8 = fVar11 * 0.5;
        fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
        fVar11 = fVar11 * 1.5 - fVar11 * fVar8 * fVar11 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar8 * fVar11 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar8;
      }
      else {
        fVar11 = 0.0;
      }
      *param_3 = fVar11 * fVar3;
      param_3[1] = fVar4 * fVar11;
      param_3[2] = fVar11 * fVar5;
      return;
    }
    if (local_70 == 4) {
      fVar11 = *param_2;
      fVar3 = (*in_ECX - *param_1) * fVar11 + *param_1;
      fVar4 = (in_ECX[1] - param_1[1]) * fVar11 + param_1[1];
      fVar8 = (in_ECX[2] - param_1[2]) * fVar11 + param_1[2];
      fVar5 = fVar11 * (in_ECX[3] - param_1[3]) + param_1[3];
      fVar11 = fVar5 * fVar5 + fVar8 * fVar8 + fVar4 * fVar4 + fVar3 * fVar3;
      if (0.0 < fVar11) {
        fVar6 = fVar11 * 0.5;
        fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
        fVar11 = fVar11 * 1.5 - fVar11 * fVar6 * fVar11 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar6 * fVar11 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar6 * fVar11 * fVar11;
      }
      else {
        fVar11 = 0.0;
      }
      *param_3 = fVar11 * fVar3;
      param_3[1] = fVar4 * fVar11;
      param_3[2] = fVar8 * fVar11;
      param_3[3] = fVar11 * fVar5;
    }
  }
  else if (cVar1 == '\v') {
    if (local_70 == 0) {
      return;
    }
    pfVar9 = param_1 + 2;
    pfVar10 = in_ECX + 3;
    pfVar12 = param_3;
    do {
      fVar11 = *param_2;
      fVar3 = (pfVar10[-3] - pfVar9[-2]) * fVar11 + pfVar9[-2];
      fVar4 = (pfVar10[-2] - pfVar9[-1]) * fVar11 + pfVar9[-1];
      fVar5 = (*(float *)(((int)in_ECX - (int)param_1) + (int)pfVar9) - *pfVar9) * fVar11 + *pfVar9;
      fVar11 = fVar11 * (*pfVar10 - pfVar9[1]) + pfVar9[1];
      fVar8 = fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3;
      if (-fVar8 < 0.0) {
        if (0.0 < fVar8) {
          fVar6 = fVar8 * 0.5;
          fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
          fVar8 = fVar8 * 1.5 - fVar8 * fVar6 * fVar8 * fVar8;
          fVar8 = fVar8 * 1.5 - fVar8 * fVar6 * fVar8 * fVar8;
          fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar6;
          fVar3 = fVar3 * fVar8;
          fVar4 = fVar4 * fVar8;
          fVar5 = fVar5 * fVar8;
          fVar11 = fVar8 * fVar11;
        }
        else {
          fVar3 = fVar3 * 0.0;
          fVar4 = fVar4 * 0.0;
          fVar5 = fVar5 * 0.0;
          fVar11 = fVar11 * 0.0;
        }
      }
      *pfVar12 = fVar3;
      pfVar9 = pfVar9 + 4;
      pfVar10 = pfVar10 + 4;
      pfVar12[1] = fVar4;
      pfVar12 = pfVar12 + 4;
      local_70 = local_70 - 1;
      *(float *)((int)param_3 + (-0x10 - (int)param_1) + (int)pfVar9) = fVar5;
      *(float *)((int)param_3 + (-0x10 - (int)in_ECX) + (int)pfVar10) = fVar11;
    } while (local_70 != 0);
    return;
  }
  FUN_00af7570(param_1);
  return;
}

