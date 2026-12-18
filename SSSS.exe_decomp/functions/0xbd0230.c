// rea decompile_all
// name: FUN_00bd0230
// address: 0xbd0230
// body: available
// range: 0xbd0230-0xbd041a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd0230(uint param_1,undefined4 *param_2)

{
  int *piVar1;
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
  undefined4 uVar20;
  undefined1 uVar21;
  int iVar22;
  float fVar23;
  uint uVar24;
  uint uVar25;
  float *pfVar26;
  byte bVar27;
  int in_ECX;
  uint *puVar28;
  uint uVar29;
  float *pfVar30;
  undefined2 uVar31;
  uint uVar32;
  float *pfVar33;
  
  bVar27 = (byte)*(undefined4 *)(in_ECX + 0x20);
  uVar24 = 0xffffffffU >> (bVar27 & 0x1f) & param_1;
  param_1 = param_1 >> (0x20 - bVar27 & 0x1f);
  iVar22 = *(int *)(*(int *)(in_ECX + 0x24) + 4 + param_1 * 0x38);
  piVar1 = (int *)(*(int *)(in_ECX + 0x24) + param_1 * 0x38);
  puVar28 = (uint *)(piVar1[5] * uVar24 + piVar1[3]);
  uVar32 = piVar1[6] & uVar24;
  if ((char)piVar1[4] == '\x01') {
    uVar25 = (uint)(ushort)*puVar28;
    uVar29 = (uint)*(ushort *)((int)puVar28 + uVar32 * 2 + 2);
    uVar32 = (uint)*(ushort *)((int)puVar28 + (uVar32 ^ 1) * 2 + 2);
  }
  else {
    uVar25 = *puVar28;
    uVar29 = puVar28[uVar32 + 1];
    uVar32 = puVar28[(uVar32 ^ 1) + 1];
  }
  pfVar26 = (float *)(uVar25 * iVar22 + *piVar1);
  pfVar30 = (float *)(uVar29 * iVar22 + *piVar1);
  pfVar33 = (float *)(uVar32 * piVar1[1] + *piVar1);
  fVar2 = *pfVar26;
  fVar3 = pfVar26[1];
  fVar4 = pfVar26[2];
  fVar5 = *pfVar30;
  fVar6 = pfVar30[1];
  fVar7 = pfVar30[2];
  fVar8 = *pfVar33;
  fVar9 = pfVar33[1];
  fVar10 = pfVar33[2];
  fVar11 = *(float *)(in_ECX + 0x10);
  fVar12 = *(float *)(in_ECX + 0x14);
  fVar13 = *(float *)(in_ECX + 0x18);
  fVar23 = *(float *)(in_ECX + 0x1c) * 0.0;
  fVar14 = *(float *)(in_ECX + 0x10);
  fVar15 = *(float *)(in_ECX + 0x14);
  fVar16 = *(float *)(in_ECX + 0x18);
  fVar17 = *(float *)(in_ECX + 0x10);
  fVar18 = *(float *)(in_ECX + 0x14);
  fVar19 = *(float *)(in_ECX + 0x18);
  if (*(int *)(in_ECX + 0x34) == 0) {
    uVar31 = 0;
  }
  else {
    uVar31 = *(undefined2 *)(*(int *)(in_ECX + 0x30) + (piVar1[0xd] + uVar24) * 2);
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    uVar21 = *(undefined1 *)(in_ECX + 0x3c);
    uVar20 = *(undefined4 *)(in_ECX + 0x40);
    param_2[1] = 0xffff0001;
    *(undefined2 *)(param_2 + 2) = 0x402;
    *(undefined2 *)((int)param_2 + 10) = 0;
    param_2[4] = uVar20;
    param_2[3] = 0;
    *param_2 = hkpTriangleShape::vftable;
    *(undefined2 *)(param_2 + 5) = uVar31;
    *(undefined1 *)((int)param_2 + 0x16) = uVar21;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
  }
  param_2[8] = fVar11 * fVar2;
  param_2[9] = fVar12 * fVar3;
  param_2[10] = fVar13 * fVar4;
  param_2[0xb] = fVar23;
  param_2[0xc] = fVar14 * fVar5;
  param_2[0xd] = fVar15 * fVar6;
  param_2[0xe] = fVar16 * fVar7;
  param_2[0xf] = fVar23;
  param_2[0x10] = fVar17 * fVar8;
  param_2[0x11] = fVar18 * fVar9;
  param_2[0x12] = fVar19 * fVar10;
  param_2[0x13] = fVar23;
  return;
}

