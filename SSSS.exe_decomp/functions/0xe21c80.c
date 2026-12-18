// rea decompile_all
// name: FUN_00e21c80
// address: 0xe21c80
// body: available
// range: 0xe21c80-0xe21d00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e21c80(undefined4 param_1,undefined4 param_2,int param_3,float *param_4)

{
  undefined1 *puVar1;
  int *in_ECX;
  undefined4 unaff_ESI;
  float10 fVar2;
  undefined4 uStack_2c;
  int iStack_28;
  float *pfStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int iStack_18;
  float *pfStack_14;
  
  pfStack_14 = param_4;
  iStack_18 = param_3;
  uStack_1c = param_2;
  local_20 = param_1;
  pfStack_24 = (float *)0xe21ca4;
  fVar2 = (float10)(**(code **)(*in_ECX + 0x14))();
  pfStack_24 = param_4;
  *param_4 = (float)fVar2;
  iStack_28 = param_3;
  uStack_2c = param_2;
  fVar2 = (float10)(**(code **)(*in_ECX + 0x18))(unaff_ESI);
  param_4[1] = (float)fVar2;
  fVar2 = (float10)(**(code **)(*in_ECX + 0x20))(uStack_1c,param_2,param_3,param_4);
  param_4[2] = (float)fVar2;
  *(undefined1 *)(param_4 + 3) = *(undefined1 *)(param_3 + 0x10);
  puVar1 = (undefined1 *)(**(code **)(*in_ECX + 0x1c))(&uStack_2c,uStack_2c,param_2,param_3,param_4)
  ;
  *(undefined1 *)((int)param_4 + 0xd) = *puVar1;
  return;
}

