// rea decompile_all
// name: FUN_00b16bb0
// address: 0xb16bb0
// body: available
// range: 0xb16bb0-0xb16cca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 FUN_00b16bb0(float *param_1,float *param_2,int *param_3,float *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float local_8 [2];
  
  if (param_4 == (float *)0x0) {
    param_4 = local_8;
  }
  param_3[1] = 0;
  *param_3 = 0;
  *param_4 = 0.0;
  puVar1 = *(undefined4 **)(in_ECX + 0x20);
  param_4[1] = 0.0;
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    fVar3 = (float)puVar1[6] * param_1[2] +
            *param_1 * (float)puVar1[4] + (float)puVar1[5] * param_1[1] + param_1[3];
    if (puVar1[1] == 0) {
      *param_4 = fVar3;
      param_4[1] = fVar3;
    }
    else {
      fVar4 = *param_4;
      if (fVar3 <= *param_4) {
        fVar4 = fVar3;
      }
      *param_4 = fVar4;
      fVar4 = param_4[1];
      if (param_4[1] < fVar3) {
        fVar4 = fVar3;
      }
      param_4[1] = fVar4;
    }
    if (*param_2 <= ABS(fVar3)) {
      puVar1[0xb] = fVar3;
      if (fVar3 <= 0.0) {
        param_3[1] = param_3[1] + 1;
      }
      else {
        *param_3 = *param_3 + 1;
      }
    }
    else {
      puVar1[0xb] = 0;
    }
  }
  iVar2 = *param_3;
  if ((iVar2 != 0) && (param_3[1] != 0)) {
    return 3;
  }
  if (iVar2 < param_3[1]) {
    return 2;
  }
  return iVar2 != 0;
}

