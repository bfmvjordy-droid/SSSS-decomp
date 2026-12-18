// rea decompile_all
// name: FUN_0045bdd0
// address: 0x45bdd0
// body: available
// range: 0x45bdd0-0x45bf6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0045bdd0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = param_1[0xd];
  local_20 = param_1[0xc];
  fStack_14 = param_1[0xf];
  fStack_18 = param_1[0xe];
  FUN_00451240(param_1 + 0xc,param_2 + 0xc0);
  local_20 = param_1[0xc] - local_20;
  fStack_1c = param_1[0xd] - fStack_1c;
  fStack_18 = param_1[0xe] - fStack_18;
  fStack_14 = param_1[0xf] - fStack_14;
  FUN_0041c000(&local_20);
  FUN_00451240(param_1,param_2 + 0xc0);
  fVar2 = param_1[0xc];
  fVar3 = param_1[0xd];
  fVar4 = param_1[0xe];
  fVar5 = param_1[0xf];
  local_20 = *param_1 - fVar2;
  fStack_1c = param_1[1] - fVar3;
  fStack_18 = param_1[2] - fVar4;
  fStack_14 = param_1[3] - fVar5;
  fVar6 = (float10)FUN_004133b0(fStack_1c * fStack_1c + local_20 * local_20 + fStack_18 * fStack_18)
  ;
  fVar1 = (float)fVar6;
  local_20 = *param_1 - fVar2;
  fStack_1c = param_1[1] - fVar3;
  fStack_18 = param_1[2] - fVar4;
  fStack_14 = param_1[3] - fVar5;
  FUN_0041c000(&local_20);
  FUN_0041bf80(param_1 + 8,param_1);
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar1;
  param_1[3] = param_1[3] * fVar1;
  param_1[4] = param_1[4] * fVar1;
  param_1[5] = param_1[5] * fVar1;
  param_1[6] = param_1[6] * fVar1;
  param_1[7] = param_1[7] * fVar1;
  return;
}

