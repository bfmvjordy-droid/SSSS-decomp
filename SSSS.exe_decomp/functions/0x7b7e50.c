// rea decompile_all
// name: FUN_007b7e50
// address: 0x7b7e50
// body: available
// range: 0x7b7e50-0x7b7f18 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b7e50(float *param_1,int param_2,undefined4 param_3,float param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_24 [8];
  float local_1c;
  float local_18;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x20c) + 0x10))(param_3);
  piVar2 = (int *)(**(code **)(*piVar1 + 0x40))();
  uVar4 = 1;
  (**(code **)(*piVar2 + 0x14))(1,param_4 - 1.0);
  FUN_0053ffb0(uVar4);
  (**(code **)(*piVar1 + 0xc))();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x40))();
  (**(code **)(*piVar2 + 0xc0))(local_24);
  piVar2 = (int *)(**(code **)(*piVar1 + 0x40))();
  iVar3 = (**(code **)(*piVar2 + 0x48))();
  *param_1 = *(float *)(iVar3 + 0x24);
  param_1[1] = *(float *)(iVar3 + 0x28);
  param_1[2] = *(float *)(iVar3 + 0x2c);
  param_1[3] = *(float *)(iVar3 + 0x30);
  *param_1 = *param_1 * local_1c;
  param_1[1] = param_1[1] * local_18;
  param_1[2] = param_1[2] * local_1c;
  param_1[3] = local_18 * param_1[3];
  (**(code **)(*piVar1 + 8))();
  return;
}

