// rea decompile_all
// name: FUN_00d3fd10
// address: 0xd3fd10
// body: available
// range: 0xd3fd10-0xd40083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d3fd10(void)

{
  float *pfVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  uint uVar8;
  float local_c4;
  float local_c0 [4];
  float local_b0 [7];
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  pfVar1 = *(float **)(in_ECX + 0x68);
  local_c0[0] = *pfVar1 - pfVar1[4];
  local_c0[1] = pfVar1[1] - pfVar1[5];
  local_c0[2] = pfVar1[2] - pfVar1[6];
  fVar4 = ABS(local_c0[0]);
  bVar3 = fVar4 <= ABS(local_c0[1]);
  if (!bVar3) {
    fVar4 = ABS(local_c0[1]);
  }
  uVar8 = 2;
  if (ABS(local_c0[2]) < fVar4) {
    uVar8 = (uint)!bVar3;
  }
  local_b0[0] = 0.0;
  local_b0[1] = 0.0;
  local_b0[2] = 0.0;
  local_b0[bVar3] = local_c0[uVar8];
  local_b0[uVar8] = -local_c0[bVar3];
  fVar7 = local_b0[2] * local_c0[1] - local_b0[1] * local_c0[2];
  fVar6 = local_c0[2] * local_b0[0] - local_b0[2] * local_c0[0];
  local_c0[2] = local_b0[1] * local_c0[0] - local_c0[1] * local_b0[0];
  fVar4 = local_b0[2] * local_b0[2] + local_b0[1] * local_b0[1] + local_b0[0] * local_b0[0];
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar5 = fVar4 * 0.5;
    local_c4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar4 = local_c4 * 1.5 - local_c4 * fVar5 * local_c4 * local_c4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
    local_b0[3] = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5;
  }
  else {
    local_b0[3] = 0.0;
  }
  local_b0[0] = local_b0[3] * local_b0[0];
  local_b0[1] = local_b0[1] * local_b0[3];
  local_b0[2] = local_b0[2] * local_b0[3];
  local_b0[3] = local_b0[3] * 0.0;
  fVar4 = local_c0[2] * local_c0[2] + fVar6 * fVar6 + fVar7 * fVar7;
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar5 = fVar4 * 0.5;
    local_c4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar4 = local_c4 * 1.5 - local_c4 * fVar5 * local_c4 * local_c4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
    local_c0[3] = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5;
  }
  else {
    local_c0[3] = 0.0;
  }
  local_c0[0] = local_c0[3] * fVar7;
  local_c0[1] = fVar6 * local_c0[3];
  local_c0[2] = local_c0[2] * local_c0[3];
  local_c0[3] = local_c0[3] * 0.0;
  FUN_00d3c850(local_b0,pfVar1,&local_90,&local_94);
  FUN_00d3c850(local_c0,*(undefined4 *)(in_ECX + 0x68),&local_50,&local_c4);
  iVar2 = *(int *)(in_ECX + 0x68);
  if (local_94 <= local_c4) {
    *(undefined4 *)(iVar2 + 0x20) = local_50;
    *(undefined4 *)(iVar2 + 0x24) = local_4c;
    *(undefined4 *)(iVar2 + 0x28) = local_48;
    *(undefined4 *)(iVar2 + 0x2c) = local_44;
    iVar2 = *(int *)(in_ECX + 0x60);
    *(undefined4 *)(iVar2 + 0x20) = local_40;
    *(undefined4 *)(iVar2 + 0x24) = local_3c;
    *(undefined4 *)(iVar2 + 0x28) = local_38;
    *(undefined4 *)(iVar2 + 0x2c) = local_34;
    iVar2 = *(int *)(in_ECX + 100);
    *(undefined4 *)(iVar2 + 0x20) = local_30;
    *(undefined4 *)(iVar2 + 0x24) = local_2c;
    *(undefined4 *)(iVar2 + 0x28) = local_28;
    *(undefined4 *)(iVar2 + 0x2c) = local_24;
    *(undefined4 *)(in_ECX + 0x6c) = 3;
    return;
  }
  *(undefined4 *)(iVar2 + 0x20) = local_90;
  *(undefined4 *)(iVar2 + 0x24) = local_8c;
  *(undefined4 *)(iVar2 + 0x28) = local_88;
  *(undefined4 *)(iVar2 + 0x2c) = local_84;
  iVar2 = *(int *)(in_ECX + 0x60);
  *(undefined4 *)(iVar2 + 0x20) = local_80;
  *(undefined4 *)(iVar2 + 0x24) = local_7c;
  *(undefined4 *)(iVar2 + 0x28) = local_78;
  *(undefined4 *)(iVar2 + 0x2c) = local_74;
  iVar2 = *(int *)(in_ECX + 100);
  *(undefined4 *)(iVar2 + 0x20) = local_70;
  *(undefined4 *)(iVar2 + 0x24) = local_6c;
  *(undefined4 *)(iVar2 + 0x28) = local_68;
  *(undefined4 *)(iVar2 + 0x2c) = local_64;
  *(undefined4 *)(in_ECX + 0x6c) = 3;
  return;
}

