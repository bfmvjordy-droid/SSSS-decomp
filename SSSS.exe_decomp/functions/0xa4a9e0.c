// rea decompile_all
// name: FUN_00a4a9e0
// address: 0xa4a9e0
// body: available
// range: 0xa4a9e0-0xa4aa5c inclusive
// range: 0xa4aa60-0xa4ac3c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a4a9e0(int param_1,int *param_2,float *param_3,float *param_4)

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
  float *pfVar13;
  int iVar14;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = DAT_01b057d0;
  local_2c = DAT_01b057d4;
  local_28 = DAT_01b057d8;
  local_24 = DAT_01b057dc;
  iVar14 = 0;
  fVar1 = 0.0;
  fVar2 = fVar1;
  fVar3 = fVar1;
  fVar4 = fVar1;
  local_20 = -DAT_01b057d0;
  local_1c = -DAT_01b057d4;
  local_18 = -DAT_01b057d8;
  local_14 = -DAT_01b057dc;
  if (0 < param_2[1]) {
    pfVar13 = (float *)(*param_2 * 0x10 + *(int *)(param_1 + 0x18) + 8);
    do {
      fVar1 = pfVar13[-2] + fVar1;
      fVar4 = fVar4 + pfVar13[-1];
      fVar3 = fVar3 + *pfVar13;
      fVar2 = fVar2 + pfVar13[1];
      fVar5 = pfVar13[-2];
      if (local_30 <= pfVar13[-2]) {
        fVar5 = local_30;
      }
      fVar6 = pfVar13[-1];
      if (local_2c <= pfVar13[-1]) {
        fVar6 = local_2c;
      }
      fVar7 = *pfVar13;
      if (local_28 <= *pfVar13) {
        fVar7 = local_28;
      }
      fVar8 = pfVar13[1];
      if (local_24 <= pfVar13[1]) {
        fVar8 = local_24;
      }
      fVar9 = pfVar13[-2];
      if (pfVar13[-2] < local_20) {
        fVar9 = local_20;
      }
      fVar10 = pfVar13[-1];
      if (pfVar13[-1] < local_1c) {
        fVar10 = local_1c;
      }
      fVar11 = *pfVar13;
      if (*pfVar13 < local_18) {
        fVar11 = local_18;
      }
      fVar12 = pfVar13[1];
      if (pfVar13[1] < local_14) {
        fVar12 = local_14;
      }
      iVar14 = iVar14 + 1;
      pfVar13 = pfVar13 + 4;
      local_30 = fVar5;
      local_2c = fVar6;
      local_28 = fVar7;
      local_24 = fVar8;
      local_20 = fVar9;
      local_1c = fVar10;
      local_18 = fVar11;
      local_14 = fVar12;
    } while (iVar14 < param_2[1]);
  }
  fVar5 = 1.0 / (float)param_2[1];
  *param_3 = fVar5 * fVar1;
  param_3[1] = fVar4 * fVar5;
  param_3[2] = fVar3 * fVar5;
  param_3[3] = fVar5 * fVar2;
  *param_4 = local_30;
  param_4[1] = local_2c;
  param_4[2] = local_28;
  param_4[3] = local_24;
  param_4[4] = local_20;
  param_4[5] = local_1c;
  param_4[6] = local_18;
  param_4[7] = local_14;
  return;
}

