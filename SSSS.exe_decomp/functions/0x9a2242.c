// rea decompile_all
// name: FUN_009a2242
// address: 0x9a2242
// body: available
// range: 0x9a2242-0x9a2313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009a2242(undefined4 param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *local_1c;
  int local_18;
  int local_14;
  size_t local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar3 = 0;
  }
  else {
    local_10 = strlen(param_2);
    FUN_009a1f3d(param_1,&local_1c,0);
    while( true ) {
      local_c = -local_14;
      iVar3 = 0;
      if (param_2[local_8] == '/') {
        local_8 = local_8 + 1;
      }
      cVar2 = param_2[local_8];
      if (cVar2 == '/') break;
      do {
        if (cVar2 == '\0') break;
        iVar3 = iVar3 + 1;
        cVar2 = (param_2 + local_8)[iVar3];
      } while (cVar2 != '/');
      iVar1 = local_c;
      if (iVar3 == 0) break;
      do {
        local_c = iVar1;
        if (local_c < 1) goto LAB_009a230c;
        FUN_009a1f3d(param_1,&local_1c,local_c);
        strlen(local_1c);
        iVar4 = FUN_009a1277(iVar3);
        iVar1 = local_18;
      } while (iVar4 != 0);
      if (-1 < local_14) {
        return local_c;
      }
      local_8 = local_8 + iVar3;
      if (local_10 <= local_8) {
        return local_c;
      }
    }
LAB_009a230c:
    iVar3 = -1;
  }
  return iVar3;
}

