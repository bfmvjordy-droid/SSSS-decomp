// rea decompile_all
// name: FUN_008235e0
// address: 0x8235e0
// body: available
// range: 0x8235e0-0x8236c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_008235e0(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f1b591;
  local_10 = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00820420(param_2);
  local_8 = 0;
  FUN_00821930(&DAT_011d4720,0xffffffff);
  FUN_00821730(uVar3);
  iVar1 = *param_1;
  if (iVar1 < 1) {
    local_11 = '\0';
  }
  else {
    local_11 = *(char *)param_1[2];
  }
  if (1 < iVar1) {
    if (iVar1 < 1) {
      cVar2 = '\0';
    }
    else {
      cVar2 = *(char *)(param_1[2] + -1 + iVar1);
    }
    if (local_11 == cVar2) {
      pcVar4 = param_3;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      iVar5 = 0;
      if (0 < (int)pcVar4 - (int)(param_3 + 1)) {
        while (local_11 != param_3[iVar5]) {
          iVar5 = iVar5 + 1;
          if ((int)pcVar4 - (int)(param_3 + 1) <= iVar5) {
            ExceptionList = local_10;
            return param_1;
          }
        }
        FUN_00820950(2,iVar1 + -2);
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}

