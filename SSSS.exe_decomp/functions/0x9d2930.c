// rea decompile_all
// name: FUN_009d2930
// address: 0x9d2930
// body: available
// range: 0x9d2930-0x9d2b59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d2930(int *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_1[1] + -1;
  if (-1 < iVar2) {
    do {
      FUN_009bd090();
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  param_1[1] = 0;
  if ((param_1[2] & 0x3fffffffU) == 0) {
    FUN_009afc20(&PTR_vftable_01b05524,param_1,0x1c);
  }
  iVar2 = *param_1 + param_1[1] * 0x1c;
  if (iVar2 != 0) {
    FUN_009bcee0();
    *(undefined4 *)(iVar2 + 4) = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
  }
  iVar2 = param_1[1];
  iVar1 = *param_1;
  param_1[1] = iVar2 + 1;
  FUN_009bd0a0("System");
  (**(code **)(**(int **)(in_ECX + 4) + 0x20))(iVar1 + iVar2 * 0x1c + 4);
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_1,0x1c);
  }
  iVar2 = *param_1 + param_1[1] * 0x1c;
  if (iVar2 != 0) {
    FUN_009bcee0();
    *(undefined4 *)(iVar2 + 4) = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
  }
  iVar2 = param_1[1];
  iVar1 = *param_1;
  param_1[1] = iVar2 + 1;
  FUN_009bd0a0(&DAT_0186799c);
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x20))(iVar1 + iVar2 * 0x1c + 4);
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_1,0x1c);
  }
  iVar2 = *param_1 + param_1[1] * 0x1c;
  if (iVar2 != 0) {
    FUN_009bcee0();
    *(undefined4 *)(iVar2 + 4) = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
  }
  iVar2 = param_1[1];
  iVar1 = *param_1;
  param_1[1] = iVar2 + 1;
  FUN_009bd0a0("Debug");
  (**(code **)(*(int *)(in_ECX + 0x18) + 0x20))(iVar1 + iVar2 * 0x1c + 4);
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_1,0x1c);
  }
  iVar2 = *param_1 + param_1[1] * 0x1c;
  if (iVar2 != 0) {
    FUN_009bcee0();
    *(undefined4 *)(iVar2 + 4) = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
  }
  iVar2 = param_1[1];
  iVar1 = *param_1;
  param_1[1] = iVar2 + 1;
  FUN_009bd0a0("Solver");
  (**(code **)(*(int *)(in_ECX + 0x94) + 0x20))(iVar1 + iVar2 * 0x1c + 4);
  return;
}

