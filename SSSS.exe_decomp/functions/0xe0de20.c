// rea decompile_all
// name: FUN_00e0de20
// address: 0xe0de20
// body: available
// range: 0xe0de20-0xe0dfa2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00e0de20(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int *param_5,
            char *param_6)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  if (*param_6 == '\x02') {
    pcVar4 = param_6 + 0x20;
  }
  else {
    if (*param_6 != '\x04') {
      *param_1 = 1;
      return param_1;
    }
    pcVar4 = param_6 + 0x30;
  }
  iVar2 = FUN_00e0d310(*(undefined4 *)((uint)(byte)param_6[1] * 0x40 + 0x1a08 + *param_5));
  if (iVar2 != param_3) {
switchD_00e0de89_default:
    *param_1 = 1;
    return param_1;
  }
  switch(param_3) {
  case 1:
  case 2:
  case 3:
  case 4:
    memcpy(param_6 + 0x18,(void *)(param_2 + 0x8c),(uint)(byte)param_6[0xe] * 0x40 - 0x18);
    param_6[2] = *(char *)(param_2 + 0x76);
    param_6[3] = *(char *)(param_2 + 0x77);
    break;
  case 5:
    memcpy(param_6 + 0x18,(void *)(param_2 + 0x8c),(uint)(byte)param_6[0xe] * 0x40 - 0x18);
    param_6[2] = *(char *)(param_2 + 0x76);
    param_6[3] = *(char *)(param_2 + 0x77);
    if ((pcVar4[0xb] & 0x20U) == 0) {
      puVar3 = (undefined4 *)FUN_00bf7b80(param_6,pcVar4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0x80000000;
      }
      FUN_00e0d820(param_1,param_4,param_5,puVar3);
      return param_1;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    memcpy(param_6 + 0x18,(void *)(param_2 + 0x8c),(uint)(byte)param_6[0xe] * 0x40 - 0x18);
    pcVar1 = pcVar4 + 4;
    if (pcVar1 != (char *)0x0) {
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar4[8] = '\0';
      pcVar4[9] = '\0';
      pcVar4[10] = '\0';
      pcVar4[0xb] = '\0';
      pcVar4[0xc] = '\0';
      pcVar4[0xd] = '\0';
      pcVar4[0xe] = '\0';
      pcVar4[0xf] = -0x80;
    }
    FUN_00e0d820(param_1,param_4,param_5,pcVar1);
    return param_1;
  default:
    goto switchD_00e0de89_default;
  }
  *param_1 = 0;
  return param_1;
}

