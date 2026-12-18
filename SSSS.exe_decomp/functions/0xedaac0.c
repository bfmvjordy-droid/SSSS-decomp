// rea decompile_all
// name: FUN_00edaac0
// address: 0xedaac0
// body: available
// range: 0xedaac0-0xedac2c inclusive
// range: 0xedac30-0xedad41 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00edaac0(undefined4 *param_1,float *param_2,float *param_3,float *param_4,int param_5,
                 float *param_6)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float local_14;
  float local_8;
  
  local_8 = -3.40282e+38;
  local_14 = 3.40282e+38;
  pfVar2 = (float *)(param_5 + 0x28);
  iVar3 = 3;
  do {
    fVar1 = *param_3 * (pfVar2[-2] - *param_2) + param_3[1] * (pfVar2[-1] - param_2[1]) +
            param_3[2] * (*pfVar2 - param_2[2]);
    if (local_8 < fVar1) {
      local_8 = fVar1;
    }
    if (fVar1 <= local_14) {
      local_14 = fVar1;
    }
    pfVar2 = pfVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if ((0.01 < local_8) || (local_14 < 0.01)) {
    if ((0.2 < local_8) && (local_14 < 0.2)) goto LAB_00edabc1;
    local_14 = (float)(uint)(ABS(local_14) < ABS(local_8));
    if ((param_4[2] * param_6[2] + *param_4 * *param_6 + param_4[1] * param_6[1]) *
        (float)(int)local_14 < 0.0) {
      *param_1 = 1;
      return;
    }
  }
  pfVar2 = (float *)(param_5 + 0x28);
  local_14 = -3.40282e+38;
  iVar3 = 3;
  local_8 = 3.40282e+38;
  do {
    fVar1 = *param_4 * (pfVar2[-2] - *param_2) + param_4[1] * (pfVar2[-1] - param_2[1]) +
            param_4[2] * (*pfVar2 - param_2[2]);
    if (local_14 < fVar1) {
      local_14 = fVar1;
    }
    if (fVar1 <= local_8) {
      local_8 = fVar1;
    }
    pfVar2 = pfVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if ((0.01 < local_14) || (local_8 < 0.01)) {
    if ((0.2 < local_14) && (local_8 < 0.2)) {
      *param_1 = 0;
      return;
    }
    local_14 = (float)(uint)(ABS(local_8) < ABS(local_14));
    if (0.0 < (param_6[2] * param_3[2] + param_6[1] * param_3[1] + *param_3 * *param_6) *
              (float)(int)local_14) {
      *param_1 = 1;
      return;
    }
  }
LAB_00edabc1:
  *param_1 = 0;
  return;
}

