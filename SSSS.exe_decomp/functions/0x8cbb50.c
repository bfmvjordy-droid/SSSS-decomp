// rea decompile_all
// name: FUN_008cbb50
// address: 0x8cbb50
// body: available
// range: 0x8cbb50-0x8cbc38 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008cbb50(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int local_24 [6];
  undefined4 local_c;
  int *local_8;
  
  iVar1 = *(int *)(in_ECX + 0x58);
  if (iVar1 == 0) {
    return 6;
  }
  local_24[1] = *(undefined4 *)(iVar1 + 0x10);
  local_24[5] = param_3 >> 0x10 & 0xf;
  local_24[3] = 0;
  local_24[2] = *(undefined4 *)(iVar1 + 0x14);
  local_24[4] = 0;
  local_c = 0;
  iVar1 = FUN_008cbb10();
  if ((iVar1 == 0) && (iVar1 = FUN_008c7be0(&local_8), iVar1 == 0)) {
    *(int **)(param_1 + 0x88) = local_8;
    if (*(code **)(*local_8 + 0x10) == (code *)0x0) {
      piVar2 = local_24;
      piVar3 = local_8;
      for (iVar1 = 7; piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = *piVar2;
        piVar2 = piVar2 + 1;
      }
    }
    else {
      (**(code **)(*local_8 + 0x10))(local_8,local_24);
    }
    if ((*(code **)(*local_8 + 0x18) == (code *)0x0) ||
       (iVar1 = (**(code **)(*local_8 + 0x18))(param_1 + 0xc,local_8), iVar1 == 0)) {
      iVar1 = FUN_008caf40(param_1,local_24,param_2,param_3 & 0xfffffffb | 0x801,0);
    }
  }
  return iVar1;
}

