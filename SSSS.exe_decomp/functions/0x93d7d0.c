// rea decompile_all
// name: FUN_0093d7d0
// address: 0x93d7d0
// body: available
// range: 0x93d7d0-0x93d8e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0093d7d0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_8;
  
  uVar2 = 0;
  local_54 = 0;
  memset(&local_50,0,0x4c);
  *param_3 = 0;
  param_3[1] = 0xffffffff;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 1;
  param_3[0xb] = 0;
  param_3[0xc] = 0xffffffff;
  param_3[0xd] = 0;
  if (((*(int *)(param_1 + 0x1178) == 0) || (*(int *)(param_1 + 8) == 1)) ||
     ((*(int *)(param_1 + 4) != 5 && (*(int *)(param_1 + 4) != 4)))) {
    return 0;
  }
  iVar1 = FUN_00943140(*(int *)(param_1 + 0x1178),&local_54);
  if (iVar1 != 0) {
    param_3[8] = local_34;
    param_3[9] = local_30;
    param_3[10] = local_2c;
    param_3[2] = local_4c;
    param_3[0xb] = local_28;
    param_3[3] = local_48;
    param_3[0xc] = local_24;
    *param_3 = local_54;
    param_3[1] = local_50;
    param_3[6] = local_44;
    param_3[0xd] = *(undefined4 *)(param_1 + 0x10c8);
    param_3[4] = *(undefined4 *)(param_1 + 0x10b0);
    param_3[5] = *(undefined4 *)(param_1 + 0x10b4);
    param_3[0xe] = local_8;
    param_3[0xf] = *(undefined4 *)(param_1 + 0x10d0);
    if (local_50 != -1) {
      *(undefined4 *)(param_2 + 0x24) = local_54;
      *(int *)(param_2 + 0x28) = local_44 * local_48;
      *(int *)(param_2 + 0x2c) = local_44;
    }
    uVar2 = 1;
  }
  return uVar2;
}

