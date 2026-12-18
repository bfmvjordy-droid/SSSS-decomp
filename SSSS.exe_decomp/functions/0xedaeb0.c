// rea decompile_all
// name: FUN_00edaeb0
// address: 0xedaeb0
// body: available
// range: 0xedaeb0-0xedb1a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00edaeb0(float *param_1,float *param_2,int param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float local_60;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar4 = param_1[1];
  fVar10 = *param_1;
  fVar5 = param_1[2];
  local_50 = *param_2;
  local_4c = param_2[1];
  local_48 = param_2[2];
  iVar11 = 0;
  if (0 < param_3) {
    local_60 = fVar10;
    do {
      fVar1 = fVar5 * param_4[2] + fVar10 * *param_4 + fVar4 * param_4[1] + param_4[3];
      fVar2 = local_48 * param_4[2] + local_50 * *param_4 + local_4c * param_4[1] + param_4[3];
      if ((!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) &&
         (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0))) {
        return 0;
      }
      if (fVar2 * fVar1 < 0.0) {
        fVar2 = fVar1 - fVar2;
        fVar10 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                        0x7f000000U - (int)fVar2);
        fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
        fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
        fVar10 = fVar10 * (2.0 - fVar10 * fVar2) * fVar1;
        fVar9 = fVar10 * (local_50 - local_60) + local_60;
        fVar3 = (local_4c - fVar4) * fVar10 + fVar4;
        fVar2 = (local_48 - fVar5) * fVar10 + fVar5;
        if (fVar1 <= 0.0) {
          fVar10 = local_60;
          local_50 = fVar9;
          local_4c = fVar3;
          local_48 = fVar2;
        }
        else {
          fVar5 = fVar2;
          fVar10 = fVar9;
          fVar4 = fVar3;
          local_60 = fVar9;
        }
      }
      iVar11 = iVar11 + 1;
      param_4 = param_4 + 4;
    } while (iVar11 < param_3);
  }
  fVar7 = *param_2 - *param_1;
  fVar6 = param_2[1] - param_1[1];
  fVar8 = param_2[2] - param_1[2];
  fVar1 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6;
  fVar9 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar9 = (2.0 - fVar9 * fVar1) * fVar9;
  fVar9 = (2.0 - fVar9 * fVar1) * fVar9;
  fVar9 = (2.0 - fVar9 * fVar1) * fVar9;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *param_5 = ((fVar10 - *param_1) * fVar7 + (fVar4 - param_1[1]) * fVar6 +
             (fVar5 - param_1[2]) * fVar8) * fVar9;
  *param_6 = ((local_50 - fVar1) * fVar7 + fVar6 * (local_4c - fVar2) + (local_48 - fVar3) * fVar8)
             * fVar9;
  return 1;
}

