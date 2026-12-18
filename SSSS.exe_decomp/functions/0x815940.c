// rea decompile_all
// name: FUN_00815940
// address: 0x815940
// body: available
// range: 0x815940-0x815a44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00815940(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  double dVar11;
  float local_c;
  float local_8;
  
  if (_DAT_01b0227c <= param_2) {
    if (_DAT_01b0287c < param_2) {
      param_2 = _DAT_01b0287c;
    }
  }
  else {
    param_2 = _DAT_01b0227c;
  }
  fVar8 = (param_2 - _DAT_01b0227c) / 5.0;
  dVar11 = floor((double)fVar8);
  local_8 = (float)dVar11;
  iVar9 = FUN_00e6bbf0();
  local_8 = (float)(iVar9 + 1);
  local_c = 1.34525e-43;
  pfVar10 = &local_8;
  if (0x5f < iVar9 + 1) {
    pfVar10 = &local_c;
  }
  fVar7 = *pfVar10;
  fVar8 = fVar8 - (float)iVar9;
  fVar1 = (float)(&DAT_01b02274)[(int)fVar7 * 4];
  fVar2 = (float)(&DAT_01b02274)[iVar9 * 4];
  fVar3 = (float)(&DAT_01b02278)[(int)fVar7 * 4];
  fVar4 = (float)(&DAT_01b02278)[iVar9 * 4];
  fVar5 = (float)(&DAT_01b02274)[iVar9 * 4];
  fVar6 = (float)(&DAT_01b02278)[iVar9 * 4];
  *param_1 = (float)(&DAT_01b02270)[iVar9 * 4] +
             fVar8 * ((float)(&DAT_01b02270)[(int)fVar7 * 4] - (float)(&DAT_01b02270)[iVar9 * 4]);
  param_1[1] = fVar5 + (fVar1 - fVar2) * fVar8;
  param_1[2] = fVar6 + fVar8 * (fVar3 - fVar4);
  param_1[3] = 0.0;
  return;
}

