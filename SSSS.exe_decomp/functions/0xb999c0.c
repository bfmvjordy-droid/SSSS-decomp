// rea decompile_all
// name: FUN_00b999c0
// address: 0xb999c0
// body: available
// range: 0xb999c0-0xb99c70 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b999c0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float local_50;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  iVar13 = param_1[1];
  iVar12 = 0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  if (0 < iVar13 + -3) {
    iVar9 = 0;
    iVar11 = (iVar13 - 4U >> 2) + 1;
    iVar12 = iVar11 * 4;
    do {
      iVar4 = *param_1;
      fVar5 = *(float *)(iVar9 + 0xc + iVar4) * DAT_01b055f0 +
              *(float *)(iVar9 + 8 + iVar4) * fVar3 +
              fVar1 * *(float *)(iVar9 + iVar4) + *(float *)(iVar9 + 4 + iVar4) * fVar2;
      fVar6 = *(float *)(iVar9 + 0x1c + iVar4) * DAT_01b055f0 +
              *(float *)(iVar9 + 0x18 + iVar4) * fVar3 +
              *(float *)(iVar9 + 0x14 + iVar4) * fVar2 + *(float *)(iVar9 + 0x10 + iVar4) * fVar1;
      fVar7 = *(float *)(iVar9 + 0x2c + iVar4) * DAT_01b055f0 +
              *(float *)(iVar9 + 0x28 + iVar4) * fVar3 +
              *(float *)(iVar9 + 0x24 + iVar4) * fVar2 + *(float *)(iVar9 + 0x20 + iVar4) * fVar1;
      fVar8 = *(float *)(iVar9 + 0x30 + iVar4) * fVar1 + *(float *)(iVar9 + 0x34 + iVar4) * fVar2 +
              *(float *)(iVar9 + 0x38 + iVar4) * fVar3 +
              *(float *)(iVar9 + 0x3c + iVar4) * DAT_01b055f0;
      fVar5 = fVar5 * fVar5;
      fVar6 = fVar6 * fVar6;
      fVar7 = fVar7 * fVar7;
      fVar8 = fVar8 * fVar8;
      if (fVar5 < local_40) {
        fVar5 = local_40;
      }
      if (fVar6 < local_3c) {
        fVar6 = local_3c;
      }
      if (fVar7 < local_38) {
        fVar7 = local_38;
      }
      if (fVar8 < local_34) {
        fVar8 = local_34;
      }
      iVar9 = iVar9 + 0x40;
      iVar11 = iVar11 + -1;
      local_40 = fVar5;
      local_3c = fVar6;
      local_38 = fVar7;
      local_34 = fVar8;
    } while (iVar11 != 0);
  }
  if (local_3c < local_40) {
    local_3c = local_40;
  }
  if (local_34 < local_38) {
    local_34 = local_38;
  }
  if (local_34 < local_3c) {
    local_34 = local_3c;
  }
  if (iVar12 < iVar13) {
    iVar9 = iVar12 << 4;
    iVar13 = iVar13 - iVar12;
    local_50 = local_34;
    do {
      pfVar10 = (float *)(*param_1 + iVar9);
      local_34 = pfVar10[3] * DAT_01b055f0 +
                 pfVar10[2] * fVar3 + fVar1 * *pfVar10 + *(float *)(*param_1 + 4 + iVar9) * fVar2;
      local_34 = local_34 * local_34;
      if (local_34 < local_50) {
        local_34 = local_50;
      }
      iVar9 = iVar9 + 0x10;
      iVar13 = iVar13 + -1;
      local_50 = local_34;
    } while (iVar13 != 0);
  }
  if (0.0 < local_34) {
    *param_3 = SQRT(local_34);
    return;
  }
  *param_3 = 0.0;
  return;
}

