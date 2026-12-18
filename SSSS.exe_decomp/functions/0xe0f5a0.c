// rea decompile_all
// name: FUN_00e0f5a0
// address: 0xe0f5a0
// body: available
// range: 0xe0f5a0-0xe0f6f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0f5a0(float *param_1,float *param_2)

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
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float local_64;
  float local_54;
  float local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  pfVar11 = param_2 + 8;
  pfVar12 = local_40;
  for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar12 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar12 = pfVar12 + 1;
  }
  fVar6 = ((local_2c + local_40[0]) - local_18) * fVar3 * fVar3 * 0.5;
  fVar8 = ((local_18 + local_40[0]) - local_2c) * fVar2 * fVar2 * 0.5;
  fVar7 = ((local_2c + local_18) - local_40[0]) * fVar1 * fVar1 * 0.5;
  fVar5 = local_30 * fVar1 * fVar2;
  fVar9 = local_20 * fVar1 * fVar3;
  fVar4 = local_1c * fVar2 * fVar3;
  *param_2 = fVar3 * fVar2 * fVar1 * *param_2;
  param_2[4] = param_2[4] * *param_1;
  param_2[5] = param_1[1] * param_2[5];
  param_2[6] = param_1[2] * param_2[6];
  param_2[7] = param_1[3] * param_2[7];
  param_2[8] = fVar8 + fVar6;
  param_2[9] = fVar5;
  param_2[10] = fVar9;
  param_2[0xb] = local_64;
  param_2[0xc] = fVar5;
  param_2[0xd] = fVar7 + fVar6;
  param_2[0xe] = fVar4;
  param_2[0xf] = local_54;
  param_2[0x10] = fVar9;
  param_2[0x11] = fVar4;
  param_2[0x12] = fVar7 + fVar8;
  param_2[0x13] = local_44;
  return;
}

