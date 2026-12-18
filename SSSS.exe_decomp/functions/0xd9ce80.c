// rea decompile_all
// name: FUN_00d9ce80
// address: 0xd9ce80
// body: available
// range: 0xd9ce80-0xd9cf91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d9ce80(int param_1,int *param_2)

{
  int *in_ECX;
  int iVar1;
  int local_58 [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_58[3] = in_ECX[5];
  local_58[2] = in_ECX[4];
  local_48 = in_ECX[6];
  local_44 = in_ECX[7];
  local_40 = in_ECX[8];
  local_3c = in_ECX[9];
  local_38 = in_ECX[10];
  local_34 = in_ECX[0xb];
  iVar1 = 0;
  if (param_1 != 0) {
    do {
      local_58[0] = iVar1 + 1;
      local_58[1] = (*(byte *)(*in_ECX + 3 + iVar1 * 4) & 0xfe) + iVar1;
      iVar1 = local_58[local_58[1] <= param_1];
      FUN_00aa7af0(local_58 + 2,*in_ECX + iVar1 * 4,&local_30);
      local_58[3] = local_2c;
      local_48 = local_28;
      local_44 = local_24;
      local_40 = local_20;
      local_3c = local_1c;
      local_38 = local_18;
      local_58[2] = local_30;
      local_34 = local_14;
    } while (iVar1 != param_1);
  }
  *param_2 = local_58[2];
  param_2[1] = local_58[3];
  param_2[2] = local_48;
  param_2[3] = local_44;
  param_2[4] = local_40;
  param_2[5] = local_3c;
  param_2[6] = local_38;
  param_2[7] = local_34;
  return;
}

