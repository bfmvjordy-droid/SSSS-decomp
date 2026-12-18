// rea decompile_all
// name: FUN_008ee101
// address: 0x8ee101
// body: available
// range: 0x8ee101-0x8ee1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008ee101(uint param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [16];
  
  uVar12 = DAT_01ed6da0 ^ (uint)(auStack_20 + 0x10);
  uVar14 = 0;
  fStack_28 = 0.0;
  if (((uint)param_2 & 0xf) == 0) {
    auVar16 = _DAT_0184db00;
    if ((param_1 & 0xfffffff0) != 0) {
      iVar13 = ((param_1 & 0xfffffff0) - 1 >> 4) + 1;
      uVar14 = iVar13 * 0x10;
      do {
        pfVar1 = param_2 + 8;
        pfVar6 = param_2 + 9;
        pfVar7 = param_2 + 10;
        pfVar8 = param_2 + 0xb;
        pfVar2 = param_2 + 0xc;
        pfVar9 = param_2 + 0xd;
        pfVar10 = param_2 + 0xe;
        pfVar11 = param_2 + 0xf;
        auVar15._4_4_ = param_2[1] * param_2[1];
        auVar15._0_4_ = *param_2 * *param_2;
        auVar15._8_4_ = param_2[2] * param_2[2];
        auVar15._12_4_ = param_2[3] * param_2[3];
        auVar15 = maxps(auVar16,auVar15);
        auVar16._4_4_ = param_2[5] * param_2[5];
        auVar16._0_4_ = param_2[4] * param_2[4];
        auVar16._8_4_ = param_2[6] * param_2[6];
        auVar16._12_4_ = param_2[7] * param_2[7];
        auVar16 = maxps(auVar15,auVar16);
        param_2 = param_2 + 0x10;
        iVar13 = iVar13 + -1;
        auVar3._4_4_ = *pfVar6 * *pfVar6;
        auVar3._0_4_ = *pfVar1 * *pfVar1;
        auVar3._8_4_ = *pfVar7 * *pfVar7;
        auVar3._12_4_ = *pfVar8 * *pfVar8;
        auVar16 = maxps(auVar16,auVar3);
        auVar4._4_4_ = *pfVar9 * *pfVar9;
        auVar4._0_4_ = *pfVar2 * *pfVar2;
        auVar4._8_4_ = *pfVar10 * *pfVar10;
        auVar4._12_4_ = *pfVar11 * *pfVar11;
        auVar16 = maxps(auVar16,auVar4);
      } while (iVar13 != 0);
    }
    fStack_2c = auVar16._4_4_;
    local_30 = auVar16._0_4_;
    if (local_30 <= fStack_2c) {
      local_30 = fStack_2c;
    }
    fStack_24 = auVar16._12_4_;
    fStack_28 = auVar16._8_4_;
    if (fStack_28 <= fStack_24) {
      fStack_28 = fStack_24;
    }
    if (fStack_28 < local_30) {
      fStack_28 = local_30;
    }
  }
  if (uVar14 < param_1) {
    iVar13 = param_1 - uVar14;
    do {
      fVar5 = *param_2 * *param_2;
      if (fStack_28 < fVar5) {
        fStack_28 = fVar5;
      }
      param_2 = param_2 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  sqrt((double)fStack_28);
  __security_check_cookie(uVar12 ^ (uint)(auStack_20 + 0x10));
  return;
}

