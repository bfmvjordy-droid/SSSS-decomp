// rea decompile_all
// name: FUN_00411ab0
// address: 0x411ab0
// body: available
// range: 0x411ab0-0x411b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00411ab0(int param_1,undefined4 param_2,int param_3,int param_4,void *param_5,void *param_6
                 ,int param_7)

{
  int iVar1;
  void *_Dst;
  void *_Dst_00;
  undefined4 *puVar2;
  
  switch(param_2) {
  case 2:
    iVar1 = param_4 * 2;
    break;
  case 3:
    iVar1 = param_4 + 1;
    break;
  case 4:
    iVar1 = param_4 * 3;
    break;
  case 5:
  case 6:
    iVar1 = param_4 + 2;
    break;
  default:
    goto switchD_00411ac3_default;
  }
  _Dst = (void *)(**(code **)(*(int *)(param_1 + 0x25c) + 0x14))(param_3 * param_7,0x10);
  memcpy(_Dst,param_6,param_3 * param_7);
  _Dst_00 = (void *)(**(code **)(*(int *)(param_1 + 0x25c) + 0x14))(iVar1 * 2,0x10);
  memcpy(_Dst_00,param_5,iVar1 * 2);
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x26c) + 0x10))(8,4);
  puVar2[1] = param_2;
  puVar2[2] = param_4;
  puVar2[4] = param_7;
  puVar2[6] = _Dst_00;
  *puVar2 = 0x220008;
  puVar2[3] = 0;
  puVar2[5] = param_3;
  puVar2[7] = _Dst;
switchD_00411ac3_default:
  return;
}

