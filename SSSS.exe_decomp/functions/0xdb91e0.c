// rea decompile_all
// name: FUN_00db91e0
// address: 0xdb91e0
// body: available
// range: 0xdb91e0-0xdb9529 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db91e0(int param_1,float param_2,int *param_3,float *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  int local_58;
  int local_54;
  int local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  float local_4;
  
  local_38 = *(int *)(in_ECX + 0x38);
  local_3c = param_5;
  local_34 = *param_4;
  local_24 = param_3[1];
  local_30 = param_4[1];
  local_2c = 1.0;
  local_18 = (int)param_2;
  local_20 = 1.0 / (float)local_24;
  local_14 = *(uint *)*param_3;
  local_58 = 0;
  if (0.001 <= param_4[1] - *param_4) {
    local_2c = 1.0 / (param_4[1] - *param_4);
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 8) + 8);
  local_54 = param_3[2];
  if (iVar1 < param_3[2]) {
    local_54 = iVar1;
  }
  param_5 = 0;
  local_10 = local_14;
LAB_00db9283:
  if (param_3[1] <= param_5) {
    piVar3 = *(int **)(in_ECX + 0xc);
    iVar1 = *piVar3;
    while (iVar1 = iVar1 + -1, 0 < iVar1) {
      *(undefined4 *)(piVar3[2] + iVar1 * 4) = 0;
    }
    *piVar3 = 0;
    piVar3[3] = 0;
    return;
  }
  local_1c = *(float *)(*param_3 + 8 + param_5 * 0x14);
  uVar2 = *(uint *)(*param_3 + param_5 * 0x14);
  if (uVar2 <= local_14) {
    local_14 = uVar2;
  }
  if (local_10 <= uVar2) {
    local_10 = uVar2;
  }
  local_28 = param_5;
  FUN_00db8cd0(local_1c);
  piVar3 = *(int **)(in_ECX + 0xc);
  iVar1 = *piVar3;
  while (iVar1 = iVar1 + -1, local_54 < iVar1) {
    piVar3[3] = *(int *)(piVar3[2] + iVar1 * 4);
    *(undefined4 *)(piVar3[2] + iVar1 * 4) = 0;
    *piVar3 = *piVar3 + -1;
  }
  iVar1 = *(int *)(in_ECX + 0x20);
  iVar5 = *(int *)(*(int *)(in_ECX + 8) + 0xc);
  iVar6 = *(int *)(*(int *)(in_ECX + 8) + 0x10);
  fVar8 = (float10)FUN_00db9f40(&local_3c);
  if ((int)(local_10 - local_14) < 0x10) {
    fVar9 = (float10)*(float *)(iVar1 + 0x18) * (float10)-0.03;
  }
  else {
    fVar9 = (float10)0;
  }
  iVar7 = **(int **)(in_ECX + 0xc);
  fVar9 = fVar9 + (float10)*(float *)(local_18 + 0x10) + fVar8;
  iVar5 = iVar5 >> 1;
  iVar4 = 0;
  param_4 = (float *)0x0;
  param_2 = 1e+07;
  if (iVar7 == 0) {
    iVar6 = (*(int **)(in_ECX + 0xc))[3];
    if (iVar6 != 0) goto LAB_00db93b1;
  }
  else if (fVar9 <= (float10)*(float *)(param_1 + 0x6c)) {
    if (0 < iVar6) {
      iVar6 = iVar5 + local_58;
      if (iVar7 < iVar5 + local_58) {
        iVar6 = iVar7;
      }
      iVar4 = local_58 - iVar5;
      iVar7 = iVar6;
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    iVar7 = iVar7 + -1;
LAB_00db9394:
    do {
      if (iVar7 < iVar4) goto LAB_00db94cf;
      param_4 = (float *)iVar7;
      if (**(int **)(in_ECX + 0xc) < iVar7) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)((*(int **)(in_ECX + 0xc))[2] + iVar7 * 4);
      }
LAB_00db93b1:
      local_4 = *(float *)(iVar6 + 0xc);
      iVar6 = (param_3[1] - param_5) + (int)param_4;
      local_c = (int)param_4;
      local_8 = iVar6;
      fVar8 = (float10)FUN_00db9ff0(&local_3c);
      fVar11 = ABS((float10)(local_28 - iVar6)) * (float10)local_20;
      if (local_3c < local_38) {
        fVar11 = (fVar11 - (float10)0.75) * (float10)6.0;
        fVar10 = (float10)0;
        if (fVar10 <= fVar11) goto LAB_00db9424;
      }
      else {
        fVar11 = fVar11 * fVar11;
LAB_00db9424:
        fVar10 = fVar11 * fVar11 * fVar11 * fVar11 * (float10)*(float *)(iVar1 + 0x10);
      }
      fVar8 = fVar10 + fVar8 +
              (float10)(int)param_4 * (float10)local_20 * (float10)5.0 *
              (float10)*(float *)(iVar1 + 8) +
              ((float10)local_4 - (float10)local_1c) * (float10)local_2c *
              (float10)*(float *)(iVar1 + 0xc) + (float10)(float)fVar9;
      if (fVar8 < (float10)param_2) {
        param_2 = (float)fVar8;
        local_58 = (int)param_4;
        if (fVar8 < (float10)*(float *)(param_1 + 0x6c)) {
          *(float *)(param_1 + 0x6c) = (float)fVar8;
          *(int *)(param_1 + 0x60) = local_18;
          *(float *)(param_1 + 100) = local_1c;
          iVar6 = (int)param_4 - iVar5;
          *(float *)(param_1 + 0x68) = local_4;
          if ((iVar6 < iVar4) && (iVar4 = iVar6, iVar6 < 0)) {
            iVar4 = 0;
            iVar7 = (int)param_4 + -1;
            goto LAB_00db9394;
          }
        }
      }
      iVar7 = (int)param_4 + -1;
    } while( true );
  }
  goto LAB_00db94d3;
LAB_00db94cf:
  local_58 = local_58 + -1;
LAB_00db94d3:
  FUN_00db8b70(*param_3 + param_5 * 0x14);
  param_5 = param_5 + 1;
  goto LAB_00db9283;
}

