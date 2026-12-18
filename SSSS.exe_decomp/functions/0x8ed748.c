// rea decompile_all
// name: FUN_008ed748
// address: 0x8ed748
// body: available
// range: 0x8ed748-0x8ed828 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_008ed748(int param_1,undefined4 *param_2,float *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  *param_2 = 0;
  *param_3 = 24000.0;
  *param_4 = 0x3f800000;
  *param_5 = 0x3f800000;
  *param_6 = 0;
  iVar1 = *(int *)(param_1 + 0x144);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (((((*(int *)(iVar1 + 8) == 0x7fffffff) && (*(int *)(iVar1 + 0xc) == 0x7fffffff)) &&
            (*(int *)(iVar1 + 0x10) == 0x7fffffff)) && (*(int *)(iVar1 + 0x14) == 0x7fffffff)) ||
          (((*(char *)(iVar1 + 0x1a) == '\0' && (*(char *)(iVar1 + 0x1b) == '\0')) &&
           ((*(char *)(iVar1 + 0x1c) == '\0' &&
            ((*(char *)(iVar1 + 0x1d) == '\0' && (param_7 == 0)))))))) {
    uVar2 = 0;
  }
  else {
    *param_6 = 1;
    if ((*(int *)(*(int *)(param_1 + 0x144) + 8) != 0x7fffffff) &&
       (*param_2 = *(undefined4 *)(*(int *)(param_1 + 0x144) + 8),
       *(int *)(*(int *)(param_1 + 0x144) + 8) == 0)) {
      *param_6 = 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x144) + 0xc) != 0x7fffffff) {
      fVar3 = (float10)FUN_008ea514(*(undefined4 *)(*(int *)(param_1 + 0x144) + 0xc));
      *param_3 = (float)fVar3;
    }
    if (*(int *)(*(int *)(param_1 + 0x144) + 0x10) != 0x7fffffff) {
      *param_4 = *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x10);
    }
    if (*(int *)(*(int *)(param_1 + 0x144) + 0x14) != 0x7fffffff) {
      *param_5 = *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x14);
    }
    uVar2 = 1;
  }
  return uVar2;
}

