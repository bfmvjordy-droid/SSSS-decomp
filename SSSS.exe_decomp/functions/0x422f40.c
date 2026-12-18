// rea decompile_all
// name: FUN_00422f40
// address: 0x422f40
// body: available
// range: 0x422f40-0x423402 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00422f40(int param_1,float param_2)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  if (!NAN(param_2) && param_2 < 0.0 != (param_2 == 0.0)) {
    *(undefined4 *)(unaff_ESI + 0x90) = *(undefined4 *)(unaff_EDI + 0x90);
    *(undefined4 *)(unaff_ESI + 0x94) = *(undefined4 *)(unaff_EDI + 0x94);
    *(undefined4 *)(unaff_ESI + 0x98) = *(undefined4 *)(unaff_EDI + 0x98);
    uVar2 = *(undefined4 *)(unaff_EDI + 0x9c);
    *(uint *)(unaff_ESI + 0xec) = *(uint *)(unaff_ESI + 0xec) | 1;
    *(undefined4 *)(unaff_ESI + 0x9c) = uVar2;
    uVar3 = *(uint *)(unaff_ESI + 0xec);
    *(undefined4 *)(unaff_ESI + 0xa0) = *(undefined4 *)(unaff_EDI + 0xa0);
    *(undefined4 *)(unaff_ESI + 0xa4) = *(undefined4 *)(unaff_EDI + 0xa4);
    *(undefined4 *)(unaff_ESI + 0xa8) = *(undefined4 *)(unaff_EDI + 0xa8);
    *(undefined4 *)(unaff_ESI + 0xac) = *(undefined4 *)(unaff_EDI + 0xac);
    *(uint *)(unaff_ESI + 0xec) = uVar3 | 1;
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_EDI + 0xc0);
    *(uint *)(unaff_ESI + 0xec) = uVar3 | 1;
    *(undefined4 *)(unaff_ESI + 0xe8) = *(undefined4 *)(unaff_EDI + 0xe8);
    *(uint *)(unaff_ESI + 0xec) = uVar3 | 7;
    *(undefined4 *)(unaff_ESI + 0xb0) = *(undefined4 *)(unaff_EDI + 0xb0);
    *(undefined4 *)(unaff_ESI + 0xb4) = *(undefined4 *)(unaff_EDI + 0xb4);
    *(undefined4 *)(unaff_ESI + 0xb8) = *(undefined4 *)(unaff_EDI + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xbc) = *(undefined4 *)(unaff_EDI + 0xbc);
    *(uint *)(unaff_ESI + 0xec) = uVar3 | 7;
    return;
  }
  if (1.0 <= param_2) {
    *(undefined4 *)(unaff_ESI + 0x90) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(unaff_ESI + 0x94) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(unaff_ESI + 0x98) = *(undefined4 *)(param_1 + 0x98);
    uVar2 = *(undefined4 *)(param_1 + 0x9c);
    *(uint *)(unaff_ESI + 0xec) = *(uint *)(unaff_ESI + 0xec) | 1;
    uVar3 = *(uint *)(unaff_ESI + 0xec);
    *(undefined4 *)(unaff_ESI + 0x9c) = uVar2;
    *(undefined4 *)(unaff_ESI + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(unaff_ESI + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(unaff_ESI + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(unaff_ESI + 0xac) = *(undefined4 *)(param_1 + 0xac);
    *(uint *)(unaff_ESI + 0xec) = uVar3 | 1;
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
    *(uint *)(unaff_ESI + 0xec) = uVar3 | 1;
    *(undefined4 *)(unaff_ESI + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
    *(uint *)(unaff_ESI + 0xec) = uVar3 | 7;
    *(undefined4 *)(unaff_ESI + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(unaff_ESI + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined4 *)(unaff_ESI + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
    *(uint *)(unaff_ESI + 0xec) = uVar3 | 7;
    return;
  }
  fVar1 = *(float *)(param_1 + 0x90);
  fVar4 = *(float *)(param_1 + 0x94);
  fVar5 = *(float *)(param_1 + 0x98);
  fVar6 = *(float *)(param_1 + 0x9c);
  fVar16 = (fVar1 - *(float *)(unaff_EDI + 0x90)) * param_2 + *(float *)(unaff_EDI + 0x90);
  fVar17 = (fVar4 - *(float *)(unaff_EDI + 0x94)) * param_2 + *(float *)(unaff_EDI + 0x94);
  fVar18 = (fVar5 - *(float *)(unaff_EDI + 0x98)) * param_2 + *(float *)(unaff_EDI + 0x98);
  fVar19 = (fVar6 - *(float *)(unaff_EDI + 0x9c)) * param_2 + *(float *)(unaff_EDI + 0x9c);
  FUN_00423c70(*(undefined4 *)(unaff_EDI + 0xe8));
  FUN_00423c70(*(undefined4 *)(param_1 + 0xe8));
  iVar13 = FUN_00e6bbf0();
  sVar11 = FUN_00423c70(*(undefined4 *)(unaff_EDI + 0xc0));
  FUN_00423c70(*(undefined4 *)(param_1 + 0xc0));
  sVar12 = FUN_00e6bbf0();
  fVar20 = *(float *)(unaff_EDI + 0xa0) - *(float *)(unaff_EDI + 0x90);
  fVar21 = *(float *)(unaff_EDI + 0xa4) - *(float *)(unaff_EDI + 0x94);
  fVar22 = *(float *)(unaff_EDI + 0xa8) - *(float *)(unaff_EDI + 0x98);
  fVar23 = *(float *)(unaff_EDI + 0xac) - *(float *)(unaff_EDI + 0x9c);
  fVar20 = ((*(float *)(param_1 + 0xa0) - fVar1) - fVar20) * param_2 + fVar20;
  fVar21 = ((*(float *)(param_1 + 0xa4) - fVar4) - fVar21) * param_2 + fVar21;
  fVar22 = ((*(float *)(param_1 + 0xa8) - fVar5) - fVar22) * param_2 + fVar22;
  fVar23 = ((*(float *)(param_1 + 0xac) - fVar6) - fVar23) * param_2 + fVar23;
  fVar14 = (float10)FUN_00413450();
  fVar15 = (float10)FUN_00413450();
  fVar1 = (float)((float10)(float)fVar14 + (float10)param_2 * (fVar15 - (float10)(float)fVar14));
  fVar14 = (float10)FUN_00413450();
  if (1.1920929e-07 <= (float)fVar14) {
    fVar1 = fVar1 / (float)fVar14;
    fVar20 = fVar1 * fVar20;
    fVar21 = fVar1 * fVar21;
    fVar22 = fVar1 * fVar22;
    fVar23 = fVar1 * fVar23;
  }
  else {
    FUN_004134b0(0,-fVar1,0,0);
  }
  fVar1 = *(float *)(param_1 + 0xb0);
  fVar4 = *(float *)(param_1 + 0xb4);
  fVar5 = *(float *)(param_1 + 0xb8);
  fVar6 = *(float *)(param_1 + 0xbc);
  fVar7 = *(float *)(unaff_EDI + 0xb0);
  fVar8 = *(float *)(unaff_EDI + 0xb4);
  fVar9 = *(float *)(unaff_EDI + 0xb8);
  fVar10 = *(float *)(unaff_EDI + 0xbc);
  *(float *)(unaff_ESI + 0xc0) = (float)(ushort)(sVar12 + sVar11) * 9.58738e-05;
  *(uint *)(unaff_ESI + 0xec) = *(uint *)(unaff_ESI + 0xec) | 7;
  *(float *)(unaff_ESI + 0x90) = fVar16;
  *(float *)(unaff_ESI + 0xe8) = (float)iVar13 * 9.58738e-05;
  *(float *)(unaff_ESI + 0x94) = fVar17;
  *(float *)(unaff_ESI + 0x98) = fVar18;
  *(float *)(unaff_ESI + 0xa0) = fVar20 + fVar16;
  *(float *)(unaff_ESI + 0x9c) = fVar19;
  *(float *)(unaff_ESI + 0xa4) = fVar21 + fVar17;
  *(float *)(unaff_ESI + 0xa8) = fVar22 + fVar18;
  *(float *)(unaff_ESI + 0xb0) = (fVar1 - fVar7) * param_2 + fVar7;
  *(float *)(unaff_ESI + 0xac) = fVar23 + fVar19;
  *(float *)(unaff_ESI + 0xb4) = (fVar4 - fVar8) * param_2 + fVar8;
  *(float *)(unaff_ESI + 0xb8) = (fVar5 - fVar9) * param_2 + fVar9;
  *(float *)(unaff_ESI + 0xbc) = (fVar6 - fVar10) * param_2 + fVar10;
  return;
}

