// rea decompile_all
// name: FUN_009af630
// address: 0x9af630
// body: available
// range: 0x9af630-0x9af7be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009af630(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [27];
  
  pfVar6 = local_a0;
  for (iVar5 = 0xc; fVar1 = local_78, iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = *param_2;
    param_2 = param_2 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_70[0xc] = local_a0[0];
  local_70[0xd] = local_90;
  local_70[0xe] = local_80;
  local_70[0xf] = local_80;
  local_70[0x10] = local_a0[1];
  local_70[0x11] = local_8c;
  local_70[0x12] = local_7c;
  local_70[0x13] = local_7c;
  local_70[0x14] = local_a0[2];
  local_70[0x15] = local_88;
  pfVar6 = local_a0;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = *param_1;
    param_1 = param_1 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_70[0x16] = fVar1;
  local_70[0x17] = fVar1;
  iVar5 = -4;
  do {
    fVar1 = *(float *)((int)local_70 + iVar5 + 0x54);
    iVar4 = iVar5 + -0x10;
    fVar2 = *(float *)((int)local_70 + iVar5 + 0x58);
    fVar3 = *(float *)((int)local_70 + iVar5 + 0x5c);
    *(float *)((int)local_70 + iVar5 + 0x24) =
         local_80 * fVar3 + local_a0[0] * fVar1 + local_90 * fVar2;
    *(float *)((int)local_70 + iVar5 + 0x28) =
         local_7c * fVar3 + local_a0[1] * fVar1 + local_8c * fVar2;
    *(float *)((int)local_70 + iVar5 + 0x2c) =
         local_78 * fVar3 + local_a0[2] * fVar1 + local_88 * fVar2;
    *(float *)((int)local_70 + iVar5 + 0x30) =
         fVar3 * local_74 + local_84 * fVar2 + local_a0[3] * fVar1;
    iVar5 = iVar4;
  } while (-0x25 < iVar4);
  *param_3 = local_70[0];
  param_3[1] = local_70[1];
  param_3[2] = local_70[2];
  param_3[3] = local_70[3];
  param_3[4] = local_70[4];
  param_3[5] = local_70[5];
  param_3[6] = local_70[6];
  param_3[7] = local_70[7];
  param_3[8] = local_70[8];
  param_3[9] = local_70[9];
  param_3[10] = local_70[10];
  param_3[0xb] = local_70[0xb];
  return;
}

