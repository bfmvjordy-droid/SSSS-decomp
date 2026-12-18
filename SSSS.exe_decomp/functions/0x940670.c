// rea decompile_all
// name: FUN_00940670
// address: 0x940670
// body: available
// range: 0x940670-0x940730 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00940670(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  int local_44 [6];
  int local_2c;
  
  *param_3 = 0;
  iVar1 = FUN_00940580(0,param_3);
  if (iVar1 != 1) {
    return 0;
  }
  iVar1 = FUN_0093d720(*(undefined4 *)(in_ECX + 8),param_1,param_2);
  if ((iVar1 != 1) ||
     (iVar2 = FUN_0093d7d0(*(undefined4 *)(in_ECX + 8),param_1,local_44), iVar2 != 1)) {
    *(undefined4 *)(in_ECX + 0x400) = 0;
    return iVar1;
  }
  piVar3 = local_44;
  piVar4 = (int *)(in_ECX + 0x400);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  if (local_44[0] == 0) {
    return 1;
  }
  *(int *)(param_2 + 0x90) = local_44[0];
  *(int *)(param_2 + 0x98) = local_2c;
  *(int *)(param_2 + 0xa0) = local_44[3];
  *(int *)(param_2 + 0x94) = local_44[3] * local_2c;
  *(int *)(param_2 + 0x9c) = local_44[2];
  return 1;
}

