// rea decompile_all
// name: FUN_00eee9b0
// address: 0xeee9b0
// body: available
// range: 0xeee9b0-0xeef425 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eee9b0(float *param_1,float *param_2,int param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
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
  
  iVar2 = *(int *)(param_3 + 0x30);
  iVar3 = *(int *)(param_3 + 0x34);
  fVar5 = _DAT_01b056e0 * (*param_2 - *param_1) + *param_1;
  fVar12 = (param_2[1] - param_1[1]) * _DAT_01b056e0 + param_1[1];
  fVar9 = (param_2[2] - param_1[2]) * _DAT_01b056e0 + param_1[2];
  fVar1 = *(float *)(param_3 + 0x24);
  *param_4 = DAT_01b05790;
  param_4[1] = DAT_01b05794;
  param_4[2] = DAT_01b05798;
  param_4[3] = DAT_01b0579c;
  fVar14 = fVar5 - *(float *)(iVar2 + 0x70);
  fVar7 = fVar12 - *(float *)(iVar2 + 0x74);
  fVar6 = fVar9 - *(float *)(iVar2 + 0x78);
  fVar4 = fVar5 - *(float *)(iVar3 + 0x70);
  fVar13 = fVar12 - *(float *)(iVar3 + 0x74);
  fVar10 = fVar9 - *(float *)(iVar3 + 0x78);
  fVar8 = fVar7 * DAT_01b05798 - fVar6 * DAT_01b05794;
  fVar11 = fVar6 * DAT_01b05790 - fVar14 * DAT_01b05798;
  fVar14 = fVar14 * DAT_01b05794 - fVar7 * DAT_01b05790;
  fVar7 = fVar10 * DAT_01b05794 - fVar13 * DAT_01b05798;
  fVar6 = fVar4 * DAT_01b05798 - fVar10 * DAT_01b05790;
  fVar4 = fVar13 * DAT_01b05790 - fVar4 * DAT_01b05794;
  param_4[4] = *(float *)(iVar2 + 0x40) * fVar8;
  param_4[5] = *(float *)(iVar2 + 0x44) * fVar8;
  param_4[6] = fVar8 * *(float *)(iVar2 + 0x48);
  param_4[7] = fVar8 * *(float *)(iVar2 + 0x4c);
  param_4[4] = *(float *)(iVar2 + 0x50) * fVar11 + param_4[4];
  param_4[5] = *(float *)(iVar2 + 0x54) * fVar11 + param_4[5];
  param_4[6] = *(float *)(iVar2 + 0x58) * fVar11 + param_4[6];
  param_4[7] = *(float *)(iVar2 + 0x5c) * fVar11 + param_4[7];
  param_4[4] = fVar14 * *(float *)(iVar2 + 0x60) + param_4[4];
  param_4[5] = *(float *)(iVar2 + 100) * fVar14 + param_4[5];
  param_4[6] = *(float *)(iVar2 + 0x68) * fVar14 + param_4[6];
  param_4[7] = *(float *)(iVar2 + 0x6c) * fVar14 + param_4[7];
  param_4[8] = *(float *)(iVar3 + 0x40) * fVar7;
  param_4[9] = *(float *)(iVar3 + 0x44) * fVar7;
  param_4[10] = *(float *)(iVar3 + 0x48) * fVar7;
  param_4[0xb] = fVar7 * *(float *)(iVar3 + 0x4c);
  param_4[8] = fVar6 * *(float *)(iVar3 + 0x50) + param_4[8];
  param_4[9] = *(float *)(iVar3 + 0x54) * fVar6 + param_4[9];
  param_4[10] = *(float *)(iVar3 + 0x58) * fVar6 + param_4[10];
  param_4[0xb] = fVar6 * *(float *)(iVar3 + 0x5c) + param_4[0xb];
  param_4[8] = *(float *)(iVar3 + 0x60) * fVar4 + param_4[8];
  param_4[9] = *(float *)(iVar3 + 100) * fVar4 + param_4[9];
  param_4[10] = *(float *)(iVar3 + 0x68) * fVar4 + param_4[10];
  param_4[0xb] = fVar4 * *(float *)(iVar3 + 0x6c) + param_4[0xb];
  fVar14 = *(float *)(iVar2 + 0x3c) + *(float *)(iVar3 + 0x3c);
  fVar4 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar14) {
    fVar4 = fVar14;
  }
  fVar4 = *(float *)(iVar3 + 0x34) * param_4[9] * param_4[9] +
          *(float *)(iVar2 + 0x34) * param_4[5] * param_4[5] +
          *(float *)(iVar3 + 0x30) * param_4[8] * param_4[8] +
          *(float *)(iVar2 + 0x30) * param_4[4] * param_4[4] +
          *(float *)(iVar2 + 0x38) * param_4[6] * param_4[6] +
          param_4[10] * param_4[10] * *(float *)(iVar3 + 0x38) + fVar4;
  param_4[0xb] = fVar4;
  fVar14 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  fVar14 = (2.0 - fVar14 * fVar4) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar4) * fVar14;
  param_4[7] = fVar14 * (2.0 - fVar14 * fVar4) * fVar1;
  param_4[3] = ((param_2[2] - param_1[2]) * DAT_01b05798 +
               (param_2[1] - param_1[1]) * DAT_01b05794 + (*param_2 - *param_1) * DAT_01b05790) *
               *(float *)(param_3 + 0x20);
  fVar1 = *(float *)(param_3 + 0x24);
  param_4[0xc] = DAT_01b057a0;
  param_4[0xd] = DAT_01b057a4;
  param_4[0xe] = DAT_01b057a8;
  param_4[0xf] = DAT_01b057ac;
  fVar14 = fVar5 - *(float *)(iVar2 + 0x70);
  fVar7 = fVar12 - *(float *)(iVar2 + 0x74);
  fVar6 = fVar9 - *(float *)(iVar2 + 0x78);
  fVar4 = fVar5 - *(float *)(iVar3 + 0x70);
  fVar13 = fVar12 - *(float *)(iVar3 + 0x74);
  fVar10 = fVar9 - *(float *)(iVar3 + 0x78);
  fVar8 = fVar7 * DAT_01b057a8 - fVar6 * DAT_01b057a4;
  fVar11 = fVar6 * DAT_01b057a0 - fVar14 * DAT_01b057a8;
  fVar14 = fVar14 * DAT_01b057a4 - fVar7 * DAT_01b057a0;
  fVar7 = fVar10 * DAT_01b057a4 - fVar13 * DAT_01b057a8;
  fVar6 = fVar4 * DAT_01b057a8 - fVar10 * DAT_01b057a0;
  fVar4 = fVar13 * DAT_01b057a0 - fVar4 * DAT_01b057a4;
  param_4[0x10] = *(float *)(iVar2 + 0x40) * fVar8;
  param_4[0x11] = fVar8 * *(float *)(iVar2 + 0x44);
  param_4[0x12] = fVar8 * *(float *)(iVar2 + 0x48);
  param_4[0x13] = fVar8 * *(float *)(iVar2 + 0x4c);
  param_4[0x10] = fVar11 * *(float *)(iVar2 + 0x50) + param_4[0x10];
  param_4[0x11] = *(float *)(iVar2 + 0x54) * fVar11 + param_4[0x11];
  param_4[0x12] = *(float *)(iVar2 + 0x58) * fVar11 + param_4[0x12];
  param_4[0x13] = *(float *)(iVar2 + 0x5c) * fVar11 + param_4[0x13];
  param_4[0x10] = *(float *)(iVar2 + 0x60) * fVar14 + param_4[0x10];
  param_4[0x11] = *(float *)(iVar2 + 100) * fVar14 + param_4[0x11];
  param_4[0x12] = *(float *)(iVar2 + 0x68) * fVar14 + param_4[0x12];
  param_4[0x13] = *(float *)(iVar2 + 0x6c) * fVar14 + param_4[0x13];
  param_4[0x14] = *(float *)(iVar3 + 0x40) * fVar7;
  param_4[0x15] = *(float *)(iVar3 + 0x44) * fVar7;
  param_4[0x16] = *(float *)(iVar3 + 0x48) * fVar7;
  param_4[0x17] = fVar7 * *(float *)(iVar3 + 0x4c);
  param_4[0x14] = fVar6 * *(float *)(iVar3 + 0x50) + param_4[0x14];
  param_4[0x15] = *(float *)(iVar3 + 0x54) * fVar6 + param_4[0x15];
  param_4[0x16] = *(float *)(iVar3 + 0x58) * fVar6 + param_4[0x16];
  param_4[0x17] = *(float *)(iVar3 + 0x5c) * fVar6 + param_4[0x17];
  param_4[0x14] = fVar4 * *(float *)(iVar3 + 0x60) + param_4[0x14];
  param_4[0x15] = *(float *)(iVar3 + 100) * fVar4 + param_4[0x15];
  param_4[0x16] = *(float *)(iVar3 + 0x68) * fVar4 + param_4[0x16];
  param_4[0x17] = fVar4 * *(float *)(iVar3 + 0x6c) + param_4[0x17];
  fVar14 = *(float *)(iVar2 + 0x3c) + *(float *)(iVar3 + 0x3c);
  fVar4 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar14) {
    fVar4 = fVar14;
  }
  fVar4 = *(float *)(iVar3 + 0x34) * param_4[0x15] * param_4[0x15] +
          *(float *)(iVar2 + 0x34) * param_4[0x11] * param_4[0x11] +
          param_4[0x10] * param_4[0x10] * *(float *)(iVar2 + 0x30) +
          *(float *)(iVar3 + 0x30) * param_4[0x14] * param_4[0x14] +
          *(float *)(iVar2 + 0x38) * param_4[0x12] * param_4[0x12] +
          *(float *)(iVar3 + 0x38) * param_4[0x16] * param_4[0x16] + fVar4;
  param_4[0x17] = fVar4;
  fVar14 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  fVar14 = (2.0 - fVar14 * fVar4) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar4) * fVar14;
  param_4[0x13] = fVar14 * (2.0 - fVar14 * fVar4) * fVar1;
  param_4[0xf] = ((param_2[2] - param_1[2]) * DAT_01b057a8 +
                 (param_2[1] - param_1[1]) * DAT_01b057a4 + (*param_2 - *param_1) * DAT_01b057a0) *
                 *(float *)(param_3 + 0x20);
  fVar1 = *(float *)(param_3 + 0x24);
  param_4[0x18] = DAT_01b057b0;
  param_4[0x19] = DAT_01b057b4;
  param_4[0x1a] = DAT_01b057b8;
  param_4[0x1b] = DAT_01b057bc;
  fVar14 = fVar5 - *(float *)(iVar2 + 0x70);
  fVar4 = fVar12 - *(float *)(iVar2 + 0x74);
  fVar7 = fVar9 - *(float *)(iVar2 + 0x78);
  fVar5 = fVar5 - *(float *)(iVar3 + 0x70);
  fVar12 = fVar12 - *(float *)(iVar3 + 0x74);
  fVar9 = fVar9 - *(float *)(iVar3 + 0x78);
  fVar6 = fVar4 * DAT_01b057b8 - fVar7 * DAT_01b057b4;
  fVar7 = DAT_01b057b0 * fVar7 - fVar14 * DAT_01b057b8;
  fVar14 = fVar14 * DAT_01b057b4 - DAT_01b057b0 * fVar4;
  fVar8 = fVar9 * DAT_01b057b4 - fVar12 * DAT_01b057b8;
  fVar4 = fVar5 * DAT_01b057b8 - DAT_01b057b0 * fVar9;
  fVar5 = DAT_01b057b0 * fVar12 - fVar5 * DAT_01b057b4;
  param_4[0x1c] = *(float *)(iVar2 + 0x40) * fVar6;
  param_4[0x1d] = fVar6 * *(float *)(iVar2 + 0x44);
  param_4[0x1e] = fVar6 * *(float *)(iVar2 + 0x48);
  param_4[0x1f] = *(float *)(iVar2 + 0x4c) * fVar6;
  param_4[0x1c] = fVar7 * *(float *)(iVar2 + 0x50) + param_4[0x1c];
  param_4[0x1d] = *(float *)(iVar2 + 0x54) * fVar7 + param_4[0x1d];
  param_4[0x1e] = *(float *)(iVar2 + 0x58) * fVar7 + param_4[0x1e];
  param_4[0x1f] = *(float *)(iVar2 + 0x5c) * fVar7 + param_4[0x1f];
  param_4[0x1c] = fVar14 * *(float *)(iVar2 + 0x60) + param_4[0x1c];
  param_4[0x1d] = *(float *)(iVar2 + 100) * fVar14 + param_4[0x1d];
  param_4[0x1e] = *(float *)(iVar2 + 0x68) * fVar14 + param_4[0x1e];
  param_4[0x1f] = *(float *)(iVar2 + 0x6c) * fVar14 + param_4[0x1f];
  param_4[0x20] = *(float *)(iVar3 + 0x40) * fVar8;
  param_4[0x21] = *(float *)(iVar3 + 0x44) * fVar8;
  param_4[0x22] = fVar8 * *(float *)(iVar3 + 0x48);
  param_4[0x23] = fVar8 * *(float *)(iVar3 + 0x4c);
  param_4[0x20] = fVar4 * *(float *)(iVar3 + 0x50) + param_4[0x20];
  param_4[0x21] = *(float *)(iVar3 + 0x54) * fVar4 + param_4[0x21];
  param_4[0x22] = *(float *)(iVar3 + 0x58) * fVar4 + param_4[0x22];
  param_4[0x23] = fVar4 * *(float *)(iVar3 + 0x5c) + param_4[0x23];
  param_4[0x20] = fVar5 * *(float *)(iVar3 + 0x60) + param_4[0x20];
  param_4[0x21] = *(float *)(iVar3 + 100) * fVar5 + param_4[0x21];
  param_4[0x22] = *(float *)(iVar3 + 0x68) * fVar5 + param_4[0x22];
  param_4[0x23] = fVar5 * *(float *)(iVar3 + 0x6c) + param_4[0x23];
  fVar14 = *(float *)(iVar2 + 0x3c) + *(float *)(iVar3 + 0x3c);
  fVar4 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar14) {
    fVar4 = fVar14;
  }
  fVar4 = *(float *)(iVar3 + 0x34) * param_4[0x21] * param_4[0x21] +
          *(float *)(iVar2 + 0x34) * param_4[0x1d] * param_4[0x1d] +
          param_4[0x20] * param_4[0x20] * *(float *)(iVar3 + 0x30) +
          param_4[0x1c] * param_4[0x1c] * *(float *)(iVar2 + 0x30) +
          *(float *)(iVar2 + 0x38) * param_4[0x1e] * param_4[0x1e] +
          *(float *)(iVar3 + 0x38) * param_4[0x22] * param_4[0x22] + fVar4;
  param_4[0x23] = fVar4;
  fVar14 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  fVar14 = (2.0 - fVar14 * fVar4) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar4) * fVar14;
  param_4[0x1f] = fVar14 * (2.0 - fVar14 * fVar4) * fVar1;
  param_4[0x1b] =
       ((param_2[2] - param_1[2]) * DAT_01b057b8 +
       (param_2[1] - param_1[1]) * DAT_01b057b4 + DAT_01b057b0 * (*param_2 - *param_1)) *
       *(float *)(param_3 + 0x20);
  return;
}

