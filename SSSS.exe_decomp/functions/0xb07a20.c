// rea decompile_all
// name: FUN_00b07a20
// address: 0xb07a20
// body: available
// range: 0xb07a20-0xb07c08 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b07a20(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int in_ECX;
  int *piVar11;
  
  fVar1 = DAT_01b057d0;
  iVar7 = *(int *)(in_ECX + 8);
  if (param_1 == 0) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
    param_3[3] = param_2[3];
    piVar11 = *(int **)(iVar7 + 0x20);
    if (piVar11 != (int *)0x0) {
      do {
        fVar10 = (*param_2 - (float)piVar11[4]) * (*param_2 - (float)piVar11[4]) +
                 (param_2[1] - (float)piVar11[5]) * (param_2[1] - (float)piVar11[5]) +
                 (param_2[2] - (float)piVar11[6]) * (param_2[2] - (float)piVar11[6]);
        if (fVar10 < fVar1) {
          *param_3 = (float)piVar11[4];
          param_3[1] = (float)piVar11[5];
          param_3[2] = (float)piVar11[6];
          param_3[3] = (float)piVar11[7];
          fVar1 = fVar10;
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
      return;
    }
  }
  else {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
    param_3[3] = param_2[3];
    piVar11 = *(int **)(iVar7 + 0x20);
    if (piVar11 != (int *)0x0) {
      do {
        fVar3 = *param_2 -
                ((float)piVar11[8] * *(float *)(iVar7 + 0x100) + *(float *)(iVar7 + 0xe0));
        fVar2 = param_2[1] -
                ((float)piVar11[9] * *(float *)(iVar7 + 0x104) + *(float *)(iVar7 + 0xe4));
        fVar10 = param_2[2] -
                 ((float)piVar11[10] * *(float *)(iVar7 + 0x108) + *(float *)(iVar7 + 0xe8));
        fVar10 = fVar3 * fVar3 + fVar2 * fVar2 + fVar10 * fVar10;
        if (fVar10 < fVar1) {
          iVar8 = piVar11[9];
          iVar9 = piVar11[10];
          fVar1 = *(float *)(iVar7 + 0x104);
          fVar2 = *(float *)(iVar7 + 0x108);
          fVar3 = *(float *)(iVar7 + 0x10c);
          fVar4 = *(float *)(iVar7 + 0xe4);
          fVar5 = *(float *)(iVar7 + 0xe8);
          fVar6 = *(float *)(iVar7 + 0xec);
          *param_3 = (float)piVar11[8] * *(float *)(iVar7 + 0x100) + *(float *)(iVar7 + 0xe0);
          param_3[1] = (float)iVar8 * fVar1 + fVar4;
          param_3[2] = (float)iVar9 * fVar2 + fVar5;
          param_3[3] = fVar3 * 0.0 + fVar6;
          fVar1 = fVar10;
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
  }
  return;
}

