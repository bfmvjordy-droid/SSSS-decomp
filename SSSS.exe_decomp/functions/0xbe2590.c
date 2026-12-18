// rea decompile_all
// name: FUN_00be2590
// address: 0xbe2590
// body: available
// range: 0xbe2590-0xbe28ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be2590(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  int in_ECX;
  int iVar12;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_e4;
  float local_d0 [4];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90 [35];
  
  pfVar10 = local_d0;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar10 = *param_1;
    param_1 = param_1 + 1;
    pfVar10 = pfVar10 + 1;
  }
  iVar4 = *(int *)(in_ECX + 0x10);
  iVar12 = iVar4 + -1;
  pfVar10 = local_90 + iVar12 * 4 + 2;
  pfVar11 = (float *)(in_ECX + 0x28 + iVar12 * 0x10);
  do {
    fVar1 = pfVar11[-2];
    iVar12 = iVar12 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar10[-2] = local_a0 + local_b0 * fVar3 + local_c0 * fVar2 + local_d0[0] * fVar1;
    pfVar10[-1] = local_ac * fVar3 + local_bc * fVar2 + local_d0[1] * fVar1 + local_9c;
    *pfVar10 = local_a8 * fVar3 + local_b8 * fVar2 + local_d0[2] * fVar1 + local_98;
    pfVar10[1] = fVar3 * local_a4 + fVar2 * local_b4 + local_d0[3] * fVar1 + local_94;
    pfVar10 = pfVar10 + -4;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar12);
  iVar12 = 0;
  local_130 = DAT_01b057d0;
  local_12c = DAT_01b057d4;
  local_128 = DAT_01b057d8;
  fVar1 = 0.0;
  local_124 = 0.0;
  local_120 = DAT_01b05820;
  local_11c = DAT_01b05824;
  local_118 = DAT_01b05828;
  local_114 = 0.0;
  if (0 < iVar4) {
    pfVar11 = local_90 + 2;
    pfVar10 = (float *)(in_ECX + 0x2c);
    do {
      fVar1 = *pfVar10;
      fVar2 = pfVar11[1] - local_e4;
      local_e4 = local_e4 + pfVar11[1];
      fVar3 = pfVar11[-2] - fVar1;
      if (local_130 <= pfVar11[-2] - fVar1) {
        fVar3 = local_130;
      }
      fVar5 = pfVar11[-1] - fVar1;
      if (local_12c <= pfVar11[-1] - fVar1) {
        fVar5 = local_12c;
      }
      fVar6 = *pfVar11 - fVar1;
      if (local_128 <= *pfVar11 - fVar1) {
        fVar6 = local_128;
      }
      if (local_124 <= fVar2) {
        fVar2 = local_124;
      }
      fVar7 = pfVar11[-2] + fVar1;
      if (pfVar11[-2] + fVar1 < local_120) {
        fVar7 = local_120;
      }
      fVar8 = pfVar11[-1] + fVar1;
      if (pfVar11[-1] + fVar1 < local_11c) {
        fVar8 = local_11c;
      }
      fVar9 = fVar1 + *pfVar11;
      if (fVar1 + *pfVar11 < local_118) {
        fVar9 = local_118;
      }
      fVar1 = local_e4;
      if (local_e4 < local_114) {
        fVar1 = local_114;
      }
      iVar12 = iVar12 + 1;
      pfVar10 = pfVar10 + 4;
      pfVar11 = pfVar11 + 4;
      local_130 = fVar3;
      local_12c = fVar5;
      local_128 = fVar6;
      local_124 = fVar2;
      local_120 = fVar7;
      local_11c = fVar8;
      local_118 = fVar9;
      local_114 = fVar1;
    } while (iVar12 < *(int *)(in_ECX + 0x10));
  }
  *param_3 = local_130 - param_2;
  param_3[1] = local_12c - param_2;
  param_3[2] = local_128 - param_2;
  param_3[3] = local_124;
  param_3[4] = local_120 + param_2;
  param_3[5] = local_11c + param_2;
  param_3[6] = param_2 + local_118;
  param_3[7] = fVar1;
  return;
}

