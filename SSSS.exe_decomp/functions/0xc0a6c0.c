// rea decompile_all
// name: FUN_00c0a6c0
// address: 0xc0a6c0
// body: available
// range: 0xc0a6c0-0xc0aa75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c0a6c0(int *param_1,int *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  uint uVar12;
  float local_b0 [7];
  int local_94;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_70 [8];
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_94 = *param_1;
  iVar3 = param_1[2];
  iVar4 = *param_2;
  pfVar6 = (float *)param_2[2];
  pfVar8 = local_50;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
  pfVar11 = (float *)(iVar3 + 0x30);
  iVar7 = 1;
  pfVar6 = local_70 + 2;
  pfVar8 = (float *)(iVar4 + 0x38);
  do {
    fVar1 = pfVar8[-2];
    iVar7 = iVar7 + -1;
    fVar10 = pfVar8[-1];
    fVar2 = *pfVar8;
    pfVar6[-2] = local_20 + local_30 * fVar2 + local_40 * fVar10 + local_50[0] * fVar1;
    pfVar6[-1] = local_2c * fVar2 + local_3c * fVar10 + local_50[1] * fVar1 + local_1c;
    *pfVar6 = local_28 * fVar2 + local_38 * fVar10 + local_50[2] * fVar1 + local_18;
    pfVar6[1] = fVar2 * local_24 + fVar10 * local_34 + local_50[3] * fVar1 + local_14;
    pfVar6 = pfVar6 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar7);
  FUN_00e7cd30(pfVar11,&local_80,local_70,local_70 + 4);
  local_90[0] = *pfVar11 - local_70[4];
  local_90[1] = *(float *)(iVar3 + 0x34) - local_70[5];
  local_90[2] = *(float *)(iVar3 + 0x38) - local_70[6];
  fVar2 = *(float *)(local_94 + 0x10) + *(float *)(iVar4 + 0x10);
  fVar10 = fVar2 + *(float *)(param_3 + 0xc);
  fVar1 = local_90[2] * local_90[2] + local_90[0] * local_90[0] + local_90[1] * local_90[1];
  if (fVar1 < fVar10 * fVar10) {
    if (fVar1 <= 0.0) {
      local_b0[0] = local_70[0] - local_80;
      local_b0[1] = local_70[1] - local_7c;
      local_b0[2] = local_70[2] - local_78;
      fVar1 = ABS(local_70[0] - local_80);
      fVar10 = ABS(local_70[1] - local_7c);
      bVar5 = fVar1 <= fVar10;
      if (!bVar5) {
        fVar1 = fVar10;
      }
      uVar12 = 2;
      if (ABS(local_70[2] - local_78) < fVar1) {
        uVar12 = (uint)!bVar5;
      }
      local_90[0] = 0.0;
      local_90[1] = 0.0;
      local_90[2] = 0.0;
      local_90[bVar5] = local_b0[uVar12];
      local_90[uVar12] = -local_b0[bVar5];
      fVar1 = 0.0;
    }
    else {
      fVar10 = fVar1 * 0.5;
      fVar9 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
      fVar9 = fVar9 * 1.5 - fVar9 * fVar10 * fVar9 * fVar9;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar10 * fVar9 * fVar9;
      fVar1 = (fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar10) * fVar1;
    }
    fVar10 = local_90[2] * local_90[2] + local_90[1] * local_90[1] + local_90[0] * local_90[0];
    if (NAN(fVar10) || fVar10 < 0.0 == (fVar10 == 0.0)) {
      fVar9 = fVar10 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar9 * fVar10 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar9 * fVar10 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar9;
    }
    else {
      fVar10 = 0.0;
    }
    param_4[4] = fVar10 * local_90[0];
    param_4[5] = local_90[1] * fVar10;
    param_4[6] = local_90[2] * fVar10;
    param_4[7] = fVar1 - fVar2;
    fVar1 = *(float *)(iVar4 + 0x10) - fVar1;
    fVar10 = *(float *)(iVar3 + 0x34);
    fVar2 = *(float *)(iVar3 + 0x38);
    fVar9 = *(float *)(iVar3 + 0x3c);
    *param_4 = param_4[4] * fVar1 + *pfVar11;
    param_4[1] = fVar1 * param_4[5] + fVar10;
    param_4[2] = fVar1 * param_4[6] + fVar2;
    param_4[3] = fVar1 * param_4[7] + fVar9;
    return 1;
  }
  return 0;
}

