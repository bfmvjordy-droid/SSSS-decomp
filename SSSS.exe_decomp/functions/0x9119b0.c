// rea decompile_all
// name: FUN_009119b0
// address: 0x9119b0
// body: available
// range: 0x9119b0-0x911ab4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009119b0(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  
  if (1 < *(uint *)(*(int *)(param_1 + 0x3c) + 8)) {
    fVar2 = (float)*(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xc) + 4) = fVar2;
  }
  if (2 < *(uint *)(*(int *)(param_1 + 0x3c) + 8)) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xc) + 8) = 0x3f800000;
  }
  if (3 < *(uint *)(*(int *)(param_1 + 0x3c) + 8)) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xc) + 0xc) = 0x3f800000;
  }
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffff7ff;
  if (1 < *(uint *)(*(int *)(param_1 + 0x40) + 8)) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0xc) + 4) = 0;
  }
  if (2 < *(uint *)(*(int *)(param_1 + 0x40) + 8)) {
    fVar2 = (float)*(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(*(int *)(*(int *)(param_1 + 0x40) + 0xc) + 8) = fVar2;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffefff;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(puVar1[1] + 0x1c))(*puVar1);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffdfff;
  }
  FUN_0091a292(*(undefined4 *)(param_1 + 0x38),0,0);
  FUN_0091a292(*(undefined4 *)(param_1 + 0x38),1,0);
  FUN_0091a292(*(undefined4 *)(param_1 + 0x38),2,0);
  FUN_0091a292(*(undefined4 *)(param_1 + 0x38),3,0);
  FUN_0091a292(*(undefined4 *)(param_1 + 0x38),4,0x3f800000);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffbff;
  return;
}

