// rea decompile_all
// name: FUN_0059fd60
// address: 0x59fd60
// body: available
// range: 0x59fd60-0x59fe75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0059fd60(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  char *local_40 [7];
  char *local_24 [7];
  int local_8;
  
  local_8 = in_ECX;
  FUN_0053fb90(param_1,"POS_card0_0");
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,"IMG_line0_0");
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x54))(param_1,"POS_card0_0");
  piVar2 = (int *)(in_ECX + 0x184);
  local_24[0] = "POS_sys_ca0L";
  local_24[1] = "POS_sys_ca1L";
  local_24[2] = "POS_sys_ca2L";
  local_24[3] = "POS_sys_ca0R0";
  local_24[4] = "POS_sys_ca0R1";
  local_24[5] = "POS_sys_ca1R";
  local_24[6] = "POS_sys_ca2R";
  local_40[0] = "SYS_word0L";
  local_40[1] = "SYS_word1L";
  local_40[2] = "SYS_word2L";
  local_40[3] = "SYS_word0R0";
  local_40[4] = "SYS_word0R1";
  local_40[5] = "SYS_word1R";
  local_40[6] = "SYS_word2R";
  iVar1 = 0;
  do {
    if (piVar2[-7] != 0) {
      (**(code **)(*(int *)piVar2[-7] + 0x5c))
                (param_1,*(undefined4 *)((int)local_40 + iVar1 + 0x1c));
      (**(code **)(*(int *)piVar2[-7] + 0x54))(param_1,"POS_card0_0");
    }
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 0x5c))(param_1,*(undefined4 *)((int)local_40 + iVar1));
      (**(code **)(*(int *)*piVar2 + 0x54))(param_1,*(undefined4 *)((int)local_40 + iVar1 + 0x1c));
    }
    iVar1 = iVar1 + 4;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x1c);
  *(undefined4 *)(local_8 + 0x160) = param_1;
  return;
}

