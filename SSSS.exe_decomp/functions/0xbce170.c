// rea decompile_all
// name: FUN_00bce170
// address: 0xbce170
// body: available
// range: 0xbce170-0xbce383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bce170(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  (**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x18) + 0x14))(&DAT_01b05790,0,param_1);
  iVar8 = 1;
  if (1 < *(int *)(in_ECX + 0x1c)) {
    iVar9 = 0x10;
    do {
      (**(code **)(**(int **)(iVar9 + *(int *)(in_ECX + 0x18)) + 0x14))(&DAT_01b05790,0,&fStack_3c);
      fVar1 = fStack_3c;
      if (*param_1 <= fStack_3c) {
        fVar1 = *param_1;
      }
      *param_1 = fVar1;
      fVar1 = fStack_38;
      if (param_1[1] <= fStack_38) {
        fVar1 = param_1[1];
      }
      param_1[1] = fVar1;
      fVar1 = fStack_34;
      if (param_1[2] <= fStack_34) {
        fVar1 = param_1[2];
      }
      param_1[2] = fVar1;
      fVar1 = fStack_30;
      if (param_1[3] <= fStack_30) {
        fVar1 = param_1[3];
      }
      param_1[3] = fVar1;
      fVar1 = fStack_2c;
      if (fStack_2c < param_1[4]) {
        fVar1 = param_1[4];
      }
      param_1[4] = fVar1;
      fVar1 = fStack_28;
      if (fStack_28 < param_1[5]) {
        fVar1 = param_1[5];
      }
      param_1[5] = fVar1;
      fVar1 = fStack_24;
      if (fStack_24 < param_1[6]) {
        fVar1 = param_1[6];
      }
      param_1[6] = fVar1;
      fVar1 = fStack_20;
      if (fStack_20 < param_1[7]) {
        fVar1 = param_1[7];
      }
      iVar9 = iVar9 + 0x10;
      iVar8 = iVar8 + 1;
      param_1[7] = fVar1;
    } while (iVar8 < *(int *)(in_ECX + 0x1c));
  }
  fVar7 = _DAT_01b056e0;
  fVar1 = param_1[5];
  fVar2 = param_1[1];
  fVar3 = param_1[6];
  fVar4 = param_1[2];
  fVar5 = param_1[3];
  fVar6 = param_1[7];
  *(float *)(in_ECX + 0x40) = _DAT_01b056e0 * (param_1[4] + *param_1);
  *(float *)(in_ECX + 0x44) = (fVar1 + fVar2) * fVar7;
  *(float *)(in_ECX + 0x48) = (fVar3 + fVar4) * fVar7;
  *(float *)(in_ECX + 0x4c) = (fVar5 + fVar6) * fVar7;
  fVar7 = _DAT_01b056e0;
  fVar1 = param_1[5];
  fVar2 = param_1[1];
  fVar3 = param_1[6];
  fVar4 = param_1[2];
  fVar5 = param_1[7];
  fVar6 = param_1[3];
  *(float *)(in_ECX + 0x30) = _DAT_01b056e0 * (param_1[4] - *param_1);
  *(float *)(in_ECX + 0x34) = (fVar1 - fVar2) * fVar7;
  *(float *)(in_ECX + 0x38) = (fVar3 - fVar4) * fVar7;
  *(float *)(in_ECX + 0x3c) = (fVar5 - fVar6) * fVar7;
  return;
}

