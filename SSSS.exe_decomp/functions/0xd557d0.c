// rea decompile_all
// name: FUN_00d557d0
// address: 0xd557d0
// body: available
// range: 0xd557d0-0xd55aaa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d557d0(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = (float)param_1[0x1d];
  fVar11 = (float)param_1[0x10] * fVar1;
  *param_2 = param_1[0xc];
  param_2[1] = param_1[0xd];
  fVar2 = (float)param_1[0x11];
  param_2[2] = param_1[0xe];
  fVar2 = fVar2 * fVar1;
  param_2[3] = param_1[0xf];
  param_2[4] = (int)fVar11;
  fVar12 = (float)param_1[0x12] * fVar1;
  param_2[5] = (int)fVar2;
  iVar4 = param_1[1];
  fVar14 = (float)param_1[0x13];
  param_2[6] = (int)fVar12;
  fVar3 = (float)param_1[4];
  param_2[7] = (int)(fVar14 * fVar1);
  iVar5 = *param_1;
  fVar3 = fVar3 - *(float *)(iVar5 + 0x70);
  fVar14 = (float)param_1[5] - *(float *)(iVar5 + 0x74);
  fVar6 = (float)param_1[6] - *(float *)(iVar5 + 0x78);
  fVar8 = (float)param_1[8] - *(float *)(iVar4 + 0x70);
  fVar9 = (float)param_1[9] - *(float *)(iVar4 + 0x74);
  fVar10 = (float)param_1[10] - *(float *)(iVar4 + 0x78);
  fVar7 = fVar14 * (float)param_1[0xe] - (float)param_1[0xd] * fVar6;
  fVar6 = (float)param_1[0xc] * fVar6 - (float)param_1[0xe] * fVar3;
  fVar14 = (float)param_1[0xd] * fVar3 - (float)param_1[0xc] * fVar14;
  fVar13 = fVar10 * fVar2 - fVar9 * fVar12;
  fVar3 = fVar12 * fVar8 - fVar10 * fVar11;
  fVar2 = fVar9 * fVar11 - fVar2 * fVar8;
  param_2[8] = (int)(*(float *)(iVar5 + 0x60) * fVar14 +
                    fVar7 * *(float *)(iVar5 + 0x40) + fVar6 * *(float *)(iVar5 + 0x50));
  param_2[9] = (int)(*(float *)(iVar5 + 100) * fVar14 +
                    *(float *)(iVar5 + 0x44) * fVar7 + *(float *)(iVar5 + 0x54) * fVar6);
  param_2[10] = (int)(*(float *)(iVar5 + 0x68) * fVar14 +
                     *(float *)(iVar5 + 0x48) * fVar7 + *(float *)(iVar5 + 0x58) * fVar6);
  param_2[0xb] = (int)(fVar14 * *(float *)(iVar5 + 0x6c) +
                      fVar6 * *(float *)(iVar5 + 0x5c) + *(float *)(iVar5 + 0x4c) * fVar7);
  param_2[0xc] = (int)(*(float *)(iVar4 + 0x60) * fVar2 +
                      *(float *)(iVar4 + 0x40) * fVar13 + fVar3 * *(float *)(iVar4 + 0x50));
  param_2[0xd] = (int)(*(float *)(iVar4 + 100) * fVar2 +
                      *(float *)(iVar4 + 0x44) * fVar13 + *(float *)(iVar4 + 0x54) * fVar3);
  param_2[0xe] = (int)(*(float *)(iVar4 + 0x68) * fVar2 +
                      *(float *)(iVar4 + 0x48) * fVar13 + *(float *)(iVar4 + 0x58) * fVar3);
  param_2[0xf] = (int)(fVar3 * *(float *)(iVar4 + 0x5c) + *(float *)(iVar4 + 0x4c) * fVar13 +
                      *(float *)(iVar4 + 0x6c) * fVar2);
  fVar2 = fVar1 * fVar1 * *(float *)(iVar4 + 0x3c) + *(float *)(iVar5 + 0x3c) + DAT_01b057f0 +
          (float)param_2[0xe] * (float)param_2[0xe] * *(float *)(iVar4 + 0x38) +
          *(float *)(iVar5 + 0x38) * (float)param_2[10] * (float)param_2[10] +
          *(float *)(iVar4 + 0x34) * (float)param_2[0xd] * (float)param_2[0xd] +
          *(float *)(iVar5 + 0x34) * (float)param_2[9] * (float)param_2[9] +
          *(float *)(iVar4 + 0x30) * (float)param_2[0xc] * (float)param_2[0xc] +
          *(float *)(iVar5 + 0x30) * (float)param_2[8] * (float)param_2[8];
  fVar14 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar14 = (2.0 - fVar14 * fVar2) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar2) * fVar14;
  param_2[0xb] = (int)(fVar14 * (2.0 - fVar14 * fVar2) * (float)param_1[0x1f]);
  fVar14 = ((float)param_1[8] - (float)param_1[0x18]) * ((float)param_1[8] - (float)param_1[0x18]) +
           ((float)param_1[9] - (float)param_1[0x19]) * ((float)param_1[9] - (float)param_1[0x19]) +
           ((float)param_1[10] - (float)param_1[0x1a]) * ((float)param_1[10] - (float)param_1[0x1a])
  ;
  fVar2 = 0.0;
  fVar3 = fVar2;
  if (0.0 < fVar14) {
    fVar3 = SQRT(fVar14);
  }
  fVar14 = ((float)param_1[0x14] - (float)param_1[4]) * ((float)param_1[0x14] - (float)param_1[4]) +
           ((float)param_1[0x15] - (float)param_1[5]) * ((float)param_1[0x15] - (float)param_1[5]) +
           ((float)param_1[0x16] - (float)param_1[6]) * ((float)param_1[0x16] - (float)param_1[6]);
  if (NAN(fVar14) || fVar14 < 0.0 == (fVar14 == 0.0)) {
    fVar2 = SQRT(fVar14);
  }
  param_2[3] = (int)(((fVar2 + fVar3 * fVar1) - (float)param_1[0x1c]) * (float)param_1[0x1e]);
  return;
}

