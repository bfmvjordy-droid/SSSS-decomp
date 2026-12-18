// rea decompile_all
// name: FUN_00ed5ba0
// address: 0xed5ba0
// body: available
// range: 0xed5ba0-0xed5ef8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ed5ba0(int param_1,float *param_2,float *param_3,int param_4,undefined4 param_5,
                 float *param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_EAX;
  float fVar9;
  
  fVar2 = param_3[2] * param_2[1] - param_2[2] * param_3[1];
  fVar5 = param_2[2] * *param_3 - param_3[2] * *param_2;
  fVar4 = *param_2 * param_3[1] - *param_3 * param_2[1];
  fVar3 = fVar4 * in_EAX[2] + fVar5 * in_EAX[1] + *in_EAX * fVar2;
  if (DAT_01b057f0 <= ABS(fVar3)) {
    fVar8 = in_EAX[6] * in_EAX[2] + *in_EAX * in_EAX[4] + in_EAX[5] * in_EAX[1];
    fVar7 = param_2[6] * param_2[2] + param_2[5] * param_2[1] + *param_2 * param_2[4];
    fVar6 = param_3[6] * param_3[2] + param_3[5] * param_3[1] + *param_3 * param_3[4];
    fVar9 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3
                   );
    fVar9 = (2.0 - fVar9 * fVar3) * fVar9;
    fVar9 = (2.0 - fVar9 * fVar3) * fVar9;
    iVar1 = *(int *)(param_1 + 0x38);
    fVar9 = fVar9 * (2.0 - fVar9 * fVar3);
    fVar2 = fVar9 * ((param_2[2] * in_EAX[1] - in_EAX[2] * param_2[1]) * fVar6 +
                    (param_3[1] * in_EAX[2] - param_3[2] * in_EAX[1]) * fVar7 + fVar2 * fVar8);
    fVar3 = ((*param_2 * in_EAX[2] - param_2[2] * *in_EAX) * fVar6 +
            (param_3[2] * *in_EAX - *param_3 * in_EAX[2]) * fVar7 + fVar5 * fVar8) * fVar9;
    fVar4 = ((*in_EAX * param_2[1] - *param_2 * in_EAX[1]) * fVar6 +
            (*param_3 * in_EAX[1] - *in_EAX * param_3[1]) * fVar7 + fVar4 * fVar8) * fVar9;
    if ((ABS(fVar4) <= *(float *)(iVar1 + 0x28) && ABS(fVar3) <= *(float *)(iVar1 + 0x24)) &&
        ABS(fVar2) <= *(float *)(iVar1 + 0x20)) {
      *param_6 = fVar2;
      param_6[1] = fVar3;
      param_6[2] = fVar4;
      param_6[3] = (fVar6 * 0.0 + fVar7 * 0.0 + fVar8 * 0.0) * fVar9;
      return;
    }
  }
  if (param_4 != 0) {
    FUN_00ed5120(param_1);
    param_3 = *(float **)(param_1 + 0x1c);
    in_EAX = *(float **)(param_1 + 4);
    param_2 = *(float **)(param_1 + 0x10);
  }
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x3c) + 0x24) + 0xc +
   ((int)in_EAX - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10) = 1;
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x3c) + 0x24) + 0xc +
   ((int)param_2 - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10) = 1;
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x3c) + 0x24) + 0xc +
   ((int)param_3 - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10) = 1;
  iVar1 = *(int *)(param_1 + 0x30);
  FUN_00ed5650(param_1,in_EAX,param_5,param_6);
  if (iVar1 == *(int *)(param_1 + 0x30)) {
    FUN_00ed5650(param_1,in_EAX,param_6,param_6);
  }
  if (iVar1 == *(int *)(param_1 + 0x30)) {
    FUN_00ed5650(param_1,param_2,param_6,param_6);
    return;
  }
  return;
}

