// rea decompile_all
// name: FUN_00d44ba0
// address: 0xd44ba0
// body: available
// range: 0xd44ba0-0xd44dae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d44ba0(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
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
  uint uVar13;
  int in_ECX;
  float *pfVar14;
  float *unaff_ESI;
  int unaff_EDI;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  double dVar23;
  float local_64;
  float local_60;
  
  if (*(char *)(in_ECX + 2) == '\0') {
    *param_1 = 1;
    return;
  }
  bVar1 = *(byte *)(in_ECX + 3);
  uVar13 = (uint)*(byte *)(in_ECX + 4);
  unaff_ESI[7] = *(float *)(param_2 + 0x40) * *(float *)(in_ECX + 0x10);
  pfVar14 = (float *)((uint)bVar1 * 0x10 + unaff_EDI);
  unaff_ESI[8] = *(float *)(param_2 + 0x44) * *(float *)(in_ECX + 0x14);
  fVar2 = *pfVar14;
  fVar3 = pfVar14[1];
  fVar4 = pfVar14[2];
  fVar5 = pfVar14[3];
  *unaff_ESI = fVar2;
  unaff_ESI[1] = fVar3;
  unaff_ESI[2] = fVar4;
  unaff_ESI[3] = fVar5;
  fVar5 = *(float *)(param_3 + uVar13 * 0x10);
  fVar6 = *(float *)(param_3 + 4 + uVar13 * 0x10);
  fVar7 = *(float *)(param_3 + 8 + uVar13 * 0x10);
  fVar8 = *(float *)(unaff_EDI + uVar13 * 0x10);
  fVar9 = *(float *)(unaff_EDI + 4 + uVar13 * 0x10);
  fVar10 = *(float *)(unaff_EDI + 8 + uVar13 * 0x10);
  unaff_ESI[4] = *(float *)(in_ECX + 8);
  unaff_ESI[5] = *(float *)(in_ECX + 0xc);
  fVar12 = _DAT_01b05920;
  fVar11 = _DAT_01b058e0;
  fVar15 = (float10)fVar10;
  fVar16 = (float10)fVar3;
  fVar17 = (float10)fVar9;
  fVar18 = (float10)fVar4;
  fVar19 = (float10)fVar8;
  fVar20 = (float10)fVar2;
  fVar21 = (float10)fVar5;
  fVar22 = (float10)fVar7;
  fVar15 = (float10)fpatan((fVar15 * fVar16 - fVar17 * fVar18) * fVar21 +
                           (float10)fVar6 * (fVar19 * fVar18 - fVar15 * fVar20) +
                           fVar22 * (fVar17 * fVar20 - fVar19 * fVar16),
                           fVar19 * fVar21 + (float10)fVar6 * fVar17 + fVar22 * fVar15);
  local_64 = (float)(fVar15 - (float10)*(float *)(*(int *)(param_4 + 4) + 4) * (float10)-1.0);
  fVar2 = 1.0 / _DAT_01b05920;
  local_60 = 0.0;
  fVar3 = -_DAT_01b058e0;
  do {
    dVar23 = floor((double)((local_64 + fVar11) * fVar2));
    local_64 = local_64 - fVar12 * (float)dVar23;
    local_60 = (float)dVar23 + local_60;
    if (fVar11 <= local_64) {
      fVar4 = fVar11;
    }
    else {
      fVar4 = local_64;
    }
    if (fVar4 < fVar3) {
      fVar4 = fVar3;
    }
  } while (local_64 != fVar4);
  *param_1 = 0;
  unaff_ESI[6] = (float)fVar15 - local_60 * _DAT_01b05920;
  return;
}

