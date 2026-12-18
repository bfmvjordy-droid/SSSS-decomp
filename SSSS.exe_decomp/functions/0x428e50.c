// rea decompile_all
// name: FUN_00428e50
// address: 0x428e50
// body: available
// range: 0x428e50-0x42905b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00428e50(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *in_ECX;
  float10 fVar8;
  float10 fVar9;
  float local_18;
  float local_c;
  
  if (NAN(param_3) || param_3 < 0.0 == (param_3 == 0.0)) {
    if (param_3 < 1.0) {
      iVar7 = FUN_00428d50(param_2);
      if (iVar7 != 0) {
        *in_ECX = *param_1;
        in_ECX[1] = param_1[1];
        in_ECX[2] = param_1[2];
        in_ECX[3] = param_1[3];
        return;
      }
      local_18 = param_1[3] * param_2[3] +
                 param_1[2] * param_2[2] + *param_1 * *param_2 + param_1[1] * param_2[1];
      if (0.0 <= local_18) {
        local_c = 1.0;
      }
      else {
        local_18 = -local_18;
        local_c = -1.0;
      }
      if (0.9999999 <= local_18) {
        local_18 = param_3;
        param_3 = 1.0 - param_3;
      }
      else {
        _CIacos();
        fVar8 = (float10)FUN_004133b0(1.0 - local_18 * local_18);
        fVar9 = (float10)_CIsin();
        local_18 = (float)fVar9 / (float)fVar8;
        fVar9 = (float10)_CIsin();
        param_3 = (float)fVar9 / (float)fVar8;
      }
      local_18 = local_18 * local_c;
      fVar1 = param_1[1];
      fVar2 = param_2[1];
      fVar3 = param_1[2];
      fVar4 = param_2[2];
      fVar5 = param_1[3];
      fVar6 = param_2[3];
      *in_ECX = param_3 * *param_1 + local_18 * *param_2;
      in_ECX[1] = fVar2 * local_18 + fVar1 * param_3;
      in_ECX[2] = fVar4 * local_18 + fVar3 * param_3;
      in_ECX[3] = param_3 * fVar5 + fVar6 * local_18;
      return;
    }
    param_1 = param_2;
  }
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}

