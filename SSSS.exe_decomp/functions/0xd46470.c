// rea decompile_all
// name: FUN_00d46470
// address: 0xd46470
// body: available
// range: 0xd46470-0xd46967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d46470(int param_1,int param_2,int param_3,undefined4 *param_4)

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
  float *pfVar10;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int iVar26;
  int iVar27;
  float *pfVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int unaff_EDI;
  
  pfVar10 = (float *)*param_4;
  fVar11 = *(float *)(unaff_EDI + 0x24);
  fVar12 = *(float *)(unaff_EDI + 0x28);
  fVar13 = *(float *)(unaff_EDI + 0x2c);
  fVar14 = *(float *)(unaff_EDI + 0x30);
  fVar15 = *(float *)(unaff_EDI + 0x34);
  fVar16 = *(float *)(unaff_EDI + 0x38);
  fVar17 = *(float *)(unaff_EDI + 0x3c);
  fVar18 = *(float *)(unaff_EDI + 0x40);
  fVar1 = *(float *)(param_1 + 4);
  fVar19 = *(float *)(unaff_EDI + 0x44);
  fVar20 = *(float *)(unaff_EDI + 0x48);
  fVar21 = *(float *)(unaff_EDI + 0x4c);
  fVar22 = *(float *)(unaff_EDI + 0x50);
  fVar23 = *(float *)(unaff_EDI + 0x54);
  fVar24 = *(float *)(unaff_EDI + 0x58);
  fVar25 = *(float *)(unaff_EDI + 0x5c);
  iVar26 = *(int *)(param_1 + 0x30);
  *pfVar10 = *(float *)(unaff_EDI + 0x20) * fVar1;
  pfVar10[1] = fVar11 * fVar1;
  pfVar10[2] = fVar12 * fVar1;
  pfVar10[3] = fVar13 * fVar1;
  iVar27 = *(int *)(param_1 + 0x34);
  pfVar10[4] = fVar14 * fVar1;
  pfVar10[5] = fVar15 * fVar1;
  pfVar10[6] = fVar16 * fVar1;
  pfVar10[7] = fVar17 * fVar1;
  pfVar10[8] = fVar18 * fVar1;
  pfVar10[9] = fVar19 * fVar1;
  pfVar10[10] = fVar20 * fVar1;
  pfVar10[0xb] = fVar21 * fVar1;
  pfVar10[0xc] = fVar22 * fVar1;
  pfVar10[0xd] = fVar23 * fVar1;
  pfVar10[0xe] = fVar24 * fVar1;
  pfVar10[0xf] = fVar1 * fVar25;
  fVar1 = *(float *)(param_2 + 0x30) - *(float *)(iVar26 + 0x70);
  fVar13 = *(float *)(param_2 + 0x34) - *(float *)(iVar26 + 0x74);
  fVar12 = *(float *)(param_2 + 0x38) - *(float *)(iVar26 + 0x78);
  fVar11 = *(float *)(iVar26 + 0x60) * fVar12 +
           *(float *)(iVar26 + 0x50) * fVar13 + fVar1 * *(float *)(iVar26 + 0x40);
  fVar17 = fVar12 * *(float *)(iVar26 + 100) +
           *(float *)(iVar26 + 0x54) * fVar13 + *(float *)(iVar26 + 0x44) * fVar1;
  fVar16 = *(float *)(iVar26 + 0x68) * fVar12 +
           fVar13 * *(float *)(iVar26 + 0x58) + *(float *)(iVar26 + 0x48) * fVar1;
  fVar15 = *(float *)(param_3 + 0x30) - *(float *)(iVar27 + 0x70);
  fVar13 = *(float *)(param_3 + 0x34) - *(float *)(iVar27 + 0x74);
  fVar1 = *(float *)(param_3 + 0x38) - *(float *)(iVar27 + 0x78);
  fVar12 = fVar1 * *(float *)(iVar27 + 0x60) +
           *(float *)(iVar27 + 0x50) * fVar13 + *(float *)(iVar27 + 0x40) * fVar15;
  fVar14 = *(float *)(iVar27 + 100) * fVar1 +
           *(float *)(iVar27 + 0x54) * fVar13 + *(float *)(iVar27 + 0x44) * fVar15;
  fVar13 = *(float *)(iVar27 + 0x68) * fVar1 +
           fVar15 * *(float *)(iVar27 + 0x48) + *(float *)(iVar27 + 0x58) * fVar13;
  fVar1 = fVar16 * fVar16 + fVar17 * fVar17 + fVar11 * fVar11;
  if (0.0 < fVar1) {
    fVar1 = SQRT(fVar1);
  }
  else {
    fVar1 = 0.0;
  }
  pfVar10[0x10] = fVar11;
  pfVar10[0x11] = fVar17;
  pfVar10[0x12] = fVar16;
  pfVar10[0x13] = fVar1;
  fVar1 = fVar13 * fVar13 + fVar14 * fVar14 + fVar12 * fVar12;
  if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
    fVar1 = SQRT(fVar1);
  }
  else {
    fVar1 = 0.0;
  }
  pfVar10[0x14] = fVar12;
  pfVar28 = *(float **)(param_1 + 0x38);
  pfVar10[0x15] = fVar14;
  pfVar10[0x16] = fVar13;
  pfVar10[0x17] = fVar1;
  fVar1 = *(float *)(unaff_EDI + 0x10);
  fVar11 = *(float *)(unaff_EDI + 0x14);
  fVar12 = *(float *)(unaff_EDI + 0x18);
  fVar32 = pfVar28[8] * fVar12 + fVar11 * pfVar28[4] + *pfVar28 * fVar1;
  fVar31 = pfVar28[9] * fVar12 + pfVar28[5] * fVar11 + pfVar28[1] * fVar1;
  fVar29 = fVar12 * pfVar28[10] + fVar11 * pfVar28[6] + pfVar28[2] * fVar1;
  fVar1 = *(float *)(iVar26 + 0x44);
  fVar11 = *(float *)(iVar26 + 0x48);
  fVar12 = *(float *)(iVar26 + 0x4c);
  fVar13 = *(float *)(iVar26 + 0x54);
  fVar14 = *(float *)(iVar26 + 0x58);
  fVar15 = *(float *)(iVar26 + 0x5c);
  fVar16 = *(float *)(iVar26 + 100);
  fVar17 = *(float *)(iVar26 + 0x68);
  fVar18 = *(float *)(iVar26 + 0x6c);
  fVar19 = *(float *)(iVar27 + 0x40);
  fVar20 = *(float *)(iVar27 + 0x44);
  fVar21 = *(float *)(iVar27 + 0x48);
  fVar22 = *(float *)(iVar27 + 0x4c);
  fVar23 = *(float *)(iVar27 + 0x50);
  fVar24 = *(float *)(iVar27 + 0x54);
  fVar25 = *(float *)(iVar27 + 0x58);
  fVar2 = *(float *)(iVar27 + 0x5c);
  fVar3 = *(float *)(iVar27 + 0x60);
  fVar4 = *(float *)(iVar27 + 100);
  fVar5 = *(float *)(iVar27 + 0x68);
  fVar6 = *(float *)(iVar27 + 0x6c);
  fVar7 = *(float *)(iVar27 + 0x3c) + *(float *)(iVar26 + 0x3c);
  fVar33 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f & 0x7f000000U - (int)fVar7)
  ;
  fVar33 = (2.0 - fVar33 * fVar7) * fVar33;
  fVar33 = (2.0 - fVar33 * fVar7) * fVar33;
  fVar33 = fVar33 * (2.0 - fVar33 * fVar7);
  fVar30 = fVar33 * *(float *)(iVar27 + 0x3c);
  fVar33 = *(float *)(iVar26 + 0x3c) * fVar33;
  fVar7 = *(float *)(param_1 + 0x40);
  fVar8 = *(float *)(param_1 + 8);
  pfVar10[0x18] =
       fVar30 * (*(float *)(iVar26 + 0x60) * fVar29 +
                *(float *)(iVar26 + 0x50) * fVar31 + fVar32 * *(float *)(iVar26 + 0x40));
  fVar9 = *(float *)(unaff_EDI + 0x1c);
  pfVar10[0x19] = (fVar29 * fVar16 + fVar13 * fVar31 + fVar1 * fVar32) * fVar30;
  fVar1 = *(float *)(unaff_EDI + 0x14);
  fVar13 = *(float *)(unaff_EDI + 0x10);
  pfVar10[0x1a] = (fVar17 * fVar29 + fVar31 * fVar14 + fVar11 * fVar32) * fVar30;
  fVar11 = *(float *)(unaff_EDI + 0x18);
  pfVar10[0x1c] = (fVar29 * fVar3 + fVar31 * fVar23 + fVar32 * fVar19) * fVar33;
  pfVar10[0x1b] = fVar30 * (fVar18 * fVar29 + fVar15 * fVar31 + fVar12 * fVar32);
  pfVar10[0x1d] = (fVar4 * fVar29 + fVar31 * fVar24 + fVar32 * fVar20) * fVar33;
  pfVar10[0x1e] = (fVar29 * fVar5 + fVar25 * fVar31 + fVar32 * fVar21) * fVar33;
  pfVar10[0x1f] = fVar33 * (fVar6 * fVar29 + fVar2 * fVar31 + fVar22 * fVar32);
  fVar1 = fVar11 * fVar11 + fVar13 * fVar13 + fVar1 * fVar1;
  if (0.0 < fVar1) {
    fVar1 = SQRT(fVar1);
  }
  else {
    fVar1 = 0.0;
  }
  pfVar10[0xb] = fVar7;
  pfVar10[0xf] = fVar8 * fVar7;
  *param_4 = pfVar10 + 0x20;
  pfVar10[0x1b] = fVar1;
  pfVar10[0x1f] = fVar9;
  *pfVar10 = *pfVar10 + 1.1920929e-07;
  *(undefined1 *)pfVar10 = 0x22;
  return;
}

