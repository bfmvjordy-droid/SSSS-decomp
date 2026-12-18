// rea decompile_all
// name: FUN_00e1a370
// address: 0xe1a370
// body: available
// range: 0xe1a370-0xe1a634 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1a370(int param_1,int param_2,float param_3,float param_4,float param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 uVar14;
  float *pfVar15;
  float fVar16;
  
  iVar7 = param_2 * 0x28;
  pfVar15 = (float *)(param_2 * 0xe0 + *(int *)(param_1 + 0x4c));
  fVar10 = pfVar15[5] * pfVar15[0x2a] - pfVar15[6] * pfVar15[0x29];
  fVar11 = pfVar15[6] * pfVar15[0x28] - pfVar15[0x2a] * pfVar15[4];
  fVar12 = pfVar15[4] * pfVar15[0x29] - pfVar15[5] * pfVar15[0x28];
  if (fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10 < DAT_01b057f0) {
    fVar10 = pfVar15[0x29] * pfVar15[0x22] - pfVar15[0x21] * pfVar15[0x2a];
    fVar11 = pfVar15[0x20] * pfVar15[0x2a] - pfVar15[0x28] * pfVar15[0x22];
    fVar12 = pfVar15[0x21] * pfVar15[0x28] - pfVar15[0x20] * pfVar15[0x29];
  }
  fVar16 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
  fVar13 = 0.0;
  if (0.0 < fVar16) {
    fVar13 = fVar16 * 0.5;
    fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
    fVar16 = fVar16 * 1.5 - fVar16 * fVar13 * fVar16 * fVar16;
    fVar16 = fVar16 * 1.5 - fVar16 * fVar13 * fVar16 * fVar16;
    fVar13 = fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar13;
  }
  fVar10 = fVar13 * fVar10;
  fVar11 = fVar13 * fVar11;
  fVar12 = fVar12 * fVar13;
  fVar16 = pfVar15[6];
  fVar1 = pfVar15[5];
  fVar2 = pfVar15[4];
  fVar3 = pfVar15[6];
  fVar4 = pfVar15[5];
  fVar5 = pfVar15[4];
  fVar9 = 1.0 / (float)(int)*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x98) +
                                     (int)*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x24
                                                   + iVar7));
  fVar8 = pfVar15[8] * fVar9;
  *param_6 = *pfVar15 * fVar9 + *param_6;
  param_6[1] = pfVar15[1] * fVar9 + param_6[1];
  param_6[2] = pfVar15[2] * fVar9 + param_6[2];
  param_6[3] = pfVar15[3] * fVar9 + param_6[3];
  iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x8c);
  param_6[4] = param_6[4] + (fVar16 * fVar11 - fVar1 * fVar12);
  param_6[5] = param_6[5] + (fVar2 * fVar12 - fVar3 * fVar10);
  param_6[6] = param_6[6] + (fVar4 * fVar10 - fVar5 * fVar11);
  param_6[7] = param_6[7];
  param_6[8] = param_6[8] + fVar10;
  param_6[9] = param_6[9] + fVar11;
  param_6[10] = param_6[10] + fVar12;
  param_6[0xb] = fVar13 * 0.0 + param_6[0xb];
  param_6[0xe] = *(float *)(iVar6 + 0xc + iVar7) * fVar8 + param_6[0xe];
  param_6[0xf] = *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x10 + iVar7) * fVar8 +
                 param_6[0xf];
  param_6[0x10] =
       fVar8 * *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x14 + iVar7) + param_6[0x10];
  param_6[0x11] = param_6[0x11] + param_4;
  param_6[0x12] = param_6[0x12] + param_3;
  if ((*(char *)(param_6 + 0x14) == '\0') && (*(char *)(param_2 + *(int *)(param_1 + 0x5c)) == '\0')
     ) {
    uVar14 = 0;
  }
  else {
    uVar14 = 1;
  }
  *(undefined1 *)(param_6 + 0x14) = uVar14;
  param_6[0x13] =
       fVar9 * *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x18 + iVar7) * param_5 +
       param_6[0x13];
  return;
}

