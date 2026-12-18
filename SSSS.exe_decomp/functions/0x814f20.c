// rea decompile_all
// name: FUN_00814f20
// address: 0x814f20
// body: available
// range: 0x814f20-0x8153c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00814f20(int param_1,int param_2,int param_3,float *param_4,float param_5,int param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  
  param_6 = (1 << ((byte)((int)((param_6 >> 0x1f & 3U) + param_6) >> 2) & 0x1f)) + 1;
  if (param_6 < param_3) {
    piVar6 = &param_6;
    param_5 = ((float)param_3 / (float)param_6) * param_5;
  }
  else {
    piVar6 = &param_3;
  }
  iVar1 = *piVar6;
  fVar2 = (float)param_1;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = param_5 * (1.0 / fVar2);
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_5 = param_5 * (1.0 / fVar2);
  fVar4 = fVar3 * 0.0;
  *param_4 = fVar4;
  fVar5 = param_5 * 0.0;
  param_4[1] = fVar5;
  param_4[2] = 0.0;
  param_4[3] = 0.0;
  fVar2 = param_5 * -1.0;
  param_4[4] = fVar4;
  param_4[5] = fVar2;
  param_4[6] = 0.0;
  param_4[7] = 0.0;
  param_4[8] = fVar4;
  param_4[9] = param_5;
  param_4[10] = 0.0;
  fVar4 = fVar3 * -1.0;
  param_4[0xb] = 0.0;
  param_4[0xc] = fVar4;
  param_4[0xd] = fVar5;
  param_4[0xe] = 0.0;
  param_4[0xf] = 0.0;
  param_4[0x10] = fVar3;
  param_4[0x11] = fVar5;
  param_4[0x12] = 0.0;
  param_4[0x13] = 0.0;
  if (iVar1 < 4) {
    return 5;
  }
  param_4[0x14] = fVar3 * -2.0;
  param_4[0x15] = fVar2;
  param_4[0x16] = 0.0;
  param_4[0x17] = 0.0;
  param_4[0x18] = fVar3 * 2.0;
  param_4[0x19] = param_5;
  param_4[0x1a] = 0.0;
  param_4[0x1b] = 0.0;
  param_4[0x1c] = fVar3;
  param_4[0x1d] = param_5 * -2.0;
  param_4[0x1e] = 0.0;
  param_4[0x1f] = 0.0;
  param_4[0x20] = fVar4;
  param_4[0x21] = param_5 * 2.0;
  param_4[0x22] = 0.0;
  param_4[0x23] = 0.0;
  if (iVar1 < 6) {
    return 9;
  }
  param_4[0x24] = fVar4;
  param_4[0x25] = param_5 * -5.0;
  param_4[0x26] = 0.0;
  param_4[0x27] = 0.0;
  param_4[0x28] = fVar3;
  param_4[0x29] = param_5 * 5.0;
  param_4[0x2a] = 0.0;
  param_4[0x2b] = 0.0;
  param_4[0x2c] = fVar3 * -5.0;
  param_4[0x2d] = param_5;
  param_4[0x2e] = 0.0;
  param_4[0x2f] = 0.0;
  param_4[0x30] = fVar3 * 5.0;
  param_4[0x31] = fVar2;
  param_4[0x32] = 0.0;
  param_4[0x33] = 0.0;
  if (iVar1 < 10) {
    return 0xd;
  }
  param_4[0x34] = fVar3 * -8.0;
  param_4[0x35] = param_5 * -7.0;
  param_4[0x36] = 0.0;
  param_4[0x37] = 0.0;
  param_4[0x38] = fVar3 * 8.0;
  param_4[0x39] = param_5 * 7.0;
  param_4[0x3a] = 0.0;
  param_4[0x3b] = 0.0;
  param_4[0x3c] = fVar3 * -7.0;
  param_4[0x3d] = param_5 * 8.0;
  param_4[0x3e] = 0.0;
  param_4[0x3f] = 0.0;
  param_4[0x40] = fVar3 * 7.0;
  param_4[0x41] = param_5 * -8.0;
  param_4[0x42] = 0.0;
  param_4[0x43] = 0.0;
  return ((0x11 < iVar1) - 1 & 0x12) - 1;
}

