// rea decompile_all
// name: FUN_00a230c0
// address: 0xa230c0
// body: available
// range: 0xa230c0-0xa238be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a230c0(double *param_1,double *param_2,double *param_3,double *param_4)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  double *in_EAX;
  double *in_ECX;
  undefined4 *unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  
  fVar11 = (float10)*in_EAX;
  fVar12 = -fVar11;
  fVar13 = (float10)*in_ECX;
  fVar14 = -fVar13;
  fVar15 = (float10)*param_1;
  fVar11 = fVar15 + fVar11;
  fVar16 = (float10)*param_2;
  fVar18 = fVar16 + fVar14;
  fVar13 = fVar16 + fVar13;
  fVar7 = (float)fVar13;
  fVar8 = (float)fVar13;
  fVar9 = (float)(fVar14 + fVar16);
  fVar1 = (float)fVar18;
  fVar13 = (float10)(float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                           0x7f000000U - (int)fVar1);
  fVar16 = (float10)2.0;
  fVar13 = (fVar16 - fVar18 * fVar13) * fVar13;
  fVar13 = (fVar16 - fVar18 * fVar13) * fVar13;
  local_100 = (double)(fVar13 * (fVar16 - fVar18 * fVar13) * fVar11);
  fVar13 = (float10)fVar7;
  fVar17 = (float10)(float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                           0x7f000000U - (int)fVar7);
  fVar17 = fVar17 * (fVar16 - fVar13 * fVar17);
  fVar17 = (fVar16 - fVar13 * fVar17) * fVar17;
  local_f8 = (double)(fVar17 * (fVar16 - fVar13 * fVar17) * (fVar12 + fVar15));
  fVar13 = (float10)fVar8;
  fVar17 = (float10)(float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                           0x7f000000U - (int)fVar8);
  fVar17 = fVar17 * (fVar16 - fVar13 * fVar17);
  fVar17 = (fVar16 - fVar13 * fVar17) * fVar17;
  local_f0 = (double)(fVar17 * (fVar16 - fVar13 * fVar17) * (fVar12 + fVar15));
  fVar13 = (float10)fVar9;
  fVar17 = (float10)(float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f &
                           0x7f000000U - (int)fVar9);
  fVar17 = fVar17 * (fVar16 - fVar13 * fVar17);
  fVar17 = (fVar16 - fVar13 * fVar17) * fVar17;
  local_e8 = (double)((fVar16 - fVar13 * fVar17) * fVar17 * (float10)(double)fVar11);
  fVar13 = (float10)0;
  dVar4 = _DAT_01b05d80;
  if (fVar11 < fVar13) {
    dVar4 = -_DAT_01b05d80;
  }
  dVar5 = _DAT_01b05d88;
  if (fVar12 + fVar15 < fVar13) {
    dVar5 = -_DAT_01b05d88;
  }
  dVar2 = _DAT_01b05d90;
  if (fVar12 + fVar15 < fVar13) {
    dVar2 = -_DAT_01b05d90;
  }
  dVar3 = _DAT_01b05d98;
  if ((float10)(double)fVar11 < fVar13) {
    dVar3 = -_DAT_01b05d98;
  }
  if (fVar13 == (float10)(double)fVar18) {
    local_100 = dVar4;
  }
  if (fVar13 == (float10)fVar7) {
    local_f8 = dVar5;
  }
  if (fVar13 == (float10)fVar8) {
    local_f0 = dVar2;
  }
  if ((float10)fVar9 == fVar13) {
    local_e8 = dVar3;
  }
  dVar4 = local_f8;
  if (local_100 <= local_f8) {
    dVar4 = local_100;
  }
  dVar5 = local_e8;
  if (local_f0 <= local_e8) {
    dVar5 = local_f0;
  }
  if (dVar4 <= dVar5) {
    dVar5 = dVar4;
  }
  if (local_f8 < local_100) {
    local_f8 = local_100;
  }
  if (local_e8 < local_f0) {
    local_e8 = local_f0;
  }
  if (local_e8 < local_f8) {
    local_e8 = local_f8;
  }
  dVar4 = local_e8 * 5.9604644775390625e-08 + local_e8;
  fVar11 = (float10)*param_3;
  fVar15 = (float10)*in_EAX + fVar11;
  fVar13 = (float10)*param_4;
  fVar16 = (float10)(double)fVar14 + fVar13;
  fVar17 = fVar13 + (float10)*in_ECX;
  fVar7 = (float)fVar17;
  fVar8 = (float)fVar17;
  fVar9 = (float)((float10)(double)fVar14 + fVar13);
  fVar1 = (float)fVar16;
  fVar13 = (float10)(float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                           0x7f000000U - (int)fVar1);
  fVar14 = (float10)2.0;
  fVar13 = (fVar14 - fVar16 * fVar13) * fVar13;
  fVar13 = (fVar14 - fVar16 * fVar13) * fVar13;
  local_100 = (double)(fVar13 * (fVar14 - fVar16 * fVar13) * fVar15);
  fVar13 = (float10)fVar7;
  fVar17 = (float10)(float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                           0x7f000000U - (int)fVar7);
  fVar17 = fVar17 * (fVar14 - fVar13 * fVar17);
  fVar17 = (fVar14 - fVar13 * fVar17) * fVar17;
  local_f8 = (double)(fVar17 * (fVar14 - fVar13 * fVar17) * ((float10)(double)fVar12 + fVar11));
  fVar13 = (float10)fVar8;
  fVar17 = (float10)(float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                           0x7f000000U - (int)fVar8);
  fVar17 = fVar17 * (fVar14 - fVar13 * fVar17);
  fVar17 = (fVar14 - fVar13 * fVar17) * fVar17;
  local_f0 = (double)(fVar17 * (fVar14 - fVar13 * fVar17) * ((float10)(double)fVar12 + fVar11));
  fVar13 = (float10)fVar9;
  fVar17 = (float10)(float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f &
                           0x7f000000U - (int)fVar9);
  fVar17 = fVar17 * (fVar14 - fVar13 * fVar17);
  fVar17 = (fVar14 - fVar13 * fVar17) * fVar17;
  local_e8 = (double)((fVar14 - fVar13 * fVar17) * fVar17 * (float10)(double)fVar15);
  fVar13 = (float10)0;
  dVar2 = _DAT_01b05d80;
  if (fVar15 < fVar13) {
    dVar2 = -_DAT_01b05d80;
  }
  dVar3 = _DAT_01b05d88;
  if ((float10)(double)fVar12 + fVar11 < fVar13) {
    dVar3 = -_DAT_01b05d88;
  }
  dVar10 = _DAT_01b05d90;
  if ((float10)(double)fVar12 + fVar11 < fVar13) {
    dVar10 = -_DAT_01b05d90;
  }
  dVar6 = _DAT_01b05d98;
  if ((float10)(double)fVar15 < fVar13) {
    dVar6 = -_DAT_01b05d98;
  }
  if (fVar13 == (float10)(double)fVar16) {
    local_100 = dVar2;
  }
  if (fVar13 == (float10)fVar7) {
    local_f8 = dVar3;
  }
  if (fVar13 == (float10)fVar8) {
    local_f0 = dVar10;
  }
  if ((float10)fVar9 == fVar13) {
    local_e8 = dVar6;
  }
  dVar2 = local_f8;
  if (local_100 <= local_f8) {
    dVar2 = local_100;
  }
  dVar3 = local_e8;
  if (local_f0 <= local_e8) {
    dVar3 = local_f0;
  }
  if (dVar2 <= dVar3) {
    dVar3 = dVar2;
  }
  if (local_f8 < local_100) {
    local_f8 = local_100;
  }
  if (local_e8 < local_f0) {
    local_e8 = local_f0;
  }
  if (local_e8 < local_f8) {
    local_e8 = local_f8;
  }
  if (dVar5 - dVar5 * 5.9604644775390625e-08 <= local_e8 * 5.9604644775390625e-08 + local_e8) {
    if (dVar3 - dVar3 * 5.9604644775390625e-08 <= dVar4) {
      return 0;
    }
    *unaff_EDI = 0xffffffff;
    return 1;
  }
  *unaff_EDI = 1;
  return 1;
}

