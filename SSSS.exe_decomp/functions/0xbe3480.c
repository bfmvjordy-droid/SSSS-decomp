// rea decompile_all
// name: FUN_00be3480
// address: 0xbe3480
// body: available
// range: 0xbe3480-0xbe385d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be3480(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int in_ECX;
  int iVar11;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    fVar1 = *(float *)(in_ECX + 0x20);
    fVar2 = *(float *)(in_ECX + 0x24);
    fVar3 = *(float *)(in_ECX + 0x28);
    param_2 = *(float *)(in_ECX + 0x10) + param_2;
    fVar5 = ABS(param_1[4] * fVar2) + ABS(*param_1 * fVar1) + param_2 + ABS(param_1[8] * fVar3);
    fVar8 = ABS(fVar2 * param_1[5]) + ABS(param_1[1] * fVar1) + ABS(fVar3 * param_1[9]) + param_2;
    fVar10 = ABS(fVar2 * param_1[6]) + ABS(param_1[2] * fVar1) + ABS(fVar3 * param_1[10]) + param_2;
    fVar4 = ABS(param_1[3] * fVar1) + ABS(fVar2 * param_1[7]) + param_2 + ABS(fVar3 * param_1[0xb]);
    fVar1 = *(float *)(in_ECX + 0x30);
    fVar2 = *(float *)(in_ECX + 0x34);
    fVar3 = *(float *)(in_ECX + 0x38);
    fVar6 = param_1[8] * fVar3 + param_1[4] * fVar2 + *param_1 * fVar1 + param_1[0xc];
    fVar7 = param_1[0xd] + fVar3 * param_1[9] + fVar2 * param_1[5] + param_1[1] * fVar1;
    fVar9 = param_1[0xe] + fVar3 * param_1[10] + fVar2 * param_1[6] + param_1[2] * fVar1;
    fVar1 = param_1[0xf] + fVar3 * param_1[0xb] + fVar2 * param_1[7] + param_1[3] * fVar1;
    param_3[4] = fVar6 + fVar5;
    param_3[5] = fVar7 + fVar8;
    param_3[6] = fVar9 + fVar10;
    param_3[7] = fVar1 + fVar4;
    *param_3 = fVar6 + -fVar5;
    param_3[1] = fVar7 + -fVar8;
    param_3[2] = fVar9 + -fVar10;
    param_3[3] = fVar1 + -fVar4;
    return;
  }
  (**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x44) + 0x14))(param_1,param_2,param_3);
  iVar11 = 1;
  if (1 < *(int *)(in_ECX + 0x48)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + iVar11 * 4) + 0x14))
                (param_1,param_2,&local_3c);
      fVar1 = local_3c;
      if (*param_3 <= local_3c) {
        fVar1 = *param_3;
      }
      *param_3 = fVar1;
      fVar1 = local_38;
      if (param_3[1] <= local_38) {
        fVar1 = param_3[1];
      }
      param_3[1] = fVar1;
      fVar1 = local_34;
      if (param_3[2] <= local_34) {
        fVar1 = param_3[2];
      }
      param_3[2] = fVar1;
      fVar1 = fStack_30;
      if (param_3[3] <= fStack_30) {
        fVar1 = param_3[3];
      }
      param_3[3] = fVar1;
      fVar1 = fStack_2c;
      if (fStack_2c < param_3[4]) {
        fVar1 = param_3[4];
      }
      param_3[4] = fVar1;
      fVar1 = local_28;
      if (local_28 < param_3[5]) {
        fVar1 = param_3[5];
      }
      param_3[5] = fVar1;
      fVar1 = fStack_24;
      if (fStack_24 < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      fVar1 = fStack_20;
      if (fStack_20 < param_3[7]) {
        fVar1 = param_3[7];
      }
      iVar11 = iVar11 + 1;
      param_3[7] = fVar1;
    } while (iVar11 < *(int *)(in_ECX + 0x48));
  }
  return;
}

