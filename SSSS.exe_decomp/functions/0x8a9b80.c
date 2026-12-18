// rea decompile_all
// name: FUN_008a9b80
// address: 0x8a9b80
// body: available
// range: 0x8a9b80-0x8a9bcc inclusive
// range: 0x8a9bd0-0x8a9c5e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a9b80(undefined4 *param_1,int param_2,undefined2 *param_3)

{
  char *pcVar1;
  undefined2 extraout_var;
  char *unaff_EBX;
  undefined2 *puVar2;
  undefined2 *local_18;
  int local_14;
  char *local_10;
  undefined2 local_c [3];
  char local_5;
  
  local_10 = (char *)*param_1;
  local_14 = 0;
  if (unaff_EBX <= local_10) goto LAB_008a9c53;
  local_5 = '\0';
  if (*local_10 == '[') {
    local_5 = ']';
LAB_008a9bb7:
    local_10 = local_10 + 1;
  }
  else if (*local_10 == '{') {
    local_5 = '}';
    goto LAB_008a9bb7;
  }
  if (local_10 < unaff_EBX) {
    local_18 = param_3;
    while (FUN_008a86c0(), pcVar1 = local_10, local_10 < unaff_EBX) {
      if (*local_10 == local_5) {
        *param_1 = local_10 + 1;
        return local_14;
      }
      if (param_3 == (undefined2 *)0x0) {
        puVar2 = local_c;
      }
      else {
        if (param_2 <= local_14) break;
        puVar2 = local_18;
      }
      FUN_008a98e0(&local_10);
      *puVar2 = extraout_var;
      if (pcVar1 == local_10) {
        local_14 = -1;
        break;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + 1;
      if (local_5 == '\0') break;
      if (unaff_EBX <= local_10) {
        *param_1 = local_10;
        return local_14;
      }
    }
  }
LAB_008a9c53:
  *param_1 = local_10;
  return local_14;
}

