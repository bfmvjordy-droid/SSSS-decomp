// rea decompile_all
// name: FUN_004360a0
// address: 0x4360a0
// body: available
// range: 0x4360a0-0x4362da inclusive
// range: 0x4362e0-0x436381 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004360a0(int param_1,float *param_2)

{
  short *psVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  float local_60;
  float local_5c;
  float fStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  int iStack_30;
  int iStack_2c;
  float fStack_28;
  int local_24;
  int local_20;
  uint uStack_1c;
  
  if ((((param_1 == 0) || (param_2 == (float *)0x0)) || (*(int *)(in_ECX + 8) == 0)) ||
     (((*(char *)(*(int *)(in_ECX + 8) + 8) != '\0' || (*(int *)(param_1 + 8) == 0)) ||
      (*(char *)(*(int *)(param_1 + 8) + 8) != '\0')))) {
    return 0;
  }
  fVar7 = (float10)FUN_00429570(param_2[10],0,0x3f800000);
  local_40 = *(int **)(in_ECX + 0x2c);
  local_3c = *(int **)(param_1 + 0x2c);
  local_38 = *(undefined4 *)(param_1 + 0x10);
  fVar2 = (float)((float10)1 - fVar7);
  local_34 = (int *)FUN_00497a70();
  iVar5 = *(int *)(in_ECX + 0x40);
  local_24 = iVar5;
  if (iVar5 < 0) {
    local_20 = -1;
    local_60 = *(float *)PTR_DAT_01ed9538;
    local_5c = *(float *)(PTR_DAT_01ed9538 + 4);
    fStack_58 = *(float *)(PTR_DAT_01ed9538 + 8);
    uStack_54 = *(undefined4 *)(PTR_DAT_01ed9538 + 0xc);
  }
  else {
    local_20 = (**(code **)(*local_34 + 4))(iVar5);
    iVar5 = local_40[2] * iVar5 * 0x10 + *local_40;
    local_60 = *(float *)(iVar5 + 0x10);
    local_5c = *(float *)(iVar5 + 0x14);
    fStack_58 = *(float *)(iVar5 + 0x18);
    uStack_54 = *(undefined4 *)(iVar5 + 0x1c);
  }
  if (local_20 < 0) {
    fStack_50 = *(float *)PTR_DAT_01ed9538;
    fStack_4c = *(float *)((int)PTR_DAT_01ed9538 + 4);
    fStack_48 = *(float *)((int)PTR_DAT_01ed9538 + 8);
    fStack_44 = *(float *)((int)PTR_DAT_01ed9538 + 0xc);
  }
  else {
    iVar5 = local_3c[2] * local_20 * 0x10 + *local_3c;
    fStack_50 = *(float *)(iVar5 + 0x10);
    fStack_4c = *(float *)(iVar5 + 0x14);
    fStack_48 = *(float *)(iVar5 + 0x18);
    fStack_44 = *(float *)(iVar5 + 0x1c);
  }
  fVar3 = param_2[0xb];
  if (((uint)fVar3 & 4) == 0) {
    fStack_70 = *param_2 + fStack_50;
  }
  else {
    fStack_70 = local_60;
  }
  if (((uint)fVar3 & 8) == 0) {
    fStack_6c = param_2[1] + fStack_4c;
  }
  else {
    fStack_6c = local_5c;
  }
  if (((uint)fVar3 & 0x10) == 0) {
    fStack_68 = param_2[2] + fStack_48;
  }
  else {
    fStack_68 = fStack_58;
  }
  fStack_80 = param_2[4];
  fStack_7c = param_2[5];
  fStack_78 = param_2[6];
  fStack_70 = (local_60 - fStack_70) * fVar2 + fStack_70;
  fStack_6c = (local_5c - fStack_6c) * fVar2 + fStack_6c;
  fStack_68 = (fStack_58 - fStack_68) * fVar2 + fStack_68;
  fStack_74 = param_2[7];
  uStack_1c = ~((uint)fVar3 >> 5) & 1;
  uStack_64 = 0x3f800000;
  if (((uint)fVar3 & 2) == 0) {
    iStack_2c = *(undefined4 *)(in_ECX + 0x44);
    iStack_30 = 0;
    fStack_28 = fVar2;
    FUN_00436ad0(&fStack_80);
  }
  else {
    iVar6 = 0;
    iVar5 = *(int *)(*(int *)(in_ECX + 0xc) + 0x10) + *(int *)(in_ECX + 0xc);
    if (0 < (int)param_2[9]) {
      do {
        iVar4 = *(int *)((int)param_2[8] + iVar6 * 8);
        fStack_28 = *(float *)((int)param_2[8] + 4 + iVar6 * 8);
        psVar1 = (short *)(iVar5 + iVar4 * 8);
        iStack_30 = *(int *)(iVar5 + 4 + iVar4 * 8) + (int)psVar1;
        iStack_2c = (int)*psVar1;
        if (0.0 <= fStack_28) {
          if (1.0 < fStack_28) {
            fStack_28 = 1.0;
          }
        }
        else {
          fStack_28 = 0.0;
        }
        fStack_28 = 1.0 - fStack_28;
        FUN_00436ad0(&fStack_80);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)param_2[9]);
    }
  }
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  return 1;
}

