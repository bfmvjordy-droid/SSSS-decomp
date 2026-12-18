// rea decompile_all
// name: FUN_00edb8b0
// address: 0xedb8b0
// body: available
// range: 0xedb8b0-0xedbcb8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00edb8b0(float *param_1,int param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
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
  float *pfVar16;
  float fVar17;
  float fVar18;
  float local_50;
  float local_4c;
  float local_48;
  
  pfVar1 = (float *)(param_2 + 0x40);
  pfVar2 = (float *)(param_2 + 0x30);
  pfVar16 = (float *)(param_2 + 0x20);
  FUN_00edb1b0(pfVar16,pfVar2,pfVar1,&local_50);
  fVar17 = *pfVar2;
  fVar15 = *pfVar16;
  fVar9 = *(float *)(param_2 + 0x34) - *(float *)(param_2 + 0x24);
  fVar10 = *(float *)(param_2 + 0x38) - *(float *)(param_2 + 0x28);
  fVar18 = *pfVar1;
  fVar3 = *pfVar2;
  fVar11 = *(float *)(param_2 + 0x44) - *(float *)(param_2 + 0x34);
  fVar12 = *(float *)(param_2 + 0x48) - *(float *)(param_2 + 0x38);
  fVar4 = *pfVar16;
  fVar5 = *pfVar1;
  fVar13 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x44);
  fVar14 = *(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x48);
  param_3 = -param_3;
  fVar6 = *pfVar16;
  fVar7 = *(float *)(param_2 + 0x24);
  fVar8 = *(float *)(param_2 + 0x28);
  *param_1 = local_50;
  param_1[1] = local_4c;
  param_1[2] = local_48;
  param_1[3] = param_3 - (local_48 * fVar8 + fVar6 * local_50 + fVar7 * local_4c);
  fVar6 = *pfVar16;
  fVar7 = *(float *)(param_2 + 0x24);
  fVar8 = *(float *)(param_2 + 0x28);
  param_1[4] = -local_50;
  param_1[5] = -local_4c;
  param_1[6] = -local_48;
  param_1[7] = param_3 - (-local_48 * fVar8 + fVar7 * -local_4c + fVar6 * -local_50);
  fVar6 = fVar9 * local_48 - local_4c * fVar10;
  fVar7 = fVar10 * local_50 - local_48 * (fVar17 - fVar15);
  fVar17 = local_4c * (fVar17 - fVar15) - fVar9 * local_50;
  fVar15 = fVar17 * fVar17 + fVar6 * fVar6 + fVar7 * fVar7;
  if (0.0 < fVar15) {
    fVar8 = fVar15 * 0.5;
    fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
    fVar15 = fVar15 * 1.5 - fVar15 * fVar8 * fVar15 * fVar15;
    fVar15 = fVar15 * 1.5 - fVar15 * fVar8 * fVar15 * fVar15;
    fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar8;
  }
  else {
    fVar15 = 0.0;
  }
  fVar8 = *pfVar16;
  fVar9 = *(float *)(param_2 + 0x24);
  fVar10 = *(float *)(param_2 + 0x28);
  param_1[8] = fVar15 * fVar6;
  param_1[9] = fVar7 * fVar15;
  param_1[10] = fVar17 * fVar15;
  param_1[0xb] = param_3 - (fVar17 * fVar15 * fVar10 +
                           fVar9 * fVar7 * fVar15 + fVar8 * fVar15 * fVar6);
  fVar6 = local_48 * fVar11 - local_4c * fVar12;
  fVar15 = fVar12 * local_50 - local_48 * (fVar18 - fVar3);
  fVar18 = local_4c * (fVar18 - fVar3) - fVar11 * local_50;
  fVar17 = fVar18 * fVar18 + fVar6 * fVar6 + fVar15 * fVar15;
  if (0.0 < fVar17) {
    fVar3 = fVar17 * 0.5;
    fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
    fVar17 = fVar17 * 1.5 - fVar17 * fVar3 * fVar17 * fVar17;
    fVar17 = fVar17 * 1.5 - fVar17 * fVar3 * fVar17 * fVar17;
    fVar17 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar3;
  }
  else {
    fVar17 = 0.0;
  }
  fVar3 = *pfVar2;
  fVar7 = *(float *)(param_2 + 0x34);
  fVar8 = *(float *)(param_2 + 0x38);
  param_1[0xc] = fVar17 * fVar6;
  param_1[0xd] = fVar15 * fVar17;
  param_1[0xe] = fVar18 * fVar17;
  param_1[0xf] = param_3 - (fVar8 * fVar18 * fVar17 +
                           fVar15 * fVar17 * fVar7 + fVar3 * fVar17 * fVar6);
  fVar3 = local_48 * fVar13 - local_4c * fVar14;
  fVar15 = fVar14 * local_50 - local_48 * (fVar4 - fVar5);
  fVar17 = (fVar4 - fVar5) * local_4c - fVar13 * local_50;
  fVar18 = fVar17 * fVar17 + fVar15 * fVar15 + fVar3 * fVar3;
  if (0.0 < fVar18) {
    fVar4 = fVar18 * 0.5;
    fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
    fVar18 = fVar18 * 1.5 - fVar18 * fVar4 * fVar18 * fVar18;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar4 * fVar18 * fVar18;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar4;
  }
  else {
    fVar18 = 0.0;
  }
  fVar4 = *pfVar1;
  fVar5 = *(float *)(param_2 + 0x44);
  fVar6 = *(float *)(param_2 + 0x48);
  param_1[0x10] = fVar18 * fVar3;
  param_1[0x11] = fVar15 * fVar18;
  param_1[0x12] = fVar18 * fVar17;
  param_1[0x13] =
       param_3 - (fVar6 * fVar18 * fVar17 + fVar15 * fVar18 * fVar5 + fVar18 * fVar3 * fVar4);
  return;
}

