// rea decompile_all
// name: FUN_00d478f0
// address: 0xd478f0
// body: available
// range: 0xd478f0-0xd47ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d478f0(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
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
  float *in_EDX;
  float fVar29;
  float fVar30;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  
  local_70 = in_EDX[8] - *in_EDX;
  pfVar5 = (float *)*param_2;
  local_6c = in_EDX[9] - in_EDX[1];
  local_68 = in_EDX[10] - in_EDX[2];
  iVar6 = *(int *)(param_1 + 0x30);
  iVar7 = *(int *)(param_1 + 0x34);
  fVar29 = in_EDX[4] - in_EDX[0xc];
  fVar1 = in_EDX[5] - in_EDX[0xd];
  fVar28 = in_EDX[6] - in_EDX[0xe];
  fVar30 = local_68 * local_68 + local_6c * local_6c + local_70 * local_70;
  if (fVar30 <= DAT_01b057f0) {
    local_70 = DAT_01b05790;
    local_6c = DAT_01b05794;
    local_68 = DAT_01b05798;
    local_64 = DAT_01b0579c;
  }
  else {
    if (0.0 < fVar30) {
      fVar27 = fVar30 * 0.5;
      fVar30 = (float)(0x5f375a86U - ((int)fVar30 >> 1) & (int)fVar30 + 0x7f800000 >> 0x1f);
      fVar30 = fVar30 * 1.5 - fVar30 * fVar27 * fVar30 * fVar30;
      fVar30 = fVar30 * 1.5 - fVar30 * fVar27 * fVar30 * fVar30;
      local_64 = fVar30 * 1.5 - fVar30 * fVar30 * fVar30 * fVar27;
    }
    else {
      local_64 = 0.0;
    }
    local_70 = local_64 * local_70;
    local_6c = local_6c * local_64;
    local_68 = local_68 * local_64;
    local_64 = (in_EDX[0xb] - in_EDX[3]) * local_64;
  }
  fVar30 = fVar1 * fVar1 + fVar29 * fVar29 + fVar28 * fVar28;
  if (fVar30 <= DAT_01b057f0) {
    fVar29 = -DAT_01b05790;
    fVar30 = DAT_01b0579c;
    fVar27 = DAT_01b05798;
    fVar28 = DAT_01b05794;
  }
  else {
    fVar2 = 0.0;
    if (0.0 < fVar30) {
      fVar27 = fVar30 * 0.5;
      fVar30 = (float)(0x5f375a86U - ((int)fVar30 >> 1) & (int)fVar30 + 0x7f800000 >> 0x1f);
      fVar30 = fVar30 * 1.5 - fVar30 * fVar27 * fVar30 * fVar30;
      fVar30 = fVar30 * 1.5 - fVar30 * fVar27 * fVar30 * fVar30;
      fVar2 = fVar30 * 1.5 - fVar30 * fVar30 * fVar30 * fVar27;
    }
    fVar29 = fVar2 * fVar29;
    fVar30 = (in_EDX[7] - in_EDX[0xf]) * fVar2;
    fVar27 = fVar28 * fVar2;
    fVar28 = fVar1 * fVar2;
  }
  fVar1 = in_EDX[0x10];
  fVar8 = *in_EDX;
  fVar2 = in_EDX[0x11];
  fVar9 = in_EDX[1];
  fVar3 = *(float *)(param_1 + 8);
  fVar10 = in_EDX[2];
  fVar4 = *(float *)(param_1 + 0x24);
  fVar11 = in_EDX[4];
  fVar29 = fVar29 * fVar2;
  fVar12 = in_EDX[5];
  fVar13 = in_EDX[6];
  fVar28 = fVar28 * fVar2;
  fVar14 = in_EDX[8];
  fVar15 = in_EDX[9];
  fVar27 = fVar27 * fVar2;
  fVar16 = in_EDX[10];
  fVar17 = in_EDX[0xc];
  fVar18 = in_EDX[0xd];
  fVar20 = fVar8 - *(float *)(iVar6 + 0x70);
  fVar19 = in_EDX[0xe];
  fVar23 = fVar9 - *(float *)(iVar6 + 0x74);
  *pfVar5 = local_70;
  fVar22 = fVar10 - *(float *)(iVar6 + 0x78);
  pfVar5[1] = local_6c;
  fVar24 = fVar11 - *(float *)(iVar7 + 0x70);
  pfVar5[2] = local_68;
  pfVar5[3] = local_64;
  fVar25 = fVar12 - *(float *)(iVar7 + 0x74);
  pfVar5[4] = fVar29;
  pfVar5[5] = fVar28;
  pfVar5[6] = fVar27;
  fVar26 = fVar13 - *(float *)(iVar7 + 0x78);
  pfVar5[7] = fVar30 * fVar2;
  fVar21 = fVar23 * local_68 - fVar22 * local_6c;
  fVar22 = fVar22 * local_70 - fVar20 * local_68;
  fVar30 = fVar20 * local_6c - fVar23 * local_70;
  fVar20 = fVar26 * fVar28 - fVar25 * fVar27;
  fVar27 = fVar27 * fVar24 - fVar26 * fVar29;
  fVar29 = fVar25 * fVar29 - fVar28 * fVar24;
  pfVar5[8] = *(float *)(iVar6 + 0x60) * fVar30 +
              *(float *)(iVar6 + 0x40) * fVar21 + *(float *)(iVar6 + 0x50) * fVar22;
  pfVar5[9] = *(float *)(iVar6 + 100) * fVar30 +
              *(float *)(iVar6 + 0x54) * fVar22 + *(float *)(iVar6 + 0x44) * fVar21;
  pfVar5[10] = *(float *)(iVar6 + 0x68) * fVar30 +
               *(float *)(iVar6 + 0x58) * fVar22 + *(float *)(iVar6 + 0x48) * fVar21;
  pfVar5[0xb] = fVar30 * *(float *)(iVar6 + 0x6c) +
                *(float *)(iVar6 + 0x4c) * fVar21 + *(float *)(iVar6 + 0x5c) * fVar22;
  pfVar5[0xc] = fVar29 * *(float *)(iVar7 + 0x60) +
                fVar27 * *(float *)(iVar7 + 0x50) + fVar20 * *(float *)(iVar7 + 0x40);
  pfVar5[0xd] = *(float *)(iVar7 + 100) * fVar29 +
                *(float *)(iVar7 + 0x44) * fVar20 + *(float *)(iVar7 + 0x54) * fVar27;
  pfVar5[0xe] = *(float *)(iVar7 + 0x68) * fVar29 +
                *(float *)(iVar7 + 0x48) * fVar20 + *(float *)(iVar7 + 0x58) * fVar27;
  pfVar5[0xf] = fVar29 * *(float *)(iVar7 + 0x6c) +
                fVar27 * *(float *)(iVar7 + 0x5c) + *(float *)(iVar7 + 0x4c) * fVar20;
  fVar30 = fVar2 * fVar2 * *(float *)(iVar7 + 0x3c) + *(float *)(iVar6 + 0x3c) + DAT_01b057f0 +
           *(float *)(iVar7 + 0x38) * pfVar5[0xe] * pfVar5[0xe] +
           *(float *)(iVar6 + 0x38) * pfVar5[10] * pfVar5[10] +
           *(float *)(iVar7 + 0x34) * pfVar5[0xd] * pfVar5[0xd] +
           *(float *)(iVar6 + 0x34) * pfVar5[9] * pfVar5[9] +
           pfVar5[0xc] * pfVar5[0xc] * *(float *)(iVar7 + 0x30) +
           *(float *)(iVar6 + 0x30) * pfVar5[8] * pfVar5[8];
  fVar29 = (float)((int)((int)fVar30 + 0x7f800000U ^ (uint)fVar30) >> 0x1f &
                  0x7f000000U - (int)fVar30);
  fVar29 = (2.0 - fVar29 * fVar30) * fVar29;
  fVar29 = (2.0 - fVar29 * fVar30) * fVar29;
  pfVar5[0xb] = fVar29 * (2.0 - fVar29 * fVar30) * fVar4;
  fVar14 = fVar14 - fVar8;
  fVar15 = fVar15 - fVar9;
  fVar16 = fVar16 - fVar10;
  fVar11 = fVar11 - fVar17;
  fVar12 = fVar12 - fVar18;
  fVar13 = fVar13 - fVar19;
  fVar29 = fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13;
  fVar30 = 0.0;
  fVar28 = fVar30;
  if (0.0 < fVar29) {
    fVar28 = SQRT(fVar29);
  }
  fVar29 = fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16;
  if (NAN(fVar29) || fVar29 < 0.0 == (fVar29 == 0.0)) {
    fVar30 = SQRT(fVar29);
  }
  *param_2 = pfVar5 + 0x10;
  pfVar5[3] = ((fVar30 + fVar28 * fVar2) - fVar1) * fVar3;
  *pfVar5 = *pfVar5 + 1.1920929e-07;
  *(undefined1 *)pfVar5 = 0xb;
  return;
}

