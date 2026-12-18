// rea decompile_all
// name: FUN_00bbf240
// address: 0xbbf240
// body: available
// range: 0xbbf240-0xbbf3b6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bbf240(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  char *pcVar9;
  int *in_ECX;
  undefined4 uStack_78;
  float *local_74;
  int iStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = "TtrcCxTransform";
    uVar2 = rdtsc();
    local_74 = (float *)uVar2;
    puVar1[1] = local_74;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  local_50 = 0x3f800000;
  local_4c = 0xffffffff;
  local_40 = 0xffffffff;
  local_20 = 0;
  pcVar9 = (char *)(**(code **)(*in_ECX + 0x18))((int)&uStack_78 + 3,param_1,local_60);
  if (*pcVar9 != '\0') {
    iStack_70 = param_2;
    local_74 = *(float **)(param_2 + 8);
    uStack_78 = 0;
    fVar7 = local_74[1] * fStack_6c;
    fVar5 = local_74[2] * fStack_6c;
    fVar6 = local_74[3] * fStack_6c;
    fVar3 = local_74[6] * fStack_68;
    fVar4 = local_74[7] * fStack_68;
    fStack_6c = local_74[8] * fStack_64 + local_74[4] * fStack_68 + *local_74 * fStack_6c;
    fStack_68 = local_74[9] * fStack_64 + local_74[5] * fStack_68 + fVar7;
    local_60[0] = fStack_64 * local_74[0xb] + fVar4 + fVar6;
    fStack_64 = local_74[10] * fStack_64 + fVar3 + fVar5;
    (**(code **)*param_3)(local_60 + -7,&fStack_6c);
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  return;
}

