// rea decompile_all
// name: FUN_00dba2b0
// address: 0xdba2b0
// body: available
// range: 0xdba2b0-0xdba498 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dba2b0(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  piVar2 = param_4;
  iVar4 = *(int *)(*(int *)(in_ECX + 8) + 0xc);
  iVar3 = *(int *)(*(int *)(in_ECX + 8) + 0x10);
  iVar1 = *(int *)(in_ECX + 0x20);
  fVar8 = (float10)FUN_00db9f40(param_4);
  if (param_4[0xb] - param_4[10] < 0x10) {
    fVar9 = (float10)*(float *)(iVar1 + 0x18) * (float10)-0.03;
  }
  else {
    fVar9 = (float10)0;
  }
  iVar7 = **(int **)(in_ECX + 0xc);
  iVar4 = iVar4 >> 1;
  fVar9 = fVar9 + (float10)*(float *)(param_4[9] + 0x10) + fVar8;
  iVar6 = 0;
  iVar5 = 0;
  param_4 = (int *)0x4b189680;
  if (iVar7 == 0) {
    iVar3 = (*(int **)(in_ECX + 0xc))[3];
    if (iVar3 != 0) goto LAB_00dba37e;
  }
  else if (fVar9 <= (float10)*(float *)(param_2 + 0x6c)) {
    if (0 < iVar3) {
      iVar3 = iVar4 + *param_3;
      if (iVar7 < iVar3) {
        iVar3 = iVar7;
      }
      iVar5 = *param_3 - iVar4;
      iVar7 = iVar3;
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    while (iVar6 = iVar7 + -1, iVar5 <= iVar6) {
      if (**(int **)(in_ECX + 0xc) < iVar6) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)((*(int **)(in_ECX + 0xc))[2] + iVar6 * 4);
      }
LAB_00dba37e:
      piVar2[0xe] = *(int *)(iVar3 + 0xc);
      piVar2[0xc] = iVar6;
      piVar2[0xd] = (param_5[1] - param_1) + iVar6;
      fVar8 = (float10)FUN_00db9ff0(piVar2);
      fVar10 = ABS((float10)(piVar2[5] - piVar2[0xd])) * (float10)(float)piVar2[7];
      if (*piVar2 < piVar2[1]) {
        fVar10 = (fVar10 - (float10)0.75) * (float10)6.0;
        fVar11 = (float10)0;
        if (fVar11 <= fVar10) goto LAB_00dba3de;
      }
      else {
        fVar10 = fVar10 * fVar10;
LAB_00dba3de:
        fVar11 = fVar10 * fVar10 * fVar10 * fVar10 * (float10)*(float *)(iVar1 + 0x10);
      }
      fVar8 = ((float10)(float)piVar2[0xe] - (float10)(float)piVar2[8]) * (float10)(float)piVar2[4]
              * (float10)*(float *)(iVar1 + 0xc) +
              (float10)piVar2[0xc] * (float10)(float)piVar2[7] * (float10)5.0 *
              (float10)*(float *)(iVar1 + 8) + fVar11 + fVar8 + (float10)(float)fVar9;
      iVar7 = iVar6;
      if (fVar8 < (float10)(float)param_4) {
        param_4 = (int *)(float)fVar8;
        *param_3 = iVar6;
        if (fVar8 < (float10)*(float *)(param_2 + 0x6c)) {
          *(float *)(param_2 + 0x6c) = (float)fVar8;
          *(int *)(param_2 + 0x60) = piVar2[9];
          *(int *)(param_2 + 100) = piVar2[8];
          iVar6 = iVar6 - iVar4;
          *(int *)(param_2 + 0x68) = piVar2[0xe];
          if ((iVar6 < iVar5) && (iVar5 = iVar6, iVar6 < 0)) {
            iVar5 = 0;
          }
        }
      }
    }
    *param_3 = *param_3 + -1;
  }
  FUN_00db8b70(*param_5 + param_1 * 0x14);
  return;
}

