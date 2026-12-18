// rea decompile_all
// name: FUN_00d33030
// address: 0xd33030
// body: available
// range: 0xd33030-0xd33381 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00d33030(float *param_1)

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
  float fVar18;
  float fVar19;
  float fVar20;
  byte bVar21;
  byte bVar22;
  int in_EAX;
  int in_ECX;
  uint uVar23;
  float *pfVar24;
  float *pfVar25;
  byte bVar26;
  float fVar27;
  uint uVar28;
  float *pfVar29;
  float fVar30;
  uint uVar31;
  float *pfVar32;
  
  uVar28 = (uint)*(byte *)(in_ECX + 5);
  uVar23 = (uint)*(byte *)(in_ECX + 4);
  fVar11 = *(float *)(uVar28 + in_EAX) - *(float *)(uVar23 + in_EAX);
  fVar15 = *(float *)(uVar28 + 4 + in_EAX) - *(float *)(uVar23 + 4 + in_EAX);
  uVar31 = (uint)*(byte *)(in_ECX + 7);
  fVar16 = *(float *)(uVar28 + 8 + in_EAX) - *(float *)(uVar23 + 8 + in_EAX);
  pfVar29 = (float *)(uVar28 + in_EAX);
  fVar18 = *(float *)(uVar31 + in_EAX) - *(float *)((uint)*(byte *)(in_ECX + 6) + in_EAX);
  pfVar24 = (float *)(uVar23 + in_EAX);
  pfVar25 = (float *)((uint)*(byte *)(in_ECX + 6) + in_EAX);
  pfVar32 = (float *)(uVar31 + in_EAX);
  fVar20 = *(float *)(uVar31 + 4 + in_EAX) - pfVar25[1];
  fVar19 = pfVar32[2] - pfVar25[2];
  fVar1 = *pfVar24;
  fVar30 = *pfVar25;
  fVar2 = pfVar24[1];
  fVar27 = pfVar25[1];
  fVar3 = pfVar24[2];
  fVar4 = pfVar25[2];
  fVar5 = *pfVar29;
  fVar6 = *pfVar32;
  fVar7 = pfVar29[1];
  fVar8 = pfVar32[1];
  fVar9 = pfVar29[2];
  fVar10 = pfVar32[2];
  fVar12 = fVar19 * fVar15 - fVar20 * fVar16;
  fVar14 = fVar16 * fVar18 - fVar19 * fVar11;
  fVar13 = fVar20 * fVar11 - fVar18 * fVar15;
  fVar17 = fVar13 * fVar15 - fVar14 * fVar16;
  fVar16 = fVar16 * fVar12 - fVar13 * fVar11;
  fVar11 = fVar14 * fVar11 - fVar12 * fVar15;
  fVar15 = fVar13 * fVar20 - fVar14 * fVar19;
  param_1[8] = *(float *)(in_EAX + 0x100);
  param_1[9] = *(float *)(in_EAX + 0x104);
  param_1[10] = *(float *)(in_EAX + 0x108);
  fVar13 = fVar19 * fVar12 - fVar13 * fVar18;
  param_1[0xb] = *(float *)(in_EAX + 0x10c);
  fVar14 = fVar14 * fVar18 - fVar20 * fVar12;
  fVar12 = fVar14 * (fVar3 - fVar4) + fVar15 * (fVar1 - fVar30) + fVar13 * (fVar2 - fVar27);
  fVar2 = fVar11 * (fVar3 - fVar4) + fVar17 * (fVar1 - fVar30) + fVar16 * (fVar2 - fVar27);
  fVar30 = fVar15 * (fVar5 - fVar6) + fVar13 * (fVar7 - fVar8) + fVar14 * (fVar9 - fVar10);
  fVar1 = (fVar5 - fVar6) * fVar17 + fVar16 * (fVar7 - fVar8) + fVar11 * (fVar9 - fVar10);
  bVar22 = 2;
  if (0.0 <= fVar2) {
    bVar22 = 0;
  }
  if (0.0 <= fVar30) {
    bVar26 = 0;
  }
  else {
    bVar26 = 4;
  }
  if (0.0 <= fVar1) {
    bVar21 = 0;
  }
  else {
    bVar21 = 8;
  }
  bVar22 = bVar21 | bVar26 | bVar22 | fVar12 < 0.0;
  if ((bVar22 == 3) || (bVar22 == 0xc)) {
    fVar30 = fVar12 - fVar30;
    fVar27 = (float)((int)((int)fVar30 + 0x7f800000U ^ (uint)fVar30) >> 0x1f &
                    0x7f000000U - (int)fVar30);
    fVar27 = (2.0 - fVar27 * fVar30) * fVar27;
    fVar27 = (2.0 - fVar27 * fVar30) * fVar27;
    fVar12 = (2.0 - fVar27 * fVar30) * fVar27 * fVar12;
    fVar30 = pfVar29[1];
    fVar27 = pfVar24[1];
    fVar3 = pfVar29[2];
    fVar4 = pfVar24[2];
    fVar5 = pfVar29[3];
    fVar6 = pfVar24[3];
    *param_1 = fVar12 * (*pfVar29 - *pfVar24) + *pfVar24;
    param_1[1] = (fVar30 - fVar27) * fVar12 + pfVar24[1];
    param_1[2] = (fVar3 - fVar4) * fVar12 + pfVar24[2];
    param_1[3] = (fVar5 - fVar6) * fVar12 + pfVar24[3];
    fVar1 = fVar2 - fVar1;
    fVar30 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar30 = (2.0 - fVar30 * fVar1) * fVar30;
    fVar30 = (2.0 - fVar30 * fVar1) * fVar30;
    fVar2 = (2.0 - fVar30 * fVar1) * fVar30 * fVar2;
    fVar1 = pfVar32[1];
    fVar30 = pfVar25[1];
    fVar27 = pfVar32[2];
    fVar3 = pfVar25[2];
    fVar4 = pfVar32[3];
    fVar5 = pfVar25[3];
    fVar6 = pfVar25[1];
    fVar7 = pfVar25[2];
    fVar8 = pfVar25[3];
    param_1[4] = *param_1 - (fVar2 * (*pfVar32 - *pfVar25) + *pfVar25);
    param_1[5] = param_1[1] - ((fVar1 - fVar30) * fVar2 + fVar6);
    param_1[6] = param_1[2] - ((fVar27 - fVar3) * fVar2 + fVar7);
    param_1[7] = param_1[3] - ((fVar4 - fVar5) * fVar2 + fVar8);
    return 0x11;
  }
  return 0x12;
}

