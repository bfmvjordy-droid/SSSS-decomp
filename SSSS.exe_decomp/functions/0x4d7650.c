// rea decompile_all
// name: FUN_004d7650
// address: 0x4d7650
// body: available
// range: 0x4d7650-0x4d77c2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d7650(float *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 *puVar8;
  int in_ECX;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  undefined8 local_60;
  undefined8 uStack_58;
  float local_50 [19];
  
  iVar3 = *(int *)(in_ECX + 0x28);
  iVar4 = *(int *)(in_ECX + 0x20);
  *(float *)(iVar3 + 0xc) = -*(float *)(iVar4 + 0x48) - *param_1;
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar4 + 0x44);
  if (0.0 < *(float *)(iVar4 + 0x44)) {
    *(float *)(iVar3 + 0x14) = 1.0 / *(float *)(iVar4 + 0x44);
  }
  pfVar10 = (float *)(iVar3 + 0x20);
  *(undefined8 *)pfVar10 = *(undefined8 *)(iVar4 + 0x20);
  *(undefined8 *)(iVar3 + 0x28) = *(undefined8 *)(iVar4 + 0x28);
  FUN_004135f0(pfVar10,param_1 + 8);
  uVar1 = *(undefined8 *)(param_1 + 0x58);
  uVar2 = *(undefined8 *)(param_1 + 0x5a);
  fVar5 = param_1[0x51];
  fVar6 = param_1[0x52];
  fVar7 = param_1[0x53];
  local_60._0_4_ = (float)uVar1;
  local_60._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
  uStack_58._0_4_ = (float)uVar2;
  uStack_58._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  *pfVar10 = *pfVar10 + param_1[0x50] + (float)local_60;
  *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x24) + fVar5 + local_60._4_4_;
  *(float *)(iVar3 + 0x28) = *(float *)(iVar3 + 0x28) + fVar6 + (float)uStack_58;
  *(float *)(iVar3 + 0x2c) = *(float *)(iVar3 + 0x2c) + fVar7 + uStack_58._4_4_;
  *(undefined4 *)(iVar3 + 0x2c) = 0x3f800000;
  local_60 = uVar1;
  uStack_58 = uVar2;
  puVar8 = (undefined8 *)FUN_0041c140(&local_60,*(undefined4 *)(iVar4 + 0x40));
  *(undefined8 *)(iVar3 + 0x30) = *puVar8;
  *(undefined8 *)(iVar3 + 0x38) = puVar8[1];
  fVar5 = param_1[0x55];
  fVar6 = param_1[0x56];
  fVar7 = param_1[0x57];
  *(float *)(iVar3 + 0x30) = param_1[0x54] + *(float *)(iVar3 + 0x30);
  *(float *)(iVar3 + 0x34) = fVar5 + *(float *)(iVar3 + 0x34);
  *(float *)(iVar3 + 0x38) = fVar6 + *(float *)(iVar3 + 0x38);
  *(float *)(iVar3 + 0x3c) = fVar7 + *(float *)(iVar3 + 0x3c);
  *(undefined4 *)(iVar3 + 0x3c) = 0x3f800000;
  FUN_004298a0(iVar4 + 0x30);
  if ((*(uint *)(iVar4 + 4) & 0x8000000) != 0) {
    *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar4 + 100);
    return;
  }
  pfVar10 = param_1 + 8;
  pfVar11 = local_50;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  FUN_0041c3c0(local_50,local_50,(float *)(iVar3 + 0x40));
  pfVar10 = local_50;
  pfVar11 = (float *)(iVar3 + 0x40);
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar4 + 100);
  return;
}

