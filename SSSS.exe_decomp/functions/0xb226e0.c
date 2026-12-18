// rea decompile_all
// name: FUN_00b226e0
// address: 0xb226e0
// body: available
// range: 0xb226e0-0xb22837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b226e0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int in_ECX;
  int *piVar10;
  
  fVar1 = DAT_01b057d0;
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  piVar10 = *(int **)(in_ECX + 0x20);
  if (piVar10 != (int *)0x0) {
    do {
      fVar3 = *param_1 -
              (*(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)piVar10[8]);
      fVar2 = param_1[1] -
              (*(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)piVar10[9]);
      fVar9 = param_1[2] -
              ((float)piVar10[10] * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8));
      fVar9 = fVar3 * fVar3 + fVar2 * fVar2 + fVar9 * fVar9;
      if (fVar9 < fVar1) {
        iVar7 = piVar10[9];
        iVar8 = piVar10[10];
        fVar1 = *(float *)(in_ECX + 0x104);
        fVar2 = *(float *)(in_ECX + 0x108);
        fVar3 = *(float *)(in_ECX + 0x10c);
        fVar4 = *(float *)(in_ECX + 0xe4);
        fVar5 = *(float *)(in_ECX + 0xe8);
        fVar6 = *(float *)(in_ECX + 0xec);
        *param_2 = *(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)piVar10[8];
        param_2[1] = fVar4 + fVar1 * (float)iVar7;
        param_2[2] = (float)iVar8 * fVar2 + fVar5;
        param_2[3] = fVar3 * 0.0 + fVar6;
        fVar1 = fVar9;
      }
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return;
}

