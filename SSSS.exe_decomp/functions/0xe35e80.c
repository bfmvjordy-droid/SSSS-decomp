// rea decompile_all
// name: FUN_00e35e80
// address: 0xe35e80
// body: available
// range: 0xe35e80-0xe35f71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e35e80(int param_1,int *param_2,int *param_3,int param_4,int *param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(*param_2 + param_1 * 4) != -1) {
    return param_4;
  }
  *(undefined4 *)(*param_2 + param_1 * 4) = 0xfffffffe;
  if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_5,4);
  }
  *(int *)(*param_5 + param_5[1] * 4) = param_1;
  param_5[1] = param_5[1] + 1;
  for (iVar3 = FUN_00e38dc0(param_1); iVar3 != -1; iVar3 = *(int *)(*param_3 + 4 + iVar3 * 8)) {
    iVar1 = *(int *)(*param_3 + iVar3 * 8);
    iVar2 = *(int *)(*param_2 + iVar1 * 4);
    if (iVar2 == -2) {
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_5,4);
      }
      *(int *)(*param_5 + param_5[1] * 4) = iVar1;
      param_5[1] = param_5[1];
    }
    else if (iVar2 == -1) {
      param_4 = FUN_00e35e80(iVar1,param_2,param_3,param_4,param_5,param_6);
    }
  }
  param_5[1] = param_5[1] + -1;
  *(int *)(*param_2 + param_1 * 4) = param_4;
  return param_4 + 1;
}

