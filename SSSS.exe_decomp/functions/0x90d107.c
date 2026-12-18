// rea decompile_all
// name: FUN_0090d107
// address: 0x90d107
// body: available
// range: 0x90d107-0x90d214 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0090d107(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int *param_8,int *param_9,int param_10,int *param_11)

{
  int iVar1;
  int iVar2;
  int *in_EDX;
  int *piVar3;
  int iVar4;
  int local_30 [8];
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_3;
  *param_8 = 0;
  *param_9 = 0;
  local_8 = param_4;
  if (0 < param_6) {
    piVar3 = local_30;
    for (iVar1 = param_6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *in_EDX;
      in_EDX = in_EDX + 1;
      piVar3 = piVar3 + 1;
    }
  }
  param_4 = param_5;
  param_3 = param_7;
  param_5 = 0;
  param_7 = 0;
  while( true ) {
    iVar1 = FUN_0092221d(param_1,param_2,iVar4,local_8,param_4,local_30,param_3,&local_10,&local_c);
    if ((iVar1 != 0) && (iVar1 != 1)) {
      FUN_0091ebd3(0,"E2009051801:Decoding error occurred. (%d)",iVar1);
      return iVar1;
    }
    if ((local_10 < 1) && (local_c < 1)) break;
    if (0 < param_10) {
      iVar1 = param_10;
      if (local_c <= param_10) {
        iVar1 = local_c;
      }
      param_10 = param_10 - iVar1;
      *param_11 = *param_11 + iVar1;
      local_c = local_c - iVar1;
    }
    param_5 = param_5 + local_10;
    param_7 = param_7 + local_c;
    if (local_10 < iVar4) {
      iVar4 = iVar4 - local_10;
      param_2 = param_2 + local_10;
    }
    else {
      local_10 = local_10 - iVar4;
      iVar4 = param_4 - local_10;
      param_2 = local_10 + local_8;
      param_4 = 0;
      local_8 = 0;
    }
    param_3 = param_3 - local_c;
    iVar1 = 0;
    if (0 < param_6) {
      iVar2 = local_c * 4;
      do {
        local_30[iVar1] = local_30[iVar1] + iVar2;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_6);
    }
  }
  *param_8 = param_5;
  *param_9 = param_7;
  return iVar1;
}

