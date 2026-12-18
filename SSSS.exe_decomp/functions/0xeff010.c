// rea decompile_all
// name: FUN_00eff010
// address: 0xeff010
// body: available
// range: 0xeff010-0xeff3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eff010(int param_1,int param_2,float param_3,float *param_4,ushort *param_5,
                 float *param_6,float *param_7,int *param_8)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float10 fVar11;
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
  
  fVar10 = *(float *)(param_2 + 0xc);
  local_40 = *param_4;
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = param_4[3];
  fVar2 = *param_6 - *param_7;
  pfVar8 = (float *)((uint)*param_5 * 0x10 + param_1);
  fVar7 = param_6[1] - param_7[1];
  fVar4 = param_6[2] - param_7[2];
  if ((param_3 < fVar10) || (8.0 - fVar10 < param_3)) {
    fVar3 = local_38 * fVar2 - fVar4 * local_40;
    fVar6 = local_40 * fVar7 - local_3c * fVar2;
    local_40 = local_3c * fVar4 - local_38 * fVar7;
    fVar10 = fVar6 * fVar6 + fVar3 * fVar3 + local_40 * local_40;
    if (0.0 < fVar10) {
      fVar5 = fVar10 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar5 * fVar10 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar5 * fVar10 * fVar10;
      local_34 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar5;
    }
    else {
      local_34 = 0.0;
    }
    local_40 = local_34 * local_40;
    local_3c = local_34 * fVar3;
    local_38 = local_34 * fVar6;
    local_34 = local_34 * 0.0;
  }
  else if (ABS(param_3 - 4.0) < fVar10) {
    fVar3 = fVar4 * local_40 - local_38 * fVar2;
    fVar6 = local_3c * fVar2 - local_40 * fVar7;
    local_40 = local_38 * fVar7 - local_3c * fVar4;
    fVar10 = fVar6 * fVar6 + fVar3 * fVar3 + local_40 * local_40;
    if (0.0 < fVar10) {
      fVar5 = fVar10 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar5 * fVar10 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar5 * fVar10 * fVar10;
      local_34 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar5;
    }
    else {
      local_34 = 0.0;
    }
    local_40 = local_34 * local_40;
    local_3c = local_34 * fVar3;
    local_38 = local_34 * fVar6;
    local_34 = local_34 * 0.0;
  }
  fVar3 = (local_3c * fVar4 - local_38 * fVar7) + *pfVar8;
  fVar4 = pfVar8[1] + (local_38 * fVar2 - fVar4 * local_40);
  fVar10 = (local_40 * fVar7 - local_3c * fVar2) + pfVar8[2];
  if (pfVar8 == param_6) {
    local_24 = pfVar8[3];
    local_30 = *pfVar8;
    local_2c = pfVar8[1];
    local_28 = pfVar8[2];
    local_20 = fVar3;
    local_1c = fVar4;
    local_18 = fVar10;
    local_14 = pfVar8[3];
  }
  else {
    local_20 = *pfVar8;
    local_1c = pfVar8[1];
    local_18 = pfVar8[2];
    local_14 = pfVar8[3];
    local_24 = pfVar8[3];
    local_30 = fVar3;
    local_2c = fVar4;
    local_28 = fVar10;
  }
  iVar9 = 0;
  if (0 < param_8[1]) {
    do {
      puVar1 = (undefined4 *)(*param_8 + iVar9 * 8);
      fVar11 = (float10)FUN_00efb6b0(param_2,(uint)*(ushort *)*puVar1 * 0x10 + param_1,&local_40,
                                     &local_20,&local_30);
      iVar9 = iVar9 + 1;
      puVar1[1] = (float)fVar11;
    } while (iVar9 < param_8[1]);
  }
  if (1 < param_8[1]) {
    FUN_00f01d60(*param_8,0,param_8[1] + -1,&LAB_00ef9910);
  }
  return;
}

