// rea decompile_all
// name: FUN_009bcb80
// address: 0x9bcb80
// body: available
// range: 0x9bcb80-0x9bcc2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009bcb80(float *param_1,float param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  undefined1 local_20 [28];
  
  fVar1 = *param_1 - *(float *)(in_ECX + 0x40);
  fVar3 = param_1[1] - *(float *)(in_ECX + 0x44);
  fVar2 = param_1[2] - *(float *)(in_ECX + 0x48);
  fVar1 = fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2;
  if (0.0 < fVar1) {
    fVar1 = SQRT(fVar1);
  }
  else {
    fVar1 = 0.0;
  }
  if (fVar1 <= param_2) {
    (**(code **)(*param_3 + 0x10))();
  }
  if (0 < *(int *)(in_ECX + 0x54)) {
    FUN_009daa80(in_ECX + 0x10,param_1);
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x54)) {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x50) + iVar4 * 4) + 0x1c))
                  (local_20,param_2,param_3);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x54));
    }
  }
  return;
}

