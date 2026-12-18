// rea decompile_all
// name: FUN_00c39250
// address: 0xc39250
// body: available
// range: 0xc39250-0xc39488 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00c39250(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  int in_ECX;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  float fVar14;
  uint uVar15;
  
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x20) = DAT_01b05790;
  *(undefined4 *)(in_ECX + 0x24) = DAT_01b05794;
  *(undefined4 *)(in_ECX + 0x28) = DAT_01b05798;
  *(undefined4 *)(in_ECX + 0x2c) = DAT_01b0579c;
  *(undefined4 *)(in_ECX + 0x30) = DAT_01b057a0;
  *(undefined4 *)(in_ECX + 0x34) = DAT_01b057a4;
  *(undefined4 *)(in_ECX + 0x38) = DAT_01b057a8;
  *(undefined4 *)(in_ECX + 0x3c) = DAT_01b057ac;
  *(undefined4 *)(in_ECX + 0x40) = DAT_01b057b0;
  *(undefined4 *)(in_ECX + 0x44) = DAT_01b057b4;
  *(undefined4 *)(in_ECX + 0x48) = DAT_01b057b8;
  *(undefined4 *)(in_ECX + 0x4c) = DAT_01b057bc;
  uVar15 = (uint)*(byte *)(in_ECX + 0xa2);
  iVar1 = in_ECX + 0x60;
  *(undefined4 *)(uVar15 * 0x10 + iVar1) = *param_3;
  pfVar11 = (float *)(uVar15 * 0x10 + iVar1);
  pfVar11[1] = (float)param_3[1];
  pfVar11[2] = (float)param_3[2];
  pfVar11[3] = (float)param_3[3];
  fVar14 = ABS(*pfVar11);
  bVar10 = fVar14 <= ABS(pfVar11[1]);
  pfVar2 = (float *)(iVar1 + ((uVar15 + 1) % 3) * 0x10);
  if (!bVar10) {
    fVar14 = ABS(pfVar11[1]);
  }
  param_1 = (undefined4 *)(uint)!bVar10;
  uVar13 = 2;
  if (ABS(pfVar11[2]) < fVar14) {
    uVar13 = (uint)param_1;
  }
  fVar14 = 0.0;
  *pfVar2 = 0.0;
  pfVar2[1] = 0.0;
  pfVar2[2] = 0.0;
  pfVar2[3] = 0.0;
  pfVar2[bVar10] = pfVar11[uVar13];
  pfVar2[uVar13] = -pfVar11[bVar10];
  fVar3 = pfVar2[2] * pfVar2[2] + *pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1];
  if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
    fVar4 = fVar3 * 0.5;
    fVar14 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar14 = fVar14 * 1.5 - fVar14 * fVar4 * fVar14 * fVar14;
    fVar14 = fVar14 * 1.5 - fVar14 * fVar4 * fVar14 * fVar14;
    fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar4;
  }
  *pfVar2 = *pfVar2 * fVar14;
  pfVar2[1] = fVar14 * pfVar2[1];
  pfVar2[2] = fVar14 * pfVar2[2];
  pfVar2[3] = fVar14 * pfVar2[3];
  fVar14 = *pfVar2;
  fVar3 = pfVar11[2];
  fVar4 = pfVar2[2];
  fVar5 = *pfVar11;
  fVar6 = pfVar2[1];
  fVar7 = *pfVar11;
  fVar8 = *pfVar2;
  fVar9 = pfVar11[1];
  pfVar12 = (float *)(((uVar15 + 2) % 3) * 0x10 + iVar1);
  *pfVar12 = pfVar11[1] * pfVar2[2] - pfVar11[2] * pfVar2[1];
  pfVar12[1] = fVar14 * fVar3 - fVar4 * fVar5;
  pfVar12[2] = fVar6 * fVar7 - fVar8 * fVar9;
  pfVar12[3] = 0.0;
  return (uVar15 + 2) / 3;
}

