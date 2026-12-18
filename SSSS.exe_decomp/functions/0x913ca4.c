// rea decompile_all
// name: FUN_00913ca4
// address: 0x913ca4
// body: available
// range: 0x913ca4-0x913d72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00913ca4(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5,
                 uint *param_6,undefined4 param_7)

{
  uint uVar1;
  uint local_8;
  
  uVar1 = 0;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x2088) < 0) {
      *param_5 = 0;
      *param_6 = 0;
      return;
    }
    param_2 = 1;
    *(uint *)(param_1 + 0x2088) = *(int *)(param_1 + 0x2088) - *param_6;
    param_3 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x2088) = *(undefined4 *)(param_1 + 0x208c);
  }
  if (param_3 < *param_6) {
    if (param_2 != 0) {
      do {
        memset((void *)(*(int *)(param_4 + uVar1 * 4) + param_3 * 4),0,(*param_6 - param_3) * 4);
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_2);
    }
    param_3 = *param_6;
  }
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      local_8 = param_3 - uVar1;
      if (0xff < local_8) {
        local_8 = 0x100;
      }
      FUN_009135cc(param_1,param_2,local_8,uVar1,param_4,param_7);
      uVar1 = uVar1 + local_8;
    } while (uVar1 < param_3);
  }
  *param_5 = *(undefined4 *)(param_1 + 0x2090);
  *param_6 = param_3;
  return;
}

