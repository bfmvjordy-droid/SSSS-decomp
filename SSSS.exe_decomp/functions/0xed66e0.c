// rea decompile_all
// name: FUN_00ed66e0
// address: 0xed66e0
// body: available
// range: 0xed66e0-0xed682d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00ed66e0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  char *pcVar12;
  int in_ECX;
  int iVar13;
  int *unaff_EDI;
  int iVar14;
  
  iVar4 = *(int *)(*(char *)(param_1 + 5) + param_1);
  iVar13 = *(char *)(param_1 + 5) + param_1;
  iVar11 = *(int *)(in_ECX + 0x10) * param_2 + *(int *)(in_ECX + 0xc);
  if (iVar4 == 0) {
    return (float10)*(float *)(iVar11 + 4);
  }
  iVar14 = param_2 * 0x30 + *(int *)(in_ECX + 4);
  param_2 = iVar11;
  pcVar12 = (char *)(**(code **)(**(int **)(in_ECX + 8) + 4))((int)&param_1 + 3,iVar14,iVar13);
  if (*pcVar12 == '\0') {
    return (float10)*(float *)(iVar4 + 4);
  }
  pfVar5 = *(float **)(iVar13 + 8);
  pfVar6 = *(float **)(in_ECX + 4);
  fVar7 = *pfVar6 - pfVar5[0xc];
  fVar10 = pfVar6[1] - pfVar5[0xd];
  fVar9 = pfVar6[2] - pfVar5[0xe];
  fVar1 = pfVar5[4];
  fVar2 = pfVar5[5];
  fVar3 = pfVar5[6];
  fVar8 = pfVar5[10] * fVar9 + pfVar5[9] * fVar10 + fVar7 * pfVar5[8];
  *(float *)(in_ECX + 0x20) = fVar10 * pfVar5[1] + *pfVar5 * fVar7 + pfVar5[2] * fVar9;
  *(float *)(in_ECX + 0x24) = fVar3 * fVar9 + fVar2 * fVar10 + fVar7 * fVar1;
  *(float *)(in_ECX + 0x28) = fVar8;
  *(float *)(in_ECX + 0x2c) = fVar8;
  fVar7 = *(float *)(iVar14 + 0x10) - pfVar5[0xc];
  fVar10 = *(float *)(iVar14 + 0x14) - pfVar5[0xd];
  fVar9 = *(float *)(iVar14 + 0x18) - pfVar5[0xe];
  fVar1 = pfVar5[4];
  fVar2 = pfVar5[5];
  fVar3 = pfVar5[6];
  fVar8 = pfVar5[10] * fVar9 + pfVar5[9] * fVar10 + fVar7 * pfVar5[8];
  *(float *)(in_ECX + 0x30) = fVar10 * pfVar5[1] + fVar7 * *pfVar5 + pfVar5[2] * fVar9;
  *(float *)(in_ECX + 0x34) = fVar3 * fVar9 + fVar2 * fVar10 + fVar7 * fVar1;
  *(float *)(in_ECX + 0x38) = fVar8;
  *(float *)(in_ECX + 0x3c) = fVar8;
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(iVar14 + 0x24);
  *(int *)(in_ECX + 0x48) = iVar13;
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(iVar14 + 0x28);
  (**(code **)(*unaff_EDI + 0x1c))((float *)(in_ECX + 0x20),iVar13,iVar4);
  return (float10)*(float *)(iVar4 + 4);
}

