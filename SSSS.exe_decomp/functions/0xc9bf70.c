// rea decompile_all
// name: FUN_00c9bf70
// address: 0xc9bf70
// body: available
// range: 0xc9bf70-0xc9c7e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c9c1cd) */
/* WARNING: Removing unreachable block (ram,0x00c9c185) */
/* WARNING: Removing unreachable block (ram,0x00c9c137) */
/* WARNING: Removing unreachable block (ram,0x00c9c0ef) */
/* WARNING: Removing unreachable block (ram,0x00c9c116) */
/* WARNING: Removing unreachable block (ram,0x00c9c158) */
/* WARNING: Removing unreachable block (ram,0x00c9c1ac) */
/* WARNING: Removing unreachable block (ram,0x00c9c1ee) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c9bf70(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  byte bVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  byte bVar14;
  byte bVar15;
  float fVar16;
  float local_4c;
  
  fVar3 = DAT_01b0579c;
  fVar2 = DAT_01b05798;
  fVar11 = DAT_01b05794;
  fVar10 = DAT_01b05790;
  fVar1 = param_1[2] * (float)((int)*(short *)(param_4 + 0x2a) << 0x10);
  if (1e+06 <= ABS(param_2[1])) {
    bVar14 = 0;
  }
  else {
    bVar14 = 2;
  }
  if (1e+06 <= ABS(param_2[2])) {
    bVar8 = 0;
  }
  else {
    bVar8 = 4;
  }
  if (1e+06 <= ABS(param_3[1])) {
    bVar15 = 0;
  }
  else {
    bVar15 = 2;
  }
  if (1e+06 <= ABS(param_3[2])) {
    bVar9 = 0;
  }
  else {
    bVar9 = 4;
  }
  if ((byte)((bVar8 | bVar14 | ABS(*param_2) < 1e+06) & (bVar9 | bVar15 | ABS(*param_3) < 1e+06)) !=
      7) {
    *param_2 = DAT_01b05790;
    param_2[1] = fVar11;
    param_2[2] = fVar2;
    param_2[3] = fVar3;
    *param_3 = fVar10;
    param_3[1] = fVar11;
    param_3[2] = fVar2;
    param_3[3] = fVar3;
  }
  fVar10 = *param_1;
  param_4[0x10] = param_4[0x14];
  param_4[0x11] = param_4[0x15];
  param_4[0x12] = param_4[0x16];
  param_4[0x13] = fVar10;
  uVar7 = FUN_00e80690(*(undefined1 *)((int)param_4 + 0xaa));
  fVar10 = (float)((uVar7 + 0x3b800) * 0x1000);
  if (uVar7 == 0) {
    fVar10 = 0.0;
  }
  fVar11 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  if (fVar10 * fVar10 < fVar11) {
    fVar2 = fVar11 * 0.5;
    fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar11 = fVar11 * 1.5 - fVar11 * fVar2 * fVar11 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar2 * fVar11 * fVar11;
    fVar10 = (fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar2) * fVar10;
    *param_2 = *param_2 * fVar10;
    param_2[1] = fVar10 * param_2[1];
    param_2[2] = fVar10 * param_2[2];
    param_2[3] = fVar10 * param_2[3];
  }
  param_4[0x14] = *param_2 * fVar1 + param_4[0x14];
  param_4[0x15] = param_2[1] * fVar1 + param_4[0x15];
  param_4[0x16] = param_2[2] * fVar1 + param_4[0x16];
  param_4[0x17] = param_2[3] * fVar1 + param_4[0x17];
  param_4[0x17] = param_1[3];
  fVar10 = param_4[0x1c];
  fVar11 = param_4[0x1d];
  fVar2 = param_4[0x1e];
  fVar3 = param_4[0x1f];
  param_4[0x18] = param_4[0x1c];
  param_4[0x19] = param_4[0x1d];
  param_4[0x1a] = param_4[0x1e];
  param_4[0x1b] = param_4[0x1f];
  fVar4 = fVar1 * _DAT_01b056e0;
  fVar5 = fVar4 * *param_3;
  fVar6 = fVar4 * param_3[1];
  fVar4 = fVar4 * param_3[2];
  fVar13 = (fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) * 0.4052847;
  uVar7 = FUN_00e80690(*(undefined1 *)((int)param_4 + 0xab));
  fVar12 = (float)((uVar7 + 0x3b800) * 0x1000);
  if (uVar7 == 0) {
    fVar12 = 0.0;
  }
  fVar16 = (float)((int)((int)_DAT_01b058e0 + 0x7f800000U ^ (uint)_DAT_01b058e0) >> 0x1f &
                  0x7f000000U - (int)_DAT_01b058e0);
  fVar16 = (2.0 - fVar16 * _DAT_01b058e0) * fVar16;
  fVar16 = (2.0 - fVar16 * _DAT_01b058e0) * fVar16;
  fVar1 = fVar16 * (2.0 - fVar16 * _DAT_01b058e0) * fVar12 * fVar1;
  if (0.9 <= fVar1) {
    fVar1 = 0.9;
  }
  local_4c = fVar1 * fVar1;
  if ((NAN(fVar13) || NAN(local_4c)) || fVar13 < local_4c == (fVar13 == local_4c)) {
    fVar12 = 0.0;
    if (0.0 < fVar13) {
      fVar12 = fVar13 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar12 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar12 * fVar13 * fVar13;
      fVar12 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar12;
    }
    fVar12 = fVar12 * fVar1;
    *param_3 = fVar12 * *param_3;
    param_3[1] = fVar12 * param_3[1];
    param_3[2] = fVar12 * param_3[2];
    param_3[3] = fVar12 * param_3[3];
    fVar5 = fVar12 * fVar5;
    fVar6 = fVar6 * fVar12;
    fVar4 = fVar4 * fVar12;
    fVar1 = ((DAT_01b055f0 - local_4c * 0.822948) - local_4c * local_4c * 0.130529) -
            local_4c * 0.044408 * local_4c * local_4c;
  }
  else {
    fVar1 = ((DAT_01b055f0 - fVar13 * 0.822948) - fVar13 * fVar13 * 0.130529) -
            fVar13 * 0.044408 * fVar13 * fVar13;
    local_4c = fVar13;
  }
  fVar13 = fVar3 * fVar5 + fVar1 * fVar10 + (fVar2 * fVar6 - fVar11 * fVar4);
  fVar12 = fVar3 * fVar6 + fVar11 * fVar1 + (fVar4 * fVar10 - fVar2 * fVar5);
  fVar16 = fVar3 * fVar4 + fVar2 * fVar1 + (fVar11 * fVar5 - fVar6 * fVar10);
  fVar10 = fVar3 * fVar1 - (fVar2 * fVar4 + fVar11 * fVar6 + fVar10 * fVar5);
  fVar11 = fVar16 * fVar16 + fVar12 * fVar12 + fVar13 * fVar13 + fVar10 * fVar10;
  fVar2 = fVar11 * 0.5;
  fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
  fVar11 = fVar11 * 1.5 - fVar11 * fVar2 * fVar11 * fVar11;
  fVar11 = fVar11 * 1.5 - fVar11 * fVar2 * fVar11 * fVar11;
  fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar2;
  param_4[0x24] = fVar5 * 2.0;
  param_4[0x25] = fVar6 * 2.0;
  param_4[0x26] = fVar4 * 2.0;
  param_4[0x27] = fVar1 * 2.0;
  fVar1 = 0.0;
  if (NAN(local_4c) || local_4c < 0.0 == (local_4c == 0.0)) {
    fVar1 = SQRT(local_4c);
  }
  fVar1 = fVar1 * _DAT_01b058e0;
  param_4[0x1c] = fVar13 * fVar11;
  param_4[0x27] = fVar1;
  param_4[0x1d] = fVar12 * fVar11;
  param_4[0x1e] = fVar16 * fVar11;
  param_4[0x1f] = fVar11 * fVar10;
  FUN_009b6fd0(param_4 + 0x1c);
  fVar1 = param_4[0x20];
  fVar10 = param_4[0x21];
  fVar11 = param_4[0x22];
  param_4[0xc] = param_4[0x14] - (fVar11 * param_4[8] + param_4[4] * fVar10 + fVar1 * *param_4);
  param_4[0xd] = param_4[0x15] - (param_4[9] * fVar11 + param_4[5] * fVar10 + param_4[1] * fVar1);
  param_4[0xe] = param_4[0x16] - (param_4[10] * fVar11 + param_4[6] * fVar10 + param_4[2] * fVar1);
  param_4[0xf] = param_4[0x17] - (fVar11 * param_4[0xb] + fVar10 * param_4[7] + param_4[3] * fVar1);
  return;
}

