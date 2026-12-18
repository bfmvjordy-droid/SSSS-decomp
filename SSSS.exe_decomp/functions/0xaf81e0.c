// rea decompile_all
// name: FUN_00af81e0
// address: 0xaf81e0
// body: available
// range: 0xaf81e0-0xaf82b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00af81e0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = 0;
  if (0 < param_3) {
    param_2 = param_2 - param_1;
    do {
      if (*(char *)(param_1 + 10) != *(char *)(param_1 + 10 + param_2)) {
        return 0;
      }
      switch(*(char *)(param_1 + 10)) {
      case '\x01':
      case '\n':
        local_14 = *param_4;
        puVar3 = &local_14;
        break;
      case '\x02':
      case '\x04':
      case '\x05':
        local_10 = param_4[1];
        iVar1 = FUN_00af8160(param_1,param_2 + param_1,&local_10);
        goto LAB_00af8288;
      case '\x03':
        local_c = param_4[2];
        puVar3 = &local_c;
        break;
      default:
        local_4 = param_4[3];
        puVar3 = &local_4;
        break;
      case '\t':
        local_8 = param_4[4];
        puVar3 = &local_8;
      }
      iVar1 = FUN_00af5630(param_1,param_2 + param_1,puVar3);
LAB_00af8288:
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 0x10;
    } while (iVar2 < param_3);
  }
  return 1;
}

