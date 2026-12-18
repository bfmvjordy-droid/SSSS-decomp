// rea decompile_all
// name: FUN_00e001b0
// address: 0xe001b0
// body: available
// range: 0xe001b0-0xe00512 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e001b0(int param_1)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int in_ECX;
  float fVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  iVar1 = *(int *)(in_ECX + 0x18);
  FUN_009db1a0(iVar1 + 0x160,(float *)(in_ECX + 0x30));
  FUN_009db1a0(iVar1 + 0x160,in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x30);
  fVar4 = -(local_50[0] * fVar2 + *(float *)(in_ECX + 0x34) * local_50[1] +
           local_50[2] * *(float *)(in_ECX + 0x38));
  fVar2 = fVar4 * local_50[0] + fVar2;
  fVar7 = local_50[1] * fVar4 + *(float *)(in_ECX + 0x34);
  fVar4 = local_50[2] * fVar4 + *(float *)(in_ECX + 0x38);
  fVar9 = fVar4 * fVar4 + fVar7 * fVar7 + fVar2 * fVar2;
  fVar6 = 0.0;
  if (0.0 < fVar9) {
    fVar6 = fVar9 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar6 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar6 * fVar9 * fVar9;
    fVar6 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar6;
  }
  fVar2 = fVar6 * fVar2;
  fVar7 = fVar7 * fVar6;
  fVar4 = fVar4 * fVar6;
  fVar6 = local_40 * fVar2 + local_3c * fVar7 + local_38 * fVar4;
  fVar9 = DAT_01b055f0;
  if (fVar6 < DAT_01b055f0) {
    fVar9 = fVar6;
  }
  if (fVar9 < DAT_01b055d0) {
    fVar9 = DAT_01b055d0;
  }
  if (ABS((float10)fVar9) < (float10)1.0) {
    fVar11 = (float10)_CIacos();
  }
  else {
    fVar11 = (float10)0;
    if ((float10)fVar9 <= fVar11) {
      fVar11 = (float10)3.1415927;
    }
  }
  local_20[0] = local_3c * fVar4 - local_38 * fVar7;
  local_20[1] = local_38 * fVar2 - fVar4 * local_40;
  local_20[2] = fVar7 * local_40 - local_3c * fVar2;
  local_20[3] = 0.0;
  fVar2 = ABS(local_20[0]);
  fVar4 = ABS(local_20[1]);
  local_20[2] = ABS(local_20[2]);
  bVar3 = NAN(fVar2);
  bVar5 = fVar2 < fVar4 == (fVar2 == fVar4);
  if (!((bVar3 || NAN(fVar4)) || bVar5)) {
    fVar2 = fVar4;
  }
  uVar8 = 2;
  if ((NAN(fVar2) || NAN(local_20[2])) || fVar2 < local_20[2] == (fVar2 == local_20[2])) {
    uVar8 = (uint)((!bVar3 && !NAN(fVar4)) && !bVar5);
  }
  fVar12 = ABS((float10)local_50[0]);
  fVar13 = ABS((float10)local_50[1]);
  local_20[2] = ABS(local_50[2]);
  bVar3 = NAN(fVar12);
  bVar5 = fVar12 < fVar13 == (fVar12 == fVar13);
  if (!((bVar3 || NAN(fVar13)) || bVar5)) {
    fVar12 = fVar13;
  }
  uVar10 = (uint)((!bVar3 && !NAN(fVar13)) && !bVar5);
  if (fVar12 <= (float10)ABS(local_50[2])) {
    uVar10 = 2;
  }
  if (local_20[uVar8] < 0.0 != local_50[uVar10] < 0.0) {
    fVar11 = -(float10)(float)fVar11;
  }
  fVar12 = (float10)*(float *)(in_ECX + 0x44) * (float10)*(float *)(param_1 + 0xc);
  fVar11 = (float10)*(float *)(in_ECX + 0x40) * (float10)*(float *)(param_1 + 0xc) * fVar11;
  local_30 = (float)(fVar11 * (float10)local_50[0] - (float10)*(float *)(iVar1 + 0x1c0) * fVar12);
  local_2c = (float)((float10)(float)(fVar11 * (float10)local_50[1]) -
                    (float10)*(float *)(iVar1 + 0x1c4) * fVar12);
  local_28 = (float)(fVar11 * (float10)local_50[2] - (float10)*(float *)(iVar1 + 0x1c8) * fVar12);
  local_24 = (float)(fVar11 * (float10)local_50[3] - (float10)*(float *)(iVar1 + 0x1cc) * fVar12);
  FUN_00c56270();
  (**(code **)(*(int *)(iVar1 + 0xe0) + 100))(&local_30);
  return;
}

