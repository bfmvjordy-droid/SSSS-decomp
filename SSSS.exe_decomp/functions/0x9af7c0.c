// rea decompile_all
// name: FUN_009af7c0
// address: 0x9af7c0
// body: available
// range: 0x9af7c0-0x9af9f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009af7c0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float local_b0 [16];
  float local_70 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [15];
  
  pfVar10 = param_2;
  pfVar11 = local_70;
  for (iVar9 = 0xc; fVar1 = local_48, iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_40[0] = local_70[0];
  local_40[1] = local_60;
  local_40[2] = local_50;
  local_40[3] = local_50;
  local_40[4] = local_70[1];
  local_40[5] = local_5c;
  local_40[6] = local_4c;
  local_40[7] = local_4c;
  local_40[8] = local_70[2];
  local_40[9] = local_58;
  pfVar10 = param_1;
  pfVar11 = local_70;
  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_40[10] = fVar1;
  local_40[0xb] = fVar1;
  iVar9 = -4;
  do {
    fVar1 = *(float *)((int)local_40 + iVar9 + 0x24);
    iVar8 = iVar9 + -0x10;
    fVar2 = *(float *)((int)local_40 + iVar9 + 0x28);
    fVar3 = *(float *)((int)local_40 + iVar9 + 0x2c);
    *(float *)((int)local_b0 + iVar9 + 0x24) =
         local_50 * fVar3 + local_70[0] * fVar1 + local_60 * fVar2;
    *(float *)((int)local_b0 + iVar9 + 0x28) =
         local_4c * fVar3 + local_70[1] * fVar1 + local_5c * fVar2;
    *(float *)((int)local_b0 + iVar9 + 0x2c) =
         local_48 * fVar3 + local_70[2] * fVar1 + local_58 * fVar2;
    *(float *)((int)local_b0 + iVar9 + 0x30) =
         fVar3 * local_44 + local_54 * fVar2 + local_70[3] * fVar1;
    iVar9 = iVar8;
  } while (-0x25 < iVar8);
  fVar1 = param_2[0xc];
  fVar2 = param_2[0xd];
  fVar3 = param_2[0xe];
  fVar4 = param_1[0xc];
  fVar5 = param_1[0xd];
  fVar6 = param_1[0xe];
  fVar7 = param_1[0xf];
  *param_3 = local_b0[0];
  param_3[1] = local_b0[1];
  param_3[2] = local_b0[2];
  param_3[3] = local_b0[3];
  param_3[4] = local_b0[4];
  param_3[5] = local_b0[5];
  param_3[6] = local_b0[6];
  param_3[7] = local_b0[7];
  param_3[8] = local_b0[8];
  param_3[9] = local_b0[9];
  param_3[10] = local_b0[10];
  param_3[0xb] = local_b0[0xb];
  param_3[0xc] = fVar4 - (local_b0[8] * fVar3 + local_b0[4] * fVar2 + local_b0[0] * fVar1);
  param_3[0xd] = fVar5 - (local_b0[9] * fVar3 + local_b0[5] * fVar2 + local_b0[1] * fVar1);
  param_3[0xe] = fVar6 - (local_b0[10] * fVar3 + local_b0[6] * fVar2 + local_b0[2] * fVar1);
  param_3[0xf] = fVar7 - (fVar3 * local_b0[0xb] + fVar2 * local_b0[7] + local_b0[3] * fVar1);
  return;
}

