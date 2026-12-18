// rea decompile_all
// name: FUN_005306b0
// address: 0x5306b0
// body: available
// range: 0x5306b0-0x5308cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005306b0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = param_2;
  if (param_2 < 0x2016) {
    if ((param_2 < 0x2014) && ((param_2 != 0x1002 && (param_2 != 0x1004)))) {
LAB_005306ec:
      param_2 = 5;
      FUN_0052c820(&param_2);
    }
  }
  else if ((param_2 < 0x201f) || (0x2020 < param_2)) goto LAB_005306ec;
  if (iVar1 < 0x1003) {
    if ((iVar1 != 0x1002) && ((iVar1 < 9 || (10 < iVar1)))) {
LAB_0053071c:
      param_2 = 4;
      FUN_0052c820(&param_2);
    }
  }
  else if (iVar1 != 0x1004) goto LAB_0053071c;
  param_2 = 0x15;
  FUN_0052c820(&param_2);
  param_2 = 0x14;
  FUN_0052c820(&param_2);
  param_2 = 0x13;
  FUN_0052c820(&param_2);
  param_2 = 0x12;
  FUN_0052c820(&param_2);
  param_2 = 0x11;
  FUN_0052c820(&param_2);
  param_2 = 0x10;
  FUN_0052c820(&param_2);
  if (iVar1 < 0x1003) {
    if ((iVar1 != 0x1002) && ((iVar1 < 9 || (10 < iVar1)))) {
LAB_005307b8:
      param_2 = 3;
      FUN_0052c820(&param_2);
    }
  }
  else if (iVar1 != 0x1004) goto LAB_005307b8;
  param_2 = 0xf;
  FUN_0052c820(&param_2);
  param_2 = 0xc;
  FUN_0052c820(&param_2);
  param_2 = 0xb;
  FUN_0052c820(&param_2);
  if (iVar1 < 0x1003) {
    if (iVar1 == 0x1002) goto switchD_00530853_caseD_9;
    switch(iVar1) {
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x10:
    case 0x11:
      goto switchD_00530819_caseD_9;
    default:
      goto switchD_00530819_caseD_e;
    }
  }
  if (iVar1 != 0x1004) {
switchD_00530819_caseD_e:
    param_2 = 9;
    FUN_0052c820(&param_2);
  }
switchD_00530819_caseD_9:
  if (iVar1 < 0x1003) {
    if (iVar1 == 0x1002) goto switchD_00530853_caseD_9;
    switch(iVar1) {
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x10:
    case 0x11:
      goto switchD_00530853_caseD_9;
    }
  }
  else if (iVar1 == 0x1004) goto switchD_00530853_caseD_9;
  param_2 = 7;
  FUN_0052c820(&param_2);
switchD_00530853_caseD_9:
  if (iVar1 < 0x12) {
    if (0xe < iVar1) {
      return;
    }
    if (iVar1 == 2) {
      param_2 = 1;
      FUN_0052c820(&param_2);
      return;
    }
    if ((8 < iVar1) && (iVar1 < 0xe)) {
      return;
    }
  }
  else {
    if (iVar1 == 0x1002) {
      return;
    }
    if (iVar1 == 0x1004) {
      return;
    }
  }
  local_8 = 2;
  FUN_0052c820(&local_8);
  return;
}

