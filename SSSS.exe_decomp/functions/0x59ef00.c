// rea decompile_all
// name: FUN_0059ef00
// address: 0x59ef00
// body: available
// range: 0x59ef00-0x59f0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0059ef00(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  char *local_10 [3];
  
  uVar1 = param_1;
  FUN_0053fb90(param_1,"POS_title");
  local_10[0] = "PLT_titleL";
  local_10[1] = "PLT_titleC";
  local_10[2] = "PLT_titleR";
  param_1 = 0;
  piVar2 = (int *)(in_ECX + 0x164);
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 0x5c))(uVar1,local_10[param_1]);
      (**(code **)(*(int *)*piVar2 + 0x54))(uVar1,"POS_title");
    }
    param_1 = param_1 + 1;
    piVar2 = piVar2 + 1;
  } while (param_1 < 3);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(uVar1,"CSR_title_dec");
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x54))(uVar1,"POS_title");
  local_10[0] = "CSR_co_titleL";
  local_10[1] = "CSR_co_titleC";
  local_10[2] = "CSR_co_titleR";
  param_1 = 0;
  piVar2 = (int *)(in_ECX + 0x174);
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 0x5c))(uVar1,local_10[param_1]);
      (**(code **)(*(int *)*piVar2 + 0x54))(uVar1,"CSR_title_dec");
    }
    param_1 = param_1 + 1;
    piVar2 = piVar2 + 1;
  } while (param_1 < 3);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))(uVar1,"POS_sys_ti0");
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x54))(uVar1,"POS_title");
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x5c))(uVar1,"SYS_title0");
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x54))(uVar1,"POS_sys_ti0");
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x5c))(uVar1,"POS_sys_ti1");
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x54))(uVar1,"POS_title");
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x5c))(uVar1,"SYS_title1");
  (**(code **)(**(int **)(in_ECX + 400) + 0x5c))(uVar1,"SYS_title2");
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x5c))(uVar1,"SPA_title0");
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  return;
}

