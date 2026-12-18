// rea decompile_all
// name: FUN_00b246f0
// address: 0xb246f0
// body: available
// range: 0xb246f0-0xb2494e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00b246f0(float *param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int in_ECX;
  float fVar13;
  
  iVar1 = *(int *)(param_2 + 0x10);
  iVar2 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)(param_2 + 8);
  fVar12 = (float)*(int *)(iVar3 + 0x20) * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0);
  fVar8 = *(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)*(int *)(iVar3 + 0x24);
  fVar10 = *(float *)(in_ECX + 0xe8) + *(float *)(in_ECX + 0x108) * (float)*(int *)(iVar3 + 0x28);
  fVar11 = ((float)*(int *)(iVar2 + 0x20) * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0))
           - fVar12;
  fVar13 = (*(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)*(int *)(iVar2 + 0x24))
           - fVar8;
  fVar9 = (*(float *)(in_ECX + 0xe8) + *(float *)(in_ECX + 0x108) * (float)*(int *)(iVar2 + 0x28)) -
          fVar10;
  fVar4 = ((float)*(int *)(iVar1 + 0x20) * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0)) -
          fVar12;
  fVar7 = (*(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)*(int *)(iVar1 + 0x24)) -
          fVar8;
  fVar5 = (*(float *)(in_ECX + 0xe8) + *(float *)(in_ECX + 0x108) * (float)*(int *)(iVar1 + 0x28)) -
          fVar10;
  fVar6 = fVar5 * fVar13 - fVar7 * fVar9;
  *param_1 = fVar6;
  fVar5 = fVar9 * fVar4 - fVar5 * fVar11;
  param_1[1] = fVar5;
  fVar4 = fVar7 * fVar11 - fVar4 * fVar13;
  param_1[2] = fVar4;
  param_1[3] = 0.0;
  if ((param_3 != '\0') && (fVar13 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6, -fVar13 < 0.0))
  {
    if (NAN(fVar13) || fVar13 < 0.0 == (fVar13 == 0.0)) {
      fVar7 = fVar13 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar7 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar7 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar7;
    }
    else {
      fVar13 = 0.0;
    }
    *param_1 = fVar6 * fVar13;
    param_1[1] = fVar5 * fVar13;
    param_1[2] = fVar4 * fVar13;
    param_1[3] = fVar13 * 0.0;
  }
  param_1[3] = -(param_1[2] * fVar10 + param_1[1] * fVar8 + *param_1 * fVar12);
  return param_1;
}

