// rea decompile_all
// name: FUN_0099ed4b
// address: 0x99ed4b
// body: available
// range: 0x99ed4b-0x99eea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0099ed4b(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5,undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
            undefined4 param_10,undefined1 param_11,undefined4 param_12,int param_13,int param_14,
            undefined4 param_15,int param_16,undefined4 param_17,undefined4 param_18)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = param_1[3];
  if (((iVar1 != 0) && (iVar1 != 6)) && (iVar1 != 7)) {
    pcVar2 = "E2008071102:Load function has been called though previous I/O requests remain.";
LAB_0099ed6b:
    FUN_0091ebbb(0,pcVar2);
    return 0xffffffff;
  }
  if (param_16 < param_14) {
    pcVar2 = "E2008072901:Buffer size is smaller than read size.";
    goto LAB_0099ed6b;
  }
  if ((param_13 < 1) && (param_13 < 0)) {
    FUN_0091ebbb(0,"E2010051301:Invalid load offset.");
    return 0xffffffff;
  }
  *param_1 = param_2;
  param_1[8] = param_10;
  param_1[1] = param_3;
  *(undefined1 *)((int)param_1 + 0x69) = param_11;
  *(undefined1 *)((int)param_1 + 0x6a) = param_4;
  *(undefined1 *)(param_1 + 0x1b) = param_5;
  param_1[7] = param_6;
  *(undefined1 *)((int)param_1 + 0x6f) = 0;
  if (param_8 == 0) {
    *(undefined2 *)((int)param_1 + 0x6d) = 0;
  }
  else {
    *(char *)((int)param_1 + 0x6d) = (char)param_8;
    *(undefined1 *)((int)param_1 + 0x6e) = 0;
  }
  param_1[2] = param_9;
  param_1[0x12] = param_14;
  param_1[0x19] = param_15;
  param_1[0xc] = param_17;
  param_1[0xd] = param_18;
  param_1[0x10] = param_12;
  param_1[0x11] = param_13;
  param_1[0x18] = param_16;
  *(undefined1 *)((int)param_1 + 0x6b) = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[6] = 0;
  FUN_0091f2e1(param_1 + 0x16,0);
  if (((int)param_1[0x12] < 1) || ((int)param_1[0x18] < 1)) {
    iVar1 = param_1[1];
    if (iVar1 == 0) {
LAB_0099ee51:
      if (*(char *)((int)param_1 + 0x6a) == '\0') {
        if (iVar1 != 0) goto LAB_0099ee5a;
        goto LAB_0099ee9b;
      }
    }
    else if (*(char *)((int)param_1 + 0x6a) != '\0') {
      if (iVar1 == 0) goto LAB_0099ee51;
LAB_0099ee5a:
      if (*(char *)((int)param_1 + 0x6a) == '\0') goto LAB_0099ee9b;
      FUN_0099ec3d(5,param_1[8],0,0,0);
      FUN_009a3e6f(*param_1,param_1[1]);
      FUN_0099ec3d(6,param_1[8],0,0,0);
      param_1[1] = 0;
    }
    param_1[3] = 6;
  }
  else {
LAB_0099ee9b:
    param_1[3] = 1;
  }
  return 0;
}

