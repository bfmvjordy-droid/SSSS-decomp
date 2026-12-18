// rea decompile_all
// name: FUN_0091c5b8
// address: 0x91c5b8
// body: available
// range: 0x91c5b8-0x91c691 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091c5b8(float param_1,undefined4 param_2,float param_3,float param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  fVar3 = (float10)FUN_00921ba1(param_2,0x41200000,param_1 * 0.5 - 100.0);
  if (param_3 <= 0.001) {
    param_3 = 0.001;
  }
  fVar1 = (float)((fVar3 * (float10)6.2831855) / (float10)param_1);
  dVar4 = sin((double)fVar1);
  dVar5 = cos((double)fVar1);
  fVar1 = 1.5258789e-05;
  if (1.5258789e-05 < param_4) {
    fVar1 = param_4;
  }
  dVar6 = sqrt((double)fVar1);
  fVar1 = (float)dVar4 / (param_3 + param_3);
  fVar2 = fVar1 * (float)dVar6;
  *param_6 = fVar2 + 1.0;
  param_6[1] = (float)dVar5 * -2.0;
  param_6[2] = 1.0 - fVar2;
  fVar1 = fVar1 / (float)dVar6;
  *param_5 = fVar1 + 1.0;
  param_5[1] = (float)dVar5 * -2.0;
  param_5[2] = 1.0 - fVar1;
  return;
}

