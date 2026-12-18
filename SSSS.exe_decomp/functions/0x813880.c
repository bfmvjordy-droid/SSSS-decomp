// rea decompile_all
// name: FUN_00813880
// address: 0x813880
// body: available
// range: 0x813880-0x814288 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00813880(int param_1,float param_2,float *param_3,undefined4 *param_4,char param_5,
                 float param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  
  cVar8 = param_5;
  fVar3 = (float)param_1;
  if (param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = param_6 / fVar3;
  fVar2 = (float)(int)param_2;
  if ((int)param_2 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_6 = param_6 / fVar2;
  iVar13 = (uint)(param_5 != '\0') * 4;
  uVar1 = iVar13 + 0x18;
  *param_3 = fVar3 * -7.4736843;
  param_3[1] = param_6;
  param_3[2] = 0.0;
  param_3[3] = 0.0;
  *param_4 = 0x3ff33333;
  param_3[4] = fVar3;
  param_3[5] = param_6 * -7.4736843;
  param_3[6] = 0.0;
  param_3[7] = 0.0;
  param_4[1] = 0x3ff33333;
  param_3[8] = fVar3 * 7.4736843;
  param_3[9] = param_6;
  param_3[10] = 0.0;
  param_3[0xb] = 0.0;
  param_4[2] = 0x3ff33333;
  param_3[0xc] = fVar3;
  param_3[0xd] = param_6 * 7.4736843;
  param_3[0xe] = 0.0;
  param_3[0xf] = 0.0;
  param_4[3] = 0x3ff33333;
  param_3[0x10] = fVar3 * -7.4736843;
  param_3[0x11] = param_6 * -0.5;
  param_3[0x12] = 0.0;
  param_3[0x13] = 0.0;
  param_4[4] = 0x40733333;
  param_3[0x14] = fVar3 * -0.5;
  param_3[0x15] = param_6 * -7.4736843;
  param_3[0x16] = 0.0;
  param_3[0x17] = 0.0;
  param_4[5] = 0x40733333;
  param_3[0x18] = fVar3 * 7.4736843;
  param_3[0x19] = param_6 * -0.5;
  param_3[0x1a] = 0.0;
  param_3[0x1b] = 0.0;
  param_4[6] = 0x40733333;
  param_3[0x1c] = fVar3 * -0.5;
  param_3[0x1d] = param_6 * 7.4736843;
  param_3[0x1e] = 0.0;
  param_3[0x1f] = 0.0;
  param_4[7] = 0x40733333;
  _param_5 = 0.8;
  if (cVar8 != '\0') {
    _param_5 = 0.7;
  }
  fVar6 = _param_5;
  fVar2 = _param_5 + 1.0;
  _param_5 = 0.0;
  if (0.0 < fVar6 + 1.0) {
    _param_5 = 1.0 / (fVar6 + 1.0);
  }
  fVar6 = 8.0 - _param_5;
  _param_5 = 0.9;
  if (cVar8 != '\0') {
    _param_5 = 0.85;
  }
  param_2 = 0.0;
  if (0.0 < _param_5 + 1.0) {
    param_2 = 1.0 / (_param_5 + 1.0);
  }
  param_2 = 3.0 - param_2;
  fVar7 = (_param_5 + 1.0) * 0.5 * fVar2 * 0.5 * 4.0;
  fVar2 = -fVar6 * fVar3;
  param_3[0x20] = fVar2;
  param_3[0x21] = param_2 * param_6;
  param_3[0x22] = 0.0;
  param_3[0x23] = 0.0;
  param_4[8] = fVar7;
  param_3[0x24] = fVar2;
  fVar5 = -param_2 * param_6;
  param_3[0x25] = fVar5;
  param_3[0x26] = 0.0;
  param_3[0x27] = 0.0;
  param_4[9] = fVar7;
  fVar2 = -param_2 * fVar3;
  param_3[0x28] = fVar2;
  fVar4 = -fVar6 * param_6;
  param_3[0x29] = fVar4;
  param_3[0x2a] = 0.0;
  param_3[0x2b] = 0.0;
  param_4[10] = fVar7;
  param_3[0x2c] = fVar3 * param_2;
  param_3[0x2d] = fVar4;
  param_3[0x2e] = 0.0;
  param_3[0x2f] = 0.0;
  param_4[0xb] = fVar7;
  param_3[0x30] = fVar6 * fVar3;
  param_3[0x31] = fVar5;
  param_3[0x32] = 0.0;
  param_3[0x33] = 0.0;
  param_4[0xc] = fVar7;
  param_3[0x34] = fVar6 * fVar3;
  param_3[0x35] = param_2 * param_6;
  param_3[0x36] = 0.0;
  param_3[0x37] = 0.0;
  param_4[0xd] = fVar7;
  param_3[0x38] = fVar3 * param_2;
  param_3[0x39] = param_6 * fVar6;
  param_3[0x3a] = 0.0;
  param_3[0x3b] = 0.0;
  param_4[0xe] = fVar7;
  param_3[0x3c] = fVar2;
  param_3[0x3d] = param_6 * fVar6;
  param_3[0x3e] = 0.0;
  param_3[0x3f] = 0.0;
  param_4[0xf] = fVar7;
  _param_5 = 0.1;
  if (cVar8 != '\0') {
    _param_5 = 0.05;
  }
  fVar6 = _param_5;
  fVar2 = _param_5 + 1.0;
  _param_5 = 0.0;
  if (0.0 < fVar6 + 1.0) {
    _param_5 = 1.0 / (fVar6 + 1.0);
  }
  fVar6 = 8.0 - _param_5;
  _param_5 = 0.8;
  if (cVar8 != '\0') {
    _param_5 = 0.7;
  }
  param_2 = 0.0;
  if (0.0 < _param_5 + 1.0) {
    param_2 = 1.0 / (_param_5 + 1.0);
  }
  param_2 = 5.0 - param_2;
  fVar7 = (_param_5 + 1.0) * 0.5 * fVar2 * 0.5 * 4.0 * 0.9;
  fVar2 = -fVar6 * fVar3;
  param_3[0x40] = fVar2;
  param_3[0x41] = param_2 * param_6;
  param_3[0x42] = 0.0;
  param_3[0x43] = 0.0;
  param_4[0x10] = fVar7;
  param_3[0x44] = fVar2;
  fVar5 = -param_2 * param_6;
  param_3[0x45] = fVar5;
  param_3[0x46] = 0.0;
  param_3[0x47] = 0.0;
  param_4[0x11] = fVar7;
  fVar2 = -param_2 * fVar3;
  param_3[0x48] = fVar2;
  fVar4 = -fVar6 * param_6;
  param_3[0x49] = fVar4;
  param_3[0x4a] = 0.0;
  param_3[0x4b] = 0.0;
  param_4[0x12] = fVar7;
  param_3[0x4c] = fVar3 * param_2;
  param_3[0x4d] = fVar4;
  param_3[0x4e] = 0.0;
  param_3[0x4f] = 0.0;
  param_4[0x13] = fVar7;
  param_3[0x50] = fVar6 * fVar3;
  param_3[0x51] = fVar5;
  param_3[0x52] = 0.0;
  param_3[0x53] = 0.0;
  param_4[0x14] = fVar7;
  param_3[0x54] = fVar6 * fVar3;
  param_3[0x55] = param_2 * param_6;
  param_3[0x56] = 0.0;
  param_3[0x57] = 0.0;
  param_4[0x15] = fVar7;
  param_3[0x58] = fVar3 * param_2;
  param_3[0x59] = param_6 * fVar6;
  param_3[0x5a] = 0.0;
  param_3[0x5b] = 0.0;
  param_4[0x16] = fVar7;
  param_3[0x5c] = fVar2;
  param_3[0x5d] = param_6 * fVar6;
  param_3[0x5e] = 0.0;
  param_3[0x5f] = 0.0;
  param_4[0x17] = fVar7;
  if (cVar8 != '\0') {
    param_3[0x60] = fVar3 * -6.0;
    param_3[0x61] = param_6 * -6.0;
    param_3[0x62] = 0.0;
    param_3[99] = 0.0;
    param_4[0x18] = 0xbf000000;
    param_3[100] = fVar3 * 6.0;
    param_3[0x65] = param_6 * -6.0;
    param_3[0x66] = 0.0;
    param_3[0x67] = 0.0;
    param_4[0x19] = 0xbf000000;
    param_3[0x68] = fVar3 * 6.0;
    param_3[0x69] = param_6 * 6.0;
    param_3[0x6a] = 0.0;
    param_3[0x6b] = 0.0;
    param_4[0x1a] = 0xbf000000;
    param_3[0x6c] = fVar3 * -6.0;
    param_3[0x6d] = param_6 * 6.0;
    param_3[0x6e] = 0.0;
    param_3[0x6f] = 0.0;
    param_4[0x1b] = 0xbf000000;
  }
  _param_5 = 0.0;
  uVar12 = 0;
  if (3 < uVar1) {
    iVar10 = (iVar13 + 0x14U >> 2) + 1;
    uVar12 = iVar10 * 4;
    pfVar9 = (float *)(param_4 + 2);
    do {
      iVar10 = iVar10 + -1;
      _param_5 = pfVar9[-2] + _param_5 + pfVar9[-1] + *pfVar9 + pfVar9[1];
      pfVar9 = pfVar9 + 4;
    } while (iVar10 != 0);
  }
  if (uVar12 < uVar1) {
    do {
      pfVar9 = (float *)(param_4 + uVar12);
      uVar12 = uVar12 + 1;
      _param_5 = *pfVar9 + _param_5;
    } while ((int)uVar12 < (int)uVar1);
  }
  uVar12 = 0;
  _param_5 = 1.0 / _param_5;
  if (3 < uVar1) {
    iVar13 = (iVar13 + 0x14U >> 2) + 1;
    uVar12 = iVar13 * 4;
    pfVar9 = (float *)(param_4 + 2);
    do {
      iVar13 = iVar13 + -1;
      pfVar9[-2] = _param_5 * pfVar9[-2];
      pfVar9[-1] = pfVar9[-1] * _param_5;
      *pfVar9 = _param_5 * *pfVar9;
      pfVar9[1] = _param_5 * pfVar9[1];
      pfVar9 = pfVar9 + 4;
    } while (iVar13 != 0);
  }
  if (uVar12 < uVar1) {
    do {
      uVar11 = uVar12 + 1;
      param_4[uVar12] = (float)param_4[uVar12] * _param_5;
      uVar12 = uVar11;
    } while ((int)uVar11 < (int)uVar1);
  }
  return;
}

