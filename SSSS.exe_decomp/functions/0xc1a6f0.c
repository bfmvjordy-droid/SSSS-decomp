// rea decompile_all
// name: FUN_00c1a6f0
// address: 0xc1a6f0
// body: available
// range: 0xc1a6f0-0xc1a93d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c1a6f0(undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float fVar7;
  int in_ECX;
  float unaff_EBX;
  int iVar8;
  float unaff_EDI;
  float fStack_1f8;
  undefined1 *puStack_1f4;
  float fStack_1e4;
  float local_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined1 auStack_1b8 [28];
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  float local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar4 = (int *)*param_3;
  puStack_1f4 = (undefined1 *)param_3[2];
  piVar5 = (int *)*param_2;
  fStack_1f8 = (float)param_2[2];
  FUN_009adf80();
  local_18c = (uint)*(byte *)(in_ECX + 0x15);
  fStack_1f8 = (float)(uint)*(byte *)(in_ECX + 0x14);
  iVar8 = in_ECX + 0xc;
  local_188 = *(byte *)(in_ECX + 0x16) & 0xf;
  local_184 = (uint)(*(byte *)(in_ECX + 0x16) >> 4);
  puStack_1f4 = local_170;
  local_180 = 0;
  local_17c = 0;
  local_190 = fStack_1f8;
  (**(code **)(*piVar5 + 0x28))(iVar8);
  (**(code **)(*piVar4 + 0x28))(iVar8 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00d30250(piVar5,piVar4,&fStack_1f8,auStack_1b8);
  if (iStack_194 != 0) {
    FUN_00d2d6b0(iVar8);
  }
  FUN_00d2ea30(auStack_1b8,param_5);
  fVar1 = param_5[1];
  fVar2 = param_5[2];
  pfVar6 = (float *)param_2[2];
  fVar3 = *param_5;
  param_5[0x10] = *pfVar6 * fVar3;
  param_5[0x11] = pfVar6[1] * fVar3;
  param_5[0x12] = pfVar6[2] * fVar3;
  param_5[0x13] = fVar3 * pfVar6[3];
  param_5[0x10] = pfVar6[4] * fVar1 + param_5[0x10];
  param_5[0x11] = pfVar6[5] * fVar1 + param_5[0x11];
  param_5[0x12] = pfVar6[6] * fVar1 + param_5[0x12];
  param_5[0x13] = pfVar6[7] * fVar1 + param_5[0x13];
  param_5[0x10] = pfVar6[8] * fVar2 + param_5[0x10];
  param_5[0x11] = pfVar6[9] * fVar2 + param_5[0x11];
  param_5[0x12] = pfVar6[10] * fVar2 + param_5[0x12];
  param_5[0x13] = fVar2 * pfVar6[0xb] + param_5[0x13];
  param_5[0x14] = param_5[0x10];
  param_5[0x15] = param_5[0x11];
  param_5[0x16] = param_5[0x12];
  param_5[0x17] = param_5[0x13];
  fVar1 = (param_5[8] - (float)piVar5[4]) - (float)piVar4[4];
  param_5[8] = fVar1;
  if (fVar1 < *(float *)(param_4 + 0xc)) {
    fVar2 = (float)piVar5[4];
    fVar3 = *param_5;
    *param_1 = 1;
    param_5[4] = param_5[4] - fVar3 * fVar2;
    param_5[5] = param_5[5] - param_5[1] * fVar2;
    param_5[6] = param_5[6] - param_5[2] * fVar2;
    param_5[7] = param_5[7] - fVar2 * param_5[3];
    fVar1 = -fVar1;
    fVar7 = (*param_5 * fVar1 + param_5[4]) - fStack_1c8;
    fVar3 = (param_5[1] * fVar1 + param_5[5]) - fStack_1c4;
    fVar1 = (param_5[2] * fVar1 + param_5[6]) - fStack_1c0;
    fVar2 = fStack_1d0 * fVar1 + fStack_1d4 * fVar3 + fStack_1d8 * fVar7;
    param_5[0xc] = unaff_EDI * fVar1 + (float)puStack_1f4 * fVar3 + fStack_1f8 * fVar7;
    param_5[0xd] = fVar1 * local_1e0 + unaff_EBX * fVar7 + fStack_1e4 * fVar3;
    param_5[0xe] = fVar2;
    param_5[0xf] = fVar2;
    return;
  }
  *param_1 = 0;
  return;
}

