// rea decompile_all
// name: FUN_0090b4f0
// address: 0x90b4f0
// body: available
// range: 0x90b4f0-0x90b5ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0090b4f0(undefined4 *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_40 [8];
  int local_20 [4];
  int local_10;
  int *local_c;
  int local_8;
  
  iVar4 = param_2;
  if (7 < param_2) {
    iVar4 = 8;
  }
  if (0 < iVar4) {
    piVar5 = local_40;
    for (iVar2 = iVar4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *param_3;
      param_3 = param_3 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  local_8 = 0;
  iVar2 = (int)((param_4 + 0x7f >> 0x1f & 0x7fU) + param_4 + 0x7f) >> 7;
  (**(code **)(param_1[1] + 0x20))(*param_1);
  param_2 = 0;
  if (0 < iVar2) {
    do {
      local_10 = 0x80;
      if (param_4 < 0x80) {
        local_10 = param_4;
      }
      local_20[2] = 0;
      local_20[1] = 0;
      local_c = local_40;
      local_20[0] = iVar4;
      local_20[3] = iVar4;
      (**(code **)(param_1[1] + 0x10))(*param_1,local_20,local_20 + 3,1);
      if (local_10 < 1) break;
      iVar1 = 0;
      if (0 < iVar4) {
        iVar3 = local_10 * 4;
        do {
          local_40[iVar1] = local_40[iVar1] + iVar3;
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar4);
      }
      param_4 = param_4 - local_10;
      local_8 = local_8 + local_10;
      param_2 = param_2 + 1;
    } while (param_2 < iVar2);
  }
  *param_5 = local_8;
  return 1;
}

