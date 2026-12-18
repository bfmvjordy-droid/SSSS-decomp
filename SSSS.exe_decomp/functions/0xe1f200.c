// rea decompile_all
// name: FUN_00e1f200
// address: 0xe1f200
// body: available
// range: 0xe1f200-0xe1f361 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1f200(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float local_34;
  
  iVar10 = *(int *)(param_1 + 0x18);
  fVar3 = *(float *)(iVar10 + 0x140);
  fVar12 = (float10)fsin(ABS((float10)*param_2));
  fVar4 = *(float *)(iVar10 + 0x144);
  fVar5 = *(float *)(iVar10 + 0x148);
  fVar6 = *(float *)(iVar10 + 0x110);
  fVar7 = *(float *)(iVar10 + 0x114);
  fVar8 = *(float *)(iVar10 + 0x118);
  fVar13 = (float10)fcos(ABS((float10)*param_2));
  if ((float10)1.1920929e-07 <= ABS(fVar12 / fVar13)) {
    fVar12 = (float10)fpatan((float10)1,
                             (float10)*(float *)(in_ECX + 0x1c) / (float10)*(float *)(in_ECX + 0x20)
                             + (float10)1 / (fVar12 / fVar13));
  }
  else {
    fVar12 = (float10)0;
  }
  if ((float10)*param_2 < (float10)0) {
    fVar12 = -fVar12;
  }
  local_34 = (float)fVar12;
  iVar10 = 0;
  if (*(int *)(in_ECX + 0x14) < 1) {
    return;
  }
  iVar11 = 0;
  do {
    fVar2 = 0.0;
    if (*(char *)(iVar10 + *(int *)(in_ECX + 0x10)) == '\0') {
      fVar9 = param_2[2];
    }
    else {
      iVar1 = *(int *)(param_1 + 0x4c) + 0x50 + iVar11;
      fVar9 = param_2[2];
      if ((float10)1.1920929e-07 <=
          ((float10)fVar6 *
           ((float10)*(float *)(*(int *)(param_1 + 0x4c) + 0x50 + iVar11) - (float10)fVar3) +
           (float10)fVar7 * ((float10)*(float *)(iVar1 + 4) - (float10)fVar4) +
          (float10)fVar8 * ((float10)*(float *)(iVar1 + 8) - (float10)fVar5)) * (float10)*param_2) {
        fVar2 = *param_2;
      }
      else {
        fVar2 = local_34;
      }
    }
    *(float *)((int)fVar9 + iVar10 * 4) = fVar2;
    iVar10 = iVar10 + 1;
    iVar11 = iVar11 + 0xe0;
  } while (iVar10 < *(int *)(in_ECX + 0x14));
  return;
}

