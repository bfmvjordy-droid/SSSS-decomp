// rea decompile_all
// name: FUN_00bec630
// address: 0xbec630
// body: available
// range: 0xbec630-0xbec6cc inclusive
// range: 0xbec6d0-0xbec872 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bec630(undefined4 param_1,undefined4 param_2,float *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  LPVOID pvVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float local_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 auStack_210 [524];
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TthkpShapeCollection::getAabb";
    uVar3 = rdtsc();
    local_254 = (float)uVar3;
    puVar1[1] = local_254;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  *param_3 = DAT_01b057d0;
  param_3[1] = DAT_01b057d4;
  param_3[2] = DAT_01b057d8;
  param_3[3] = DAT_01b057dc;
  pcVar2 = *(code **)(*(int *)(in_ECX + 0x10) + 8);
  param_3[4] = -*param_3;
  param_3[5] = -param_3[1];
  param_3[6] = -param_3[2];
  param_3[7] = -param_3[3];
  for (iVar6 = (*pcVar2)(); iVar6 != -1; iVar6 = (*pcVar2)(iVar6)) {
    piVar7 = (int *)(**(code **)(*(int *)(in_ECX + 0x10) + 0x14))(iVar6,auStack_210);
    (**(code **)(*piVar7 + 0x14))(param_1,param_2,&fStack_258);
    fVar4 = fStack_264;
    if (*param_3 <= fStack_264) {
      fVar4 = *param_3;
    }
    *param_3 = fVar4;
    fStack_22c = fStack_260;
    if (param_3[1] <= fStack_260) {
      fStack_22c = param_3[1];
    }
    param_3[1] = fStack_22c;
    fStack_230 = fStack_25c;
    if (param_3[2] <= fStack_25c) {
      fStack_230 = param_3[2];
    }
    param_3[2] = fStack_230;
    fStack_238 = fStack_258;
    if (param_3[3] <= fStack_258) {
      fStack_238 = param_3[3];
    }
    param_3[3] = fStack_238;
    fStack_234 = local_254;
    if (local_254 < param_3[4]) {
      fStack_234 = param_3[4];
    }
    param_3[4] = fStack_234;
    fStack_23c = fStack_250;
    if (fStack_250 < param_3[5]) {
      fStack_23c = param_3[5];
    }
    param_3[5] = fStack_23c;
    fStack_228 = fStack_24c;
    if (fStack_24c < param_3[6]) {
      fStack_228 = param_3[6];
    }
    param_3[6] = fStack_228;
    fVar4 = fStack_248;
    if (fStack_248 < param_3[7]) {
      fVar4 = param_3[7];
    }
    pcVar2 = *(code **)(*(int *)(in_ECX + 0x10) + 0xc);
    param_3[7] = fVar4;
  }
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}

