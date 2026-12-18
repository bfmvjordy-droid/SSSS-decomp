// rea decompile_all
// name: FUN_00bce860
// address: 0xbce860
// body: available
// range: 0xbce860-0xbcea78 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bce860(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  int in_ECX;
  byte bVar4;
  int iVar5;
  int local_5c;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar5 = 0;
  if (0.0 < *(float *)(in_ECX + 0x34)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 2;
  }
  if (0.0 < *(float *)(in_ECX + 0x38)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 4;
  }
  if (0.0 < *(float *)(in_ECX + 0x3c)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 8;
  }
  if ((byte)(bVar2 | bVar3 | bVar4 | *(float *)(in_ECX + 0x30) <= 0.0) == 0xf) {
    FUN_00bce660();
  }
  fVar1 = DAT_01b057d0 * _DAT_01b056e0;
  *param_3 = fVar1;
  param_3[1] = fVar1;
  param_3[2] = fVar1;
  param_3[3] = fVar1;
  param_3[4] = -fVar1;
  param_3[5] = -param_3[1];
  param_3[6] = -param_3[2];
  param_3[7] = -param_3[3];
  if (0 < *(int *)(in_ECX + 0x1c)) {
    local_5c = 0;
    do {
      (**(code **)(**(int **)(local_5c + *(int *)(in_ECX + 0x18)) + 0x14))
                (param_1,param_2,&local_30);
      fVar1 = local_30;
      if (*param_3 <= local_30) {
        fVar1 = *param_3;
      }
      *param_3 = fVar1;
      fVar1 = fStack_2c;
      if (param_3[1] <= fStack_2c) {
        fVar1 = param_3[1];
      }
      param_3[1] = fVar1;
      fVar1 = fStack_28;
      if (param_3[2] <= fStack_28) {
        fVar1 = param_3[2];
      }
      param_3[2] = fVar1;
      fVar1 = fStack_24;
      if (param_3[3] <= fStack_24) {
        fVar1 = param_3[3];
      }
      param_3[3] = fVar1;
      fVar1 = fStack_20;
      if (fStack_20 < param_3[4]) {
        fVar1 = param_3[4];
      }
      param_3[4] = fVar1;
      fVar1 = fStack_1c;
      if (fStack_1c < param_3[5]) {
        fVar1 = param_3[5];
      }
      param_3[5] = fVar1;
      fVar1 = fStack_18;
      if (fStack_18 < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      fVar1 = fStack_14;
      if (fStack_14 < param_3[7]) {
        fVar1 = param_3[7];
      }
      local_5c = local_5c + 0x10;
      iVar5 = iVar5 + 1;
      param_3[7] = fVar1;
    } while (iVar5 < *(int *)(in_ECX + 0x1c));
  }
  return;
}

