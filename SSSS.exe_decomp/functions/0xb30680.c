// rea decompile_all
// name: FUN_00b30680
// address: 0xb30680
// body: available
// range: 0xb30680-0xb308e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b30680(float *param_1,int param_2,float *param_3)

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
  int iVar11;
  float *pfVar12;
  float fVar13;
  int iVar14;
  int local_38;
  float local_34;
  
  local_34 = 0.0;
  *param_3 = 0.0;
  param_3[1] = 0.0;
  local_38 = 0;
  param_3[2] = 0.0;
  param_3[3] = 0.0;
  if (0 < param_2) {
    do {
      fVar13 = param_1[local_38 * 4];
      fVar1 = param_1[local_38 * 4 + 1];
      fVar2 = param_1[local_38 * 4 + 2];
      iVar14 = local_38 + 1;
      if (iVar14 < param_2) {
        do {
          fVar3 = param_1[iVar14 * 4] - fVar13;
          fVar9 = param_1[iVar14 * 4 + 1] - fVar1;
          fVar8 = param_1[iVar14 * 4 + 2] - fVar2;
          iVar11 = iVar14;
          while (iVar11 = iVar11 + 1, iVar11 < param_2) {
            pfVar12 = param_1 + iVar11 * 4;
            fVar10 = *pfVar12 - fVar13;
            fVar4 = pfVar12[1] - fVar1;
            fVar5 = pfVar12[2] - fVar2;
            fVar7 = fVar5 * fVar9 - fVar4 * fVar8;
            fVar6 = fVar8 * fVar10 - fVar5 * fVar3;
            fVar4 = fVar4 * fVar3 - fVar9 * fVar10;
            fVar5 = fVar7 * fVar7 + fVar6 * fVar6 + fVar4 * fVar4;
            if (local_34 < fVar5) {
              *param_3 = fVar7;
              param_3[1] = fVar6;
              param_3[2] = fVar4;
              param_3[3] = 0.0;
              local_34 = fVar5;
              if (1e-05 < fVar5) {
                iVar14 = param_2;
                local_38 = param_2;
                iVar11 = param_2;
              }
            }
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < param_2);
      }
      local_38 = local_38 + 1;
    } while (local_38 < param_2);
  }
  fVar13 = 0.0;
  fVar1 = param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1];
  if (0.0 <= -fVar1) {
    *param_3 = DAT_01b05790;
    param_3[1] = DAT_01b05794;
    param_3[2] = DAT_01b05798;
    param_3[3] = DAT_01b0579c;
  }
  else {
    if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
      fVar2 = fVar1 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar2 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar2 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar2;
    }
    *param_3 = *param_3 * fVar13;
    param_3[1] = param_3[1] * fVar13;
    param_3[2] = param_3[2] * fVar13;
    param_3[3] = fVar13 * param_3[3];
  }
  param_3[3] = -(param_1[2] * param_3[2] + *param_1 * *param_3 + param_1[1] * param_3[1]);
  return;
}

