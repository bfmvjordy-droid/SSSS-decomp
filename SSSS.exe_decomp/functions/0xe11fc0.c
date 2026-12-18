// rea decompile_all
// name: FUN_00e11fc0
// address: 0xe11fc0
// body: available
// range: 0xe11fc0-0xe120c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e11fc0(int *param_1,undefined1 *param_2,undefined4 param_3,char param_4,uint *param_5,
                 undefined1 *param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  *param_6 = 0;
  switch(*param_2) {
  case 0:
  case 1:
    *param_5 = 0x10;
    return;
  case 2:
  case 3:
  case 10:
  case 0xb:
    if (param_4 == '\0') {
      puVar2 = param_2 + 0x10;
      FUN_00e11d90(param_2);
    }
    else {
      puVar2 = param_2 + 0x20;
    }
    break;
  case 4:
  case 5:
  case 6:
  case 0xc:
  case 0xd:
  case 0xe:
    if (param_4 == '\0') {
      puVar2 = param_2 + 0x20;
      FUN_00e11d10(param_2);
    }
    else {
      puVar2 = param_2 + 0x30;
      FUN_00e11cc0();
    }
    break;
  case 7:
  case 8:
  case 9:
    goto switchD_00e11fe2_caseD_7;
  default:
    goto switchD_00e11fe2_default;
  }
  uVar1 = FUN_00e0d310(*(undefined4 *)((uint)(byte)param_2[1] * 0x40 + 0x1a08 + *param_1));
  *param_5 = (uint)(byte)param_2[3];
  switch(uVar1) {
  case 1:
    FUN_00e11dd0(puVar2);
    return;
  case 2:
    FUN_00e11e40(puVar2);
    return;
  case 3:
  case 4:
switchD_00e1204b_caseD_3:
    FUN_00e11ec0(puVar2);
    FUN_00e11ef0(puVar2 + 0xc);
    return;
  case 5:
    if ((puVar2[0xb] & 0x20) != 0) goto switchD_00e1204b_caseD_3;
    FUN_00e12110(param_1,param_3);
    *param_6 = 1;
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    FUN_00e12110(param_1,param_3);
    *param_6 = 1;
    return;
  }
switchD_00e11fe2_caseD_7:
switchD_00e11fe2_default:
  return;
}

