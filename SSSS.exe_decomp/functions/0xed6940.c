// rea decompile_all
// name: FUN_00ed6940
// address: 0xed6940
// body: available
// range: 0xed6940-0xed6e45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ed6940(int *param_1,float *param_2,int param_3,undefined4 param_4,int param_5,int param_6
                 )

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  int iStack_84;
  int local_7c;
  float local_40;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar1 = "TtRayCastGroup";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 3;
  }
  local_30 = param_2[4];
  if (*param_2 <= param_2[4]) {
    local_30 = *param_2;
  }
  local_2c = param_2[5];
  if (param_2[1] <= param_2[5]) {
    local_2c = param_2[1];
  }
  local_28 = param_2[6];
  if (param_2[2] <= param_2[6]) {
    local_28 = param_2[2];
  }
  local_24 = param_2[7];
  if (param_2[3] <= param_2[7]) {
    local_24 = param_2[3];
  }
  local_20 = param_2[4];
  if (param_2[4] < *param_2) {
    local_20 = *param_2;
  }
  local_1c = param_2[5];
  if (param_2[5] < param_2[1]) {
    local_1c = param_2[1];
  }
  local_18 = param_2[6];
  if (param_2[6] < param_2[2]) {
    local_18 = param_2[2];
  }
  local_40 = param_2[7];
  local_14 = local_40;
  if (local_40 < param_2[3]) {
    local_14 = param_2[3];
  }
  iVar11 = param_3 + -2;
  if (-1 < iVar11) {
    pfVar8 = param_2 + 0x12;
    pfVar9 = param_2;
    do {
      pfVar9 = pfVar9 + 0xc;
      fVar3 = pfVar8[-2];
      if (local_30 <= pfVar8[-2]) {
        fVar3 = local_30;
      }
      fVar4 = pfVar8[-1];
      if (local_2c <= pfVar8[-1]) {
        fVar4 = local_2c;
      }
      fVar5 = *pfVar8;
      if (local_28 <= *pfVar8) {
        fVar5 = local_28;
      }
      fVar6 = pfVar8[1];
      if (local_24 <= pfVar8[1]) {
        fVar6 = local_24;
      }
      local_30 = *pfVar9;
      if (fVar3 <= *pfVar9) {
        local_30 = fVar3;
      }
      local_2c = pfVar8[-5];
      if (fVar4 <= pfVar8[-5]) {
        local_2c = fVar4;
      }
      local_28 = pfVar8[-4];
      if (fVar5 <= pfVar8[-4]) {
        local_28 = fVar5;
      }
      local_24 = pfVar8[-3];
      if (fVar6 <= pfVar8[-3]) {
        local_24 = fVar6;
      }
      fVar3 = pfVar8[-2];
      if (pfVar8[-2] < local_20) {
        fVar3 = local_20;
      }
      fVar4 = pfVar8[-1];
      if (pfVar8[-1] < local_1c) {
        fVar4 = local_1c;
      }
      fVar5 = *pfVar8;
      if (*pfVar8 < local_18) {
        fVar5 = local_18;
      }
      fVar6 = pfVar8[1];
      if (pfVar8[1] < local_14) {
        fVar6 = local_14;
      }
      local_20 = *pfVar9;
      if (*pfVar9 < fVar3) {
        local_20 = fVar3;
      }
      local_1c = pfVar8[-5];
      if (pfVar8[-5] < fVar4) {
        local_1c = fVar4;
      }
      local_18 = pfVar8[-4];
      if (pfVar8[-4] < fVar5) {
        local_18 = fVar5;
      }
      local_40 = pfVar8[-3];
      if (pfVar8[-3] < fVar6) {
        local_40 = fVar6;
      }
      pfVar8 = pfVar8 + 0xc;
      iVar11 = iVar11 + -1;
      local_14 = local_40;
    } while (-1 < iVar11);
  }
  iVar11 = (**(code **)(*param_1 + 0x6c))();
  pvVar7 = TlsGetValue(DAT_022a13a8);
  local_7c = *(int *)((int)pvVar7 + 0xc);
  uVar10 = iVar11 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar7 + 8) < (int)uVar10) ||
     (*(uint *)((int)pvVar7 + 0x10) < local_7c + uVar10)) {
    local_7c = FUN_009bc150(uVar10);
  }
  else {
    *(uint *)((int)pvVar7 + 0xc) = local_7c + uVar10;
  }
  (**(code **)(*param_1 + 0x74))(&local_30,local_7c);
  while (param_3 = param_3 + -1, -1 < param_3) {
    FUN_00ed6830(param_1,param_2,param_4,iStack_84,param_5);
    param_5 = param_5 + param_6;
    param_2 = param_2 + 0xc;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  uVar10 = (int)local_40 + 0xfU & 0xfffffff0;
  if (((*(int *)((int)pvVar7 + 8) < (int)local_40) ||
      (uVar10 + iStack_84 != *(int *)((int)pvVar7 + 0xc))) ||
     (*(int *)((int)pvVar7 + 0x14) == iStack_84)) {
    FUN_009bc380(iStack_84,uVar10);
  }
  else {
    *(int *)((int)pvVar7 + 0xc) = iStack_84;
  }
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 3;
  }
  return;
}

