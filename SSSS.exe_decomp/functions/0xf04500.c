// rea decompile_all
// name: FUN_00f04500
// address: 0xf04500
// body: available
// range: 0xf04500-0xf045d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_00f04500(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,int *param_6,undefined4 param_7)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char local_8;
  char local_7;
  char local_6;
  undefined1 local_5;
  int local_4;
  
  *param_1 = '\x01';
  pcVar3 = (char *)FUN_00f04400(&local_6,param_2,param_4,param_5,param_7);
  iVar1 = param_6[1];
  iVar4 = 0;
  *param_1 = *pcVar3 != '\0';
  if (0 < iVar1) {
    local_4 = 0;
    do {
      iVar5 = 0;
      local_8 = '\0';
      local_7 = '\0';
      local_6 = '\0';
      if (0 < iVar1) {
        iVar6 = 0;
        do {
          if (iVar5 != iVar4) {
            FUN_00f04320(&local_5,local_4 + *param_6,iVar6 + *param_6,&local_8,&local_7,&local_6);
          }
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 0x20;
        } while (iVar5 < iVar1);
      }
      if ((((*param_1 == '\0') || (local_8 == '\0')) || (local_7 == '\0')) || (local_6 == '\0')) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
      local_4 = local_4 + 0x20;
      iVar4 = iVar4 + 1;
      *param_1 = cVar2;
    } while (iVar4 < iVar1);
  }
  return param_1;
}

