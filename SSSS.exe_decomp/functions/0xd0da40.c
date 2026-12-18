// rea decompile_all
// name: FUN_00d0da40
// address: 0xd0da40
// body: available
// range: 0xd0da40-0xd0de0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d0da40(int param_1,byte param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_b8;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  if ((param_2 & 2) == 0) {
    *param_3 = *(float *)(in_ECX + 0x10);
    param_3[1] = *(float *)(in_ECX + 0x14);
    param_3[2] = *(float *)(in_ECX + 0x18);
    param_3[3] = *(float *)(in_ECX + 0x1c);
    param_3[4] = *(float *)(in_ECX + 0x20);
    param_3[5] = *(float *)(in_ECX + 0x24);
    param_3[6] = *(float *)(in_ECX + 0x28);
    param_3[7] = *(float *)(in_ECX + 0x2c);
  }
  else {
    FUN_009b8ff0(local_90);
    FUN_009ae540(local_90);
    FUN_00e785e0(local_50,in_ECX + 0x10,param_3);
    if ((param_2 & 4) != 0) {
      if (*(int *)(param_1 + 0x20) < 0) {
        fVar6 = -1.8446726e+19;
      }
      else {
        fVar6 = 1.8446726e+19;
      }
      if (*(int *)(param_1 + 0x24) < 0) {
        fVar7 = -1.8446726e+19;
      }
      else {
        fVar7 = 1.8446726e+19;
      }
      if (*(int *)(param_1 + 0x28) < 0) {
        fVar8 = -1.8446726e+19;
      }
      else {
        fVar8 = 1.8446726e+19;
      }
      if (*(int *)(param_1 + 0x2c) < 0) {
        local_b8 = -1.8446726e+19;
      }
      else {
        local_b8 = 1.8446726e+19;
      }
      if (*(float *)(param_1 + 0x20) != 0.0) {
        fVar1 = *(float *)(param_1 + 0x20);
        fVar6 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                       0x7f000000U - (int)fVar1);
        fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
        fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
        fVar6 = fVar6 * (2.0 - fVar6 * fVar1);
      }
      if (*(float *)(param_1 + 0x24) != 0.0) {
        fVar1 = *(float *)(param_1 + 0x24);
        fVar7 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                       0x7f000000U - (int)fVar1);
        fVar7 = (2.0 - fVar7 * fVar1) * fVar7;
        fVar7 = (2.0 - fVar7 * fVar1) * fVar7;
        fVar7 = fVar7 * (2.0 - fVar7 * fVar1);
      }
      if (*(float *)(param_1 + 0x28) != 0.0) {
        fVar1 = *(float *)(param_1 + 0x28);
        fVar8 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                       0x7f000000U - (int)fVar1);
        fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
        fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
        fVar8 = fVar8 * (2.0 - fVar8 * fVar1);
      }
      if (*(float *)(param_1 + 0x2c) != 0.0) {
        fVar1 = *(float *)(param_1 + 0x2c);
        local_b8 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                          0x7f000000U - (int)fVar1);
        local_b8 = (2.0 - local_b8 * fVar1) * local_b8;
        local_b8 = (2.0 - local_b8 * fVar1) * local_b8;
        local_b8 = (2.0 - local_b8 * fVar1) * local_b8;
      }
      fVar4 = *param_3 * fVar6;
      fVar3 = fVar7 * param_3[1];
      fVar1 = fVar8 * param_3[2];
      fVar2 = local_b8 * param_3[3];
      fVar6 = fVar6 * param_3[4];
      fVar7 = param_3[5] * fVar7;
      fVar8 = param_3[6] * fVar8;
      local_b8 = local_b8 * param_3[7];
      fVar5 = fVar6;
      if (fVar4 <= fVar6) {
        fVar5 = fVar4;
      }
      *param_3 = fVar5;
      fVar5 = fVar7;
      if (fVar3 <= fVar7) {
        fVar5 = fVar3;
      }
      param_3[1] = fVar5;
      fVar5 = fVar8;
      if (fVar1 <= fVar8) {
        fVar5 = fVar1;
      }
      param_3[2] = fVar5;
      fVar5 = local_b8;
      if (fVar2 <= local_b8) {
        fVar5 = fVar2;
      }
      param_3[3] = fVar5;
      if (fVar6 < fVar4) {
        fVar6 = fVar4;
      }
      param_3[4] = fVar6;
      if (fVar7 < fVar3) {
        fVar7 = fVar3;
      }
      param_3[5] = fVar7;
      if (fVar8 < fVar1) {
        fVar8 = fVar1;
      }
      param_3[6] = fVar8;
      if (local_b8 < fVar2) {
        local_b8 = fVar2;
      }
      param_3[7] = local_b8;
      return;
    }
  }
  return;
}

