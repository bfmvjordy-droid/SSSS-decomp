// rea decompile_all
// name: FUN_0091d0d3
// address: 0x91d0d3
// body: available
// range: 0x91d0d3-0x91d1d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091d0d3(double param_1,double param_2,double *param_3,double *param_4,undefined4 *param_5,
                 undefined8 *param_6,undefined4 *param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = sqrt(param_2 * 6.283185307179586 * param_1 * 6.283185307179586);
  dVar1 = param_2 * 6.283185307179586 - param_1 * 6.283185307179586;
  *param_3 = dVar1;
  *param_5 = 2;
  dVar2 = dVar1 * dVar1 - dVar2 * 4.0 * dVar2;
  if (dVar2 <= 0.0) {
    *param_4 = dVar1 * -0.5;
    dVar3 = sqrt(-dVar2);
    param_4[1] = dVar3 * 0.5;
    param_4[2] = dVar1 * -0.5;
    dVar2 = sqrt(-dVar2);
    dVar2 = dVar2 * -0.5;
  }
  else {
    dVar3 = sqrt(dVar2);
    *param_4 = (dVar3 - dVar1) * 0.5;
    param_4[1] = 0.0;
    dVar2 = sqrt(dVar2);
    param_4[2] = (-dVar1 - dVar2) * 0.5;
    dVar2 = 0.0;
  }
  param_4[3] = dVar2;
  *param_7 = 1;
  *param_6 = 0;
  param_6[1] = 0;
  return;
}

