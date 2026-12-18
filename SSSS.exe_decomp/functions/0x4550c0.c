// rea decompile_all
// name: FUN_004550c0
// address: 0x4550c0
// body: available
// range: 0x4550c0-0x45534b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004550c0(int param_1,int param_2)

{
  float fVar1;
  short sVar2;
  undefined8 uVar3;
  int in_EAX;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined8 *puVar7;
  float10 fVar8;
  undefined8 local_60;
  float fStack_58;
  float fStack_54;
  int local_4c;
  int local_48;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 local_20 [28];
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  sVar2 = *(short *)(param_1 + 100);
  if (sVar2 < 2) {
    return;
  }
  iVar4 = in_EAX + -1;
  if ((iVar4 < 0) || (sVar2 <= iVar4)) {
    local_4c = 0;
  }
  else {
    local_4c = (((*(short *)(param_1 + 0x66) - iVar4) + (int)*(short *)(param_1 + 0x68)) %
               (int)*(short *)(param_1 + 0x68)) * 0x140 + *(int *)(param_1 + 0x5c);
  }
  if ((in_EAX < 0) || (sVar2 <= in_EAX)) {
    iVar4 = 0;
  }
  else {
    iVar4 = (((*(short *)(param_1 + 0x66) - in_EAX) + (int)*(short *)(param_1 + 0x68)) %
            (int)*(short *)(param_1 + 0x68)) * 0x140 + *(int *)(param_1 + 0x5c);
  }
  iVar6 = in_EAX + 1;
  if ((iVar6 < 0) || (*(short *)(param_1 + 100) <= iVar6)) {
    iVar6 = 0;
  }
  else {
    iVar6 = (((*(short *)(param_1 + 0x66) - iVar6) + (int)*(short *)(param_1 + 0x68)) %
            (int)*(short *)(param_1 + 0x68)) * 0x140 + *(int *)(param_1 + 0x5c);
  }
  if (iVar4 == 0) {
    return;
  }
  fStack_58 = *(float *)(iVar4 + 0x18);
  pfVar5 = (float *)(iVar4 + 0x10);
  uVar3 = *(undefined8 *)pfVar5;
  fStack_54 = *(float *)(iVar4 + 0x1c);
  local_60._0_4_ = (float)uVar3;
  local_60._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
  local_30 = (float)local_60 - *(float *)(param_2 + 0x90);
  fStack_2c = local_60._4_4_ - *(float *)(param_2 + 0x94);
  fStack_28 = fStack_58 - *(float *)(param_2 + 0x98);
  fStack_24 = fStack_54 - *(float *)(param_2 + 0x9c);
  local_60 = (double)uVar3;
  local_48 = iVar4;
  FUN_0041c000(&local_30);
  if (local_4c == 0) {
    if (iVar6 == 0) {
      return;
    }
    local_60._0_4_ = (float)*(undefined8 *)(iVar6 + 0x10);
    local_60._4_4_ = (float)((ulonglong)*(undefined8 *)(iVar6 + 0x10) >> 0x20);
    fStack_58 = *(float *)(iVar6 + 0x18) - *(float *)(iVar4 + 0x18);
    fStack_54 = *(float *)(iVar6 + 0x1c) - *(float *)(iVar4 + 0x1c);
    local_60 = (double)CONCAT44(local_60._4_4_ - *(float *)(iVar4 + 0x14),(float)local_60 - *pfVar5)
    ;
    iVar4 = FUN_0045edd0();
    if (iVar4 == 0) goto LAB_004552df;
    puVar7 = (undefined8 *)(iVar6 + 0xc0);
  }
  else if (iVar6 == 0) {
    puVar7 = (undefined8 *)FUN_00413370(&local_30,local_4c + 0x10);
  }
  else {
    local_60._0_4_ = (float)*(undefined8 *)pfVar5;
    local_60._4_4_ = (float)((ulonglong)*(undefined8 *)pfVar5 >> 0x20);
    local_30 = (float)local_60 - *(float *)(local_4c + 0x10);
    fStack_2c = local_60._4_4_ - *(float *)(local_4c + 0x14);
    fStack_28 = *(float *)(iVar4 + 0x18) - *(float *)(local_4c + 0x18);
    fStack_24 = *(float *)(iVar4 + 0x1c) - *(float *)(local_4c + 0x1c);
    uVar3 = *(undefined8 *)(iVar6 + 0x10);
    fStack_58 = *(float *)(iVar6 + 0x18);
    fStack_54 = *(float *)(iVar6 + 0x1c);
    local_60._0_4_ = (float)uVar3;
    local_60._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
    local_40 = (float)local_60 - *pfVar5;
    fStack_3c = local_60._4_4_ - *(float *)(iVar4 + 0x14);
    fStack_38 = fStack_58 - *(float *)(iVar4 + 0x18);
    fStack_34 = fStack_54 - *(float *)(iVar4 + 0x1c);
    local_60 = (double)uVar3;
    fVar8 = (float10)FUN_00413450();
    local_60 = (double)fVar8;
    fVar8 = (float10)FUN_00413450();
    puVar7 = &local_60;
    fVar1 = (float)((float10)local_60 / (float10)(float)(fVar8 + (float10)local_60));
    fStack_58 = (fStack_38 - fStack_28) * fVar1 + fStack_28;
    fStack_54 = (fStack_34 - fStack_24) * fVar1 + fStack_24;
    local_60 = (double)CONCAT44((fStack_3c - fStack_2c) * fVar1 + fStack_2c,
                                (local_40 - local_30) * fVar1 + local_30);
  }
  FUN_0041c000(puVar7);
LAB_004552df:
  FUN_0041bf80(&local_60,local_20);
  iVar4 = FUN_0045edd0();
  if (iVar4 != 0) {
    FUN_0041bf80(param_2 + 0xb0,local_20);
  }
  if ((*(uint *)(param_1 + 0x70) & 0x40000000) == 0) {
    pfVar5 = (float *)FUN_00429690(local_20);
  }
  else {
    pfVar5 = &local_40;
  }
  FUN_0041c000(pfVar5);
  return;
}

