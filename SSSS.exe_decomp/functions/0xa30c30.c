// rea decompile_all
// name: FUN_00a30c30
// address: 0xa30c30
// body: available
// range: 0xa30c30-0xa30e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a30c30(undefined4 param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float local_64;
  double local_60;
  float local_58;
  float local_54;
  int local_4c;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  iVar6 = 0;
  local_4c = 0;
  local_48 = 0.0;
  local_44 = -0x80000000;
  FUN_00a2ee80(param_1,param_2,&local_4c);
  iVar3 = *(int *)(in_ECX + 0x14);
  local_58 = *(float *)(iVar3 + 0x18);
  local_30 = (double)*(float *)(iVar3 + 0x10);
  local_54 = *(float *)(iVar3 + 0x1c);
  local_28 = (double)*(float *)(iVar3 + 0x14);
  local_20 = (double)local_58;
  local_18 = (double)local_54;
  fVar1 = *(float *)(iVar3 + 0x1c);
  fVar7 = (float10)fVar1;
  local_64 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
  fVar8 = (float10)2.0;
  iVar3 = param_3[1] + (int)local_48;
  fVar9 = (fVar8 - fVar7 * (float10)local_64) * (float10)local_64;
  fVar9 = (fVar8 - fVar7 * fVar9) * fVar9;
  fVar9 = fVar9 * (fVar8 - fVar7 * fVar9);
  local_60 = (double)fVar9;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar3) {
    iVar2 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_009afb80(&local_64,&PTR_vftable_01b05524,param_3,iVar3,0x10);
    fVar9 = (float10)local_60;
  }
  local_64 = local_48;
  if (0 < (int)local_48) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
      iVar5 = *(int *)(local_4c + iVar6 * 4) * 0x40;
      iVar3 = iVar5 + 0x20 + iVar2;
      local_40 = (float)((float10)*(double *)(iVar5 + 0x20 + iVar2) * fVar9 + (float10)local_30);
      local_3c = (float)((float10)*(double *)(iVar3 + 8) * fVar9 + (float10)local_28);
      local_38 = (float)((float10)*(double *)(iVar3 + 0x10) * fVar9 + (float10)local_20);
      local_34 = (float)((float10)*(double *)(iVar3 + 0x18) * fVar9 + (float10)local_18);
      if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_3,0x10);
        fVar9 = (float10)local_60;
      }
      pfVar4 = (float *)(param_3[1] * 0x10 + *param_3);
      param_3[1] = param_3[1] + 1;
      *pfVar4 = local_40;
      iVar6 = iVar6 + 1;
      pfVar4[1] = local_3c;
      pfVar4[2] = local_38;
      pfVar4[3] = local_34;
    } while (iVar6 < (int)local_64);
  }
  local_48 = 0.0;
  if (-1 < local_44) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 * 4);
  }
  return;
}

