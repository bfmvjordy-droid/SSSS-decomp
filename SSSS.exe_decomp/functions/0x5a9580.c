// rea decompile_all
// name: FUN_005a9580
// address: 0x5a9580
// body: available
// range: 0x5a9580-0x5a9649 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a9580(undefined4 param_1,int param_2,int param_3)

{
  int in_ECX;
  char *local_20 [4];
  char *local_10;
  char *local_c;
  char *local_8;
  
  local_20[0] = "POS_rank0";
  local_20[1] = "POS_rank1";
  local_20[2] = "POS_rank2";
  local_20[3] = "POS_rank3";
  local_10 = "POS_rank4";
  local_c = "POS_rank5";
  local_8 = "POS_rank6";
  FUN_0053fb90(param_1,local_20[param_2]);
  if (*(int **)(in_ECX + 0x164) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))
              (param_1,(&PTR_s_POS_sys_ra0_0_01ae5d28)[(param_3 + param_2 * 4) * 2]);
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x54))(param_1,local_20[param_2]);
  }
  if (*(int **)(in_ECX + 0x168) != (int *)0x0) {
    param_3 = param_3 + param_2 * 4;
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))
              (param_1,(&PTR_s_SYS_rank0_0_01ae5d2c)[param_3 * 2]);
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x54))
              (param_1,(&PTR_s_POS_sys_ra0_0_01ae5d28)[param_3 * 2]);
  }
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  return;
}

