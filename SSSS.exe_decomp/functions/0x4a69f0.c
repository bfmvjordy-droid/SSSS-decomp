// rea decompile_all
// name: FUN_004a69f0
// address: 0x4a69f0
// body: available
// range: 0x4a69f0-0x4a6a8b inclusive
// range: 0x4a6a90-0x4a6afa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a69f0(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_134;
  char local_130 [292];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = DAT_01ed6da0 ^ (uint)(auStack_8 + 4);
  pcVar1 = param_1;
  if (param_1 != param_2) {
    while (pcVar1 = pcVar1 + 0x120, pcVar1 != param_2) {
      pcVar4 = pcVar1;
      pcVar5 = local_130;
      for (iVar3 = 0x48; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar5 = pcVar5 + 4;
      }
      iVar3 = _stricmp(local_130,param_1);
      local_134 = pcVar1;
      pcVar4 = pcVar1;
      if (iVar3 < 0) {
        while (param_1 != pcVar4) {
          pcVar2 = pcVar4 + -0x120;
          pcVar5 = pcVar2;
          pcVar6 = pcVar4;
          for (iVar3 = 0x48; pcVar4 = pcVar2, iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            pcVar6 = pcVar6 + 4;
          }
        }
        local_134 = param_1;
      }
      else {
        while( true ) {
          pcVar4 = local_134 + -0x120;
          iVar3 = _stricmp(local_130,pcVar4);
          if (-1 < iVar3) break;
          pcVar5 = pcVar4;
          for (iVar3 = 0x48; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)local_134 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            local_134 = local_134 + 4;
          }
          local_134 = pcVar4;
        }
      }
      pcVar4 = local_130;
      for (iVar3 = 0x48; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)local_134 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        local_134 = local_134 + 4;
      }
    }
  }
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

