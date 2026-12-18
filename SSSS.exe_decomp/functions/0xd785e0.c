// rea decompile_all
// name: FUN_00d785e0
// address: 0xd785e0
// body: available
// range: 0xd785e0-0xd7871e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d785e0(float *param_1,int param_2,int param_3,undefined4 param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_2 + 0x10) - *(float *)(param_3 + 0x10);
  fVar3 = *(float *)(param_2 + 0x14) - *(float *)(param_3 + 0x14);
  fVar2 = *(float *)(param_2 + 0x18) - *(float *)(param_3 + 0x18);
  *param_5 = param_1[3] -
             (param_1[9] * *(float *)(param_3 + 0x24) + param_1[5] * *(float *)(param_2 + 0x24) +
              param_1[1] * fVar3 +
              *(float *)(param_2 + 0x20) * param_1[4] + *(float *)(param_3 + 0x20) * param_1[8] +
              *param_1 * fVar1 +
             param_1[10] * *(float *)(param_3 + 0x28) + param_1[6] * *(float *)(param_2 + 0x28) +
             param_1[2] * fVar2);
  *param_6 = param_1[0xf] -
             (param_1[0x12] * *(float *)(param_2 + 0x28) +
              param_1[0x16] * *(float *)(param_3 + 0x28) + param_1[0xe] * fVar2 +
             param_1[0x15] * *(float *)(param_3 + 0x24) + param_1[0x11] * *(float *)(param_2 + 0x24)
             + param_1[0xd] * fVar3 +
             param_1[0x14] * *(float *)(param_3 + 0x20) + *(float *)(param_2 + 0x20) * param_1[0x10]
             + param_1[0xc] * fVar1);
  *param_7 = param_1[0x1f] -
             (param_1[0x1e] * *(float *)(param_3 + 0x28) +
              param_1[0x1a] * *(float *)(param_2 + 0x28) +
             param_1[0x1d] * *(float *)(param_3 + 0x24) + param_1[0x19] * *(float *)(param_2 + 0x24)
             + *(float *)(param_3 + 0x20) * param_1[0x1c] +
               param_1[0x18] * *(float *)(param_2 + 0x20));
  return;
}

