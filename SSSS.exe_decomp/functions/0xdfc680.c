// rea decompile_all
// name: FUN_00dfc680
// address: 0xdfc680
// body: available
// range: 0xdfc680-0xdfc970 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dfc680(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int in_ECX;
  float fVar7;
  float fVar8;
  
  *param_2 = *(float *)(param_1 + 0xa0);
  param_2[1] = *(float *)(param_1 + 0xa4);
  param_2[2] = *(float *)(param_1 + 0xa8);
  param_2[3] = *(float *)(param_1 + 0xac);
  param_2[4] = *(float *)(param_1 + 0xa0);
  param_2[5] = *(float *)(param_1 + 0xa4);
  param_2[6] = *(float *)(param_1 + 0xa8);
  param_2[7] = *(float *)(param_1 + 0xac);
  piVar6 = (int *)FUN_00dfb600(*(undefined4 *)(in_ECX + 0x10));
  (**(code **)(*piVar6 + 0x20))();
  if (*(int *)(in_ECX + 0x10) == *(int *)(in_ECX + 0x14)) {
    piVar6 = (int *)FUN_00dfb600(*(int *)(in_ECX + 0x10));
    (**(code **)(*piVar6 + 0x1c))();
  }
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x6c);
  if (*(char *)(in_ECX + 0x34) == '\0') {
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    return;
  }
  fVar7 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  fVar3 = 0.0;
  fVar1 = fVar3;
  if (0.0 < fVar7) {
    fVar1 = SQRT(fVar7);
  }
  if (*(float *)(in_ECX + 0x3c) < fVar1) {
    fVar7 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar7 = (2.0 - fVar7 * fVar1) * fVar7;
    fVar7 = (2.0 - fVar7 * fVar1) * fVar7;
    fVar7 = fVar7 * (2.0 - fVar7 * fVar1) * *(float *)(in_ECX + 0x3c);
    *param_2 = *param_2 * fVar7;
    param_2[1] = param_2[1] * fVar7;
    param_2[2] = param_2[2] * fVar7;
    param_2[3] = fVar7 * param_2[3];
  }
  fVar7 = *(float *)(param_1 + 0x8c);
  fVar4 = fVar7 * (*param_2 - param_2[4]);
  fVar5 = fVar7 * (param_2[1] - param_2[5]);
  fVar2 = fVar7 * (param_2[2] - param_2[6]);
  fVar7 = fVar7 * (param_2[3] - param_2[7]);
  fVar1 = *(float *)(in_ECX + 0x38);
  fVar8 = fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4;
  if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
    fVar3 = SQRT(fVar8);
  }
  fVar8 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  *param_2 = param_2[4];
  param_2[1] = param_2[5];
  param_2[2] = param_2[6];
  param_2[3] = param_2[7];
  fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
  fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
  fVar3 = fVar8 * (2.0 - fVar8 * fVar1) * fVar3;
  fVar1 = *(float *)(param_1 + 0x88) * *(float *)(in_ECX + 0x40);
  if ((DAT_01b055f0 < fVar3) && (*(int *)(in_ECX + 0x10) != 1)) {
    fVar8 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3
                   );
    fVar8 = (2.0 - fVar8 * fVar3) * fVar8;
    fVar8 = (2.0 - fVar8 * fVar3) * fVar8;
    fVar1 = fVar1 * (2.0 - fVar8 * fVar3) * fVar8;
    *param_2 = fVar1 * fVar4 + *param_2;
    param_2[1] = fVar5 * fVar1 + param_2[1];
    param_2[2] = fVar1 * fVar2 + param_2[2];
    param_2[3] = fVar1 * fVar7 + param_2[3];
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    return;
  }
  *param_2 = fVar1 * fVar4 + *param_2;
  param_2[1] = fVar5 * fVar1 + param_2[1];
  param_2[2] = fVar1 * fVar2 + param_2[2];
  param_2[3] = fVar1 * fVar7 + param_2[3];
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  return;
}

