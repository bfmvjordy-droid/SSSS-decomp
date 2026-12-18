// rea decompile_all
// name: FUN_00d47f00
// address: 0xd47f00
// body: available
// range: 0xd47f00-0xd4865b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d47f00(int param_1,int param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int unaff_EDI;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  
  fVar1 = *(float *)(unaff_EDI + 0x30);
  fVar2 = *(float *)(unaff_EDI + 0x34);
  local_c0 = *(float *)(unaff_EDI + 0x10) - *(float *)(param_2 + 0x30);
  local_bc = *(float *)(unaff_EDI + 0x14) - *(float *)(param_2 + 0x34);
  local_b8 = *(float *)(unaff_EDI + 0x18) - *(float *)(param_2 + 0x38);
  iVar5 = *(int *)(param_1 + 0x30);
  fVar27 = *(float *)(param_3 + 0x30) - *(float *)(unaff_EDI + 0x20);
  iVar6 = *(int *)(param_1 + 0x34);
  pfVar7 = (float *)*param_4;
  fVar3 = *(float *)(param_3 + 0x34) - *(float *)(unaff_EDI + 0x24);
  fVar20 = *(float *)(param_3 + 0x38) - *(float *)(unaff_EDI + 0x28);
  fVar28 = *(float *)(param_3 + 0x3c) - *(float *)(unaff_EDI + 0x2c);
  fVar29 = local_b8 * local_b8 + local_bc * local_bc + local_c0 * local_c0;
  if (fVar29 <= DAT_01b057f0) {
    local_c0 = DAT_01b05790;
    local_bc = DAT_01b05794;
    local_b8 = DAT_01b05798;
    local_b4 = DAT_01b0579c;
  }
  else {
    if (0.0 < fVar29) {
      fVar4 = fVar29 * 0.5;
      fVar29 = (float)(0x5f375a86U - ((int)fVar29 >> 1) & (int)fVar29 + 0x7f800000 >> 0x1f);
      fVar29 = fVar29 * 1.5 - fVar29 * fVar4 * fVar29 * fVar29;
      fVar29 = fVar29 * 1.5 - fVar29 * fVar4 * fVar29 * fVar29;
      local_b4 = fVar29 * 1.5 - fVar29 * fVar29 * fVar29 * fVar4;
    }
    else {
      local_b4 = 0.0;
    }
    local_c0 = local_b4 * local_c0;
    local_bc = local_b4 * local_bc;
    local_b8 = local_b8 * local_b4;
    local_b4 = (*(float *)(unaff_EDI + 0x1c) - *(float *)(param_2 + 0x3c)) * local_b4;
  }
  fVar29 = fVar20 * fVar20 + fVar3 * fVar3 + fVar27 * fVar27;
  if (fVar29 <= DAT_01b057f0) {
    fVar27 = -DAT_01b05790;
    fVar29 = DAT_01b0579c;
    fVar28 = DAT_01b05798;
    fVar20 = DAT_01b05794;
  }
  else if (0.0 < fVar29) {
    fVar4 = fVar29 * 0.5;
    fVar29 = (float)(0x5f375a86U - ((int)fVar29 >> 1) & (int)fVar29 + 0x7f800000 >> 0x1f);
    fVar29 = fVar29 * 1.5 - fVar29 * fVar4 * fVar29 * fVar29;
    fVar29 = fVar29 * 1.5 - fVar29 * fVar4 * fVar29 * fVar29;
    fVar4 = fVar29 * 1.5 - fVar29 * fVar29 * fVar29 * fVar4;
    fVar27 = fVar4 * fVar27;
    fVar29 = fVar4 * fVar28;
    fVar28 = fVar20 * fVar4;
    fVar20 = fVar3 * fVar4;
  }
  else {
    fVar27 = fVar27 * 0.0;
    fVar29 = fVar28 * 0.0;
    fVar28 = fVar20 * 0.0;
    fVar20 = fVar3 * 0.0;
  }
  fVar8 = *(float *)(param_2 + 0x30);
  fVar9 = *(float *)(param_2 + 0x34);
  fVar10 = *(float *)(param_2 + 0x38);
  fVar11 = *(float *)(param_3 + 0x30);
  fVar12 = *(float *)(param_3 + 0x34);
  fVar13 = *(float *)(param_3 + 0x38);
  fVar14 = *(float *)(unaff_EDI + 0x10);
  fVar15 = *(float *)(unaff_EDI + 0x14);
  fVar16 = *(float *)(unaff_EDI + 0x18);
  fVar17 = *(float *)(unaff_EDI + 0x20);
  fVar18 = *(float *)(unaff_EDI + 0x24);
  fVar19 = *(float *)(unaff_EDI + 0x28);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0x24);
  *pfVar7 = local_c0;
  fVar27 = fVar27 * fVar2;
  pfVar7[1] = local_bc;
  pfVar7[2] = local_b8;
  pfVar7[3] = local_b4;
  fVar20 = fVar20 * fVar2;
  pfVar7[4] = fVar27;
  pfVar7[5] = fVar20;
  fVar28 = fVar28 * fVar2;
  pfVar7[6] = fVar28;
  pfVar7[7] = fVar29 * fVar2;
  fVar29 = fVar8 - *(float *)(iVar5 + 0x70);
  fVar23 = fVar9 - *(float *)(iVar5 + 0x74);
  fVar21 = fVar10 - *(float *)(iVar5 + 0x78);
  fVar24 = fVar11 - *(float *)(iVar6 + 0x70);
  fVar25 = fVar12 - *(float *)(iVar6 + 0x74);
  fVar26 = fVar13 - *(float *)(iVar6 + 0x78);
  fVar22 = fVar23 * local_b8 - fVar21 * local_bc;
  fVar21 = fVar21 * local_c0 - fVar29 * local_b8;
  fVar29 = fVar29 * local_bc - fVar23 * local_c0;
  fVar23 = fVar26 * fVar20 - fVar25 * fVar28;
  fVar28 = fVar28 * fVar24 - fVar26 * fVar27;
  fVar20 = fVar25 * fVar27 - fVar20 * fVar24;
  pfVar7[8] = *(float *)(iVar5 + 0x40) * fVar22;
  pfVar7[9] = *(float *)(iVar5 + 0x44) * fVar22;
  pfVar7[10] = *(float *)(iVar5 + 0x48) * fVar22;
  pfVar7[0xb] = *(float *)(iVar5 + 0x4c) * fVar22;
  pfVar7[8] = fVar21 * *(float *)(iVar5 + 0x50) + pfVar7[8];
  pfVar7[9] = *(float *)(iVar5 + 0x54) * fVar21 + pfVar7[9];
  pfVar7[10] = *(float *)(iVar5 + 0x58) * fVar21 + pfVar7[10];
  pfVar7[0xb] = *(float *)(iVar5 + 0x5c) * fVar21 + pfVar7[0xb];
  pfVar7[8] = fVar29 * *(float *)(iVar5 + 0x60) + pfVar7[8];
  pfVar7[9] = *(float *)(iVar5 + 100) * fVar29 + pfVar7[9];
  pfVar7[10] = *(float *)(iVar5 + 0x68) * fVar29 + pfVar7[10];
  pfVar7[0xb] = fVar29 * *(float *)(iVar5 + 0x6c) + pfVar7[0xb];
  pfVar7[0xc] = *(float *)(iVar6 + 0x40) * fVar23;
  pfVar7[0xd] = *(float *)(iVar6 + 0x44) * fVar23;
  pfVar7[0xe] = *(float *)(iVar6 + 0x48) * fVar23;
  pfVar7[0xf] = *(float *)(iVar6 + 0x4c) * fVar23;
  pfVar7[0xc] = fVar28 * *(float *)(iVar6 + 0x50) + pfVar7[0xc];
  pfVar7[0xd] = *(float *)(iVar6 + 0x54) * fVar28 + pfVar7[0xd];
  pfVar7[0xe] = *(float *)(iVar6 + 0x58) * fVar28 + pfVar7[0xe];
  pfVar7[0xf] = fVar28 * *(float *)(iVar6 + 0x5c) + pfVar7[0xf];
  pfVar7[0xc] = fVar20 * *(float *)(iVar6 + 0x60) + pfVar7[0xc];
  pfVar7[0xd] = *(float *)(iVar6 + 100) * fVar20 + pfVar7[0xd];
  pfVar7[0xe] = *(float *)(iVar6 + 0x68) * fVar20 + pfVar7[0xe];
  pfVar7[0xf] = fVar20 * *(float *)(iVar6 + 0x6c) + pfVar7[0xf];
  fVar20 = fVar2 * fVar2 * *(float *)(iVar6 + 0x3c) + *(float *)(iVar5 + 0x3c) + DAT_01b057f0 +
           *(float *)(iVar6 + 0x38) * pfVar7[0xe] * pfVar7[0xe] +
           *(float *)(iVar5 + 0x38) * pfVar7[10] * pfVar7[10] +
           *(float *)(iVar6 + 0x34) * pfVar7[0xd] * pfVar7[0xd] +
           *(float *)(iVar5 + 0x34) * pfVar7[9] * pfVar7[9] +
           pfVar7[8] * pfVar7[8] * *(float *)(iVar5 + 0x30) +
           *(float *)(iVar6 + 0x30) * pfVar7[0xc] * pfVar7[0xc];
  fVar28 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                  0x7f000000U - (int)fVar20);
  fVar28 = (2.0 - fVar28 * fVar20) * fVar28;
  fVar28 = (2.0 - fVar28 * fVar20) * fVar28;
  pfVar7[0xb] = fVar28 * (2.0 - fVar28 * fVar20) * fVar4;
  fVar14 = fVar14 - fVar8;
  fVar15 = fVar15 - fVar9;
  fVar16 = fVar16 - fVar10;
  fVar11 = fVar11 - fVar17;
  fVar12 = fVar12 - fVar18;
  fVar13 = fVar13 - fVar19;
  fVar28 = fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13;
  fVar20 = 0.0;
  fVar27 = fVar20;
  if (0.0 < fVar28) {
    fVar27 = SQRT(fVar28);
  }
  fVar28 = fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16;
  if (NAN(fVar28) || fVar28 < 0.0 == (fVar28 == 0.0)) {
    fVar20 = SQRT(fVar28);
  }
  pfVar7[3] = ((fVar20 + fVar27 * fVar2) - fVar1) * fVar3;
  pfVar7 = (float *)*param_4;
  *param_4 = (int)(pfVar7 + 0x10);
  *pfVar7 = *pfVar7 + 1.1920929e-07;
  *(undefined1 *)pfVar7 = 0xb;
  return;
}

