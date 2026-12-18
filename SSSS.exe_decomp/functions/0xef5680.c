// rea decompile_all
// name: FUN_00ef5680
// address: 0xef5680
// body: available
// range: 0xef5680-0xef57e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef5680(float param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *in_EDX;
  float local_18;
  
  iVar8 = 0;
  fVar1 = in_EDX[0x11] * param_1;
  local_18 = 0.0;
  param_1 = *in_EDX * param_2;
  fVar6 = fVar1 * fVar1 + param_1 * param_1;
  fVar2 = 0.0;
  fVar4 = 0.0;
  if (fVar6 <= 1.0) {
    while( true ) {
      fVar7 = param_1;
      fVar5 = fVar1;
      iVar8 = iVar8 + 1;
      if (0xf < iVar8) break;
      fVar1 = in_EDX[0x10] * fVar5;
      param_1 = in_EDX[iVar8] * param_2;
      fVar3 = fVar1 * fVar1 + param_1 * param_1;
      fVar2 = fVar5;
      fVar4 = fVar6;
      local_18 = fVar7;
      if (1.0 < fVar3) {
        goto LAB_00ef570e;
      }
      fVar6 = fVar3;
    }
    fVar1 = fVar5;
    fVar3 = fVar6;
    param_1 = fVar7;
  }
  else {
    fVar2 = 0.0;
    fVar3 = fVar6;
    fVar4 = 0.0;
  }
LAB_00ef570e:
  fVar6 = (SQRT(fVar3) - 1.0) - (SQRT(fVar4) - 1.0);
  if (ABS(fVar6) <= 1.1920929e-07) {
    fVar6 = 1.1920929e-07;
  }
  fVar5 = -((SQRT(fVar4) - 1.0) * (1.0 / fVar6));
  fVar4 = (1.0 / fVar6) * (SQRT(fVar3) - 1.0);
  fVar1 = fVar4 * fVar2 + fVar5 * fVar1;
  if (fVar1 < -1.1) {
    fVar1 = -1.1;
  }
  if (1.1 <= fVar1) {
    fVar1 = 1.1;
  }
  *param_3 = fVar1;
  fVar1 = fVar4 * local_18 + fVar5 * param_1;
  if (fVar1 < -1.1) {
    fVar1 = -1.1;
  }
  if (1.1 <= fVar1) {
    fVar1 = 1.1;
  }
  *param_4 = fVar1;
  return;
}

