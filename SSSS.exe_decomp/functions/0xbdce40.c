// rea decompile_all
// name: FUN_00bdce40
// address: 0xbdce40
// body: available
// range: 0xbdce40-0xbdd028 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bdce40(float *param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  byte bVar3;
  byte bVar4;
  float fVar5;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  fVar2 = (*(float *)(in_ECX + 0x18) * param_1[2] +
           *(float *)(in_ECX + 0x14) * param_1[1] + *(float *)(in_ECX + 0x10) * *param_1 +
          *(float *)(in_ECX + 0x1c)) - param_1[0xc];
  fVar1 = (*(float *)(in_ECX + 0x18) * param_1[6] +
           *(float *)(in_ECX + 0x10) * param_1[4] + *(float *)(in_ECX + 0x14) * param_1[5] +
          *(float *)(in_ECX + 0x1c)) - param_1[0xc];
  if ((NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) &&
     (fVar1 = fVar2 - fVar1, param_1[0xd] <= fVar1)) {
    fVar5 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar5 = (2.0 - fVar1 * fVar5) * fVar5;
    fVar5 = (2.0 - fVar1 * fVar5) * fVar5;
    local_50 = fVar5 * (2.0 - fVar1 * fVar5) * fVar2;
    if (!(NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0))) {
      local_50 = 0.0;
    }
    if (local_50 < (float)param_3[1]) {
      fVar2 = ABS(((param_1[6] - param_1[2]) * local_50 + param_1[2]) - *(float *)(in_ECX + 0x28));
      if (*(float *)(in_ECX + 0x34) <
          ABS(((param_1[5] - param_1[1]) * local_50 + param_1[1]) - *(float *)(in_ECX + 0x24))) {
        bVar4 = 0;
      }
      else {
        bVar4 = 2;
      }
      fVar1 = *(float *)(in_ECX + 0x38);
      if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
        bVar3 = 0;
      }
      else {
        bVar3 = 4;
      }
      if ((byte)(bVar3 | bVar4 |
                ABS(((param_1[4] - *param_1) * local_50 + *param_1) - *(float *)(in_ECX + 0x20)) <=
                *(float *)(in_ECX + 0x30)) == 7) {
        local_60 = *(undefined4 *)(in_ECX + 0x10);
        local_5c = *(undefined4 *)(in_ECX + 0x14);
        local_58 = *(undefined4 *)(in_ECX + 0x18);
        local_54 = *(undefined4 *)(in_ECX + 0x1c);
        local_4c = 0xffffffff;
        local_40 = 0xffffffff;
        local_20 = 0;
        (**(code **)*param_3)(param_2,&local_60);
        return;
      }
    }
  }
  return;
}

