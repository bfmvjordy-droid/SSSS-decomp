// rea decompile_all
// name: FUN_00ec50e0
// address: 0xec50e0
// body: available
// range: 0xec50e0-0xec5698 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec50e0(int param_1,float *param_2)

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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_60;
  
  local_d0 = DAT_01b057d0;
  local_c0 = -DAT_01b057d0;
  local_cc = DAT_01b057d4;
  local_c8 = DAT_01b057d8;
  local_bc = -DAT_01b057d4;
  local_b8 = -DAT_01b057d8;
  local_c4 = DAT_01b057dc;
  iVar22 = 0;
  local_b4 = -DAT_01b057dc;
  if (0 < *(int *)(param_1 + 0x18)) {
    local_60 = 0;
    do {
      piVar21 = (int *)(local_60 + *(int *)(param_1 + 0x14));
      iVar20 = *(int *)(param_1 + 8);
      fVar1 = *(float *)(*piVar21 * 0x10 + iVar20);
      iVar18 = *piVar21 * 0x10 + iVar20;
      fVar2 = *(float *)(iVar18 + 4);
      fVar3 = *(float *)(iVar18 + 8);
      fVar4 = *(float *)(iVar18 + 0xc);
      pfVar19 = (float *)(piVar21[1] * 0x10 + iVar20);
      fVar5 = *pfVar19;
      fVar6 = pfVar19[1];
      fVar7 = pfVar19[2];
      fVar8 = pfVar19[3];
      fVar9 = *(float *)(piVar21[2] * 0x10 + iVar20);
      iVar20 = piVar21[2] * 0x10 + iVar20;
      fVar10 = *(float *)(iVar20 + 4);
      fVar11 = *(float *)(iVar20 + 8);
      fVar12 = *(float *)(iVar20 + 0xc);
      fVar13 = fVar1;
      if (local_d0 <= fVar1) {
        fVar13 = local_d0;
      }
      fVar14 = fVar2;
      if (local_cc <= fVar2) {
        fVar14 = local_cc;
      }
      fVar15 = fVar3;
      if (local_c8 <= fVar3) {
        fVar15 = local_c8;
      }
      fVar16 = fVar4;
      if (local_c4 <= fVar4) {
        fVar16 = local_c4;
      }
      if (fVar1 < local_c0) {
        fVar1 = local_c0;
      }
      if (fVar2 < local_bc) {
        fVar2 = local_bc;
      }
      if (fVar3 < local_b8) {
        fVar3 = local_b8;
      }
      if (fVar4 < local_b4) {
        fVar4 = local_b4;
      }
      fVar17 = fVar5;
      if (fVar13 <= fVar5) {
        fVar17 = fVar13;
      }
      fVar13 = fVar6;
      if (fVar14 <= fVar6) {
        fVar13 = fVar14;
      }
      fVar14 = fVar7;
      if (fVar15 <= fVar7) {
        fVar14 = fVar15;
      }
      fVar15 = fVar8;
      if (fVar16 <= fVar8) {
        fVar15 = fVar16;
      }
      if (fVar5 < fVar1) {
        fVar5 = fVar1;
      }
      if (fVar6 < fVar2) {
        fVar6 = fVar2;
      }
      if (fVar7 < fVar3) {
        fVar7 = fVar3;
      }
      if (fVar8 < fVar4) {
        fVar8 = fVar4;
      }
      local_d0 = fVar9;
      if (fVar17 <= fVar9) {
        local_d0 = fVar17;
      }
      local_cc = fVar10;
      if (fVar13 <= fVar10) {
        local_cc = fVar13;
      }
      local_c8 = fVar11;
      if (fVar14 <= fVar11) {
        local_c8 = fVar14;
      }
      local_c4 = fVar12;
      if (fVar15 <= fVar12) {
        local_c4 = fVar15;
      }
      local_c0 = fVar9;
      if (fVar9 < fVar5) {
        local_c0 = fVar5;
      }
      local_bc = fVar10;
      if (fVar10 < fVar6) {
        local_bc = fVar6;
      }
      local_b8 = fVar11;
      if (fVar11 < fVar7) {
        local_b8 = fVar7;
      }
      local_b4 = fVar12;
      if (fVar12 < fVar8) {
        local_b4 = fVar8;
      }
      iVar22 = iVar22 + 1;
      local_60 = local_60 + 0x10;
    } while (iVar22 < *(int *)(param_1 + 0x18));
  }
  *param_2 = local_d0;
  param_2[1] = local_cc;
  param_2[2] = local_c8;
  param_2[3] = local_c4;
  param_2[4] = local_c0;
  param_2[5] = local_bc;
  param_2[6] = local_b8;
  param_2[7] = local_b4;
  return;
}

