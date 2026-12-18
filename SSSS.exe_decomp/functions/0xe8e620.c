// rea decompile_all
// name: FUN_00e8e620
// address: 0xe8e620
// body: available
// range: 0xe8e620-0xe8e70f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e8e620(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5)

{
  float fVar1;
  float *in_ECX;
  float unaff_EDI;
  undefined1 local_50 [4];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  local_40 = -*param_5;
  local_3c = -param_5[1];
  local_38 = -param_5[2];
  local_34 = -param_5[3];
  (**(code **)(*param_1 + 4))(param_2,&local_40,param_3,param_4);
  fVar1 = *param_5 * ((float)local_50 - local_3c) + param_5[1] * ((float)local_30 - local_38) +
          param_5[2] * ((float)local_20 - local_34);
  if (in_ECX[0xb] < fVar1) {
    in_ECX[8] = *param_5;
    in_ECX[9] = param_5[1];
    in_ECX[10] = param_5[2];
    in_ECX[0xb] = fVar1;
    *in_ECX = (float)local_50;
    in_ECX[1] = (float)local_30;
    in_ECX[2] = (float)local_20;
    in_ECX[3] = unaff_EDI;
    in_ECX[4] = fStack_4c;
    in_ECX[5] = fStack_48;
    in_ECX[6] = fStack_44;
    in_ECX[7] = local_40;
    return;
  }
  return;
}

