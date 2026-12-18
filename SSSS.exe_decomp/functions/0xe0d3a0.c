// rea decompile_all
// name: FUN_00e0d3a0
// address: 0xe0d3a0
// body: available
// range: 0xe0d3a0-0xe0d4d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00e0d3a0(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,int *param_4,uint *param_5,
            undefined4 *param_6,int *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  *param_7 = 0;
  switch(*param_2) {
  case 0:
  case 1:
    *param_5 = 0x10;
  case 8:
    *param_1 = 0;
    return param_1;
  case 2:
  case 3:
  case 10:
  case 0xb:
    break;
  case 4:
  case 5:
  case 0xc:
  case 0xd:
    break;
  default:
    *param_1 = 1;
    return param_1;
  }
  uVar3 = FUN_00e0d310(*(undefined4 *)((uint)(byte)param_2[1] * 0x40 + 0x1a08 + *param_4));
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  uVar1 = (undefined4)uVar3;
  *param_6 = uVar1;
  switch(uVar1) {
  case 1:
  case 2:
  case 3:
  case 4:
    *param_6 = uVar1;
    *param_5 = (uint)(byte)param_2[3];
    break;
  case 5:
    *param_6 = uVar1;
    *param_5 = (uint)(byte)param_2[3];
    if ((*(byte *)(iVar2 + 0xb) & 0x20) == 0) {
      iVar2 = FUN_00bf7b90(param_2,iVar2);
      *param_7 = iVar2;
      FUN_00e0dfc0(param_1,iVar2,param_4,param_8);
      return param_1;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    *param_5 = (uint)(byte)param_2[3];
    *param_6 = uVar1;
    *param_7 = iVar2 + 4;
    FUN_00e0dfc0(param_1,iVar2 + 4,param_4,param_8);
    return param_1;
  default:
    *param_1 = 1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

