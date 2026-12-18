// rea decompile_all
// name: FUN_00418f50
// address: 0x418f50
// body: available
// range: 0x418f50-0x418ffc inclusive
// range: 0x419000-0x41904a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00418f50(void)

{
  int *piVar1;
  int in_ECX;
  int extraout_ECX;
  uint uVar2;
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [5];
  byte local_35;
  int local_34;
  uint local_30;
  undefined1 local_2c [20];
  uint uStack_18;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_3c;
  if (*(int *)(*(int *)(in_ECX + 0x14) + 0x20) == 0) {
    __security_check_cookie(local_c ^ (uint)auStack_3c);
    return;
  }
  local_34 = in_ECX;
  local_35 = FUN_0048e0c0();
  if (*(int *)(extraout_ECX + 0x10) == 1) {
    (**(code **)(**(int **)(extraout_ECX + 0x20) + 0x44))(*(int **)(extraout_ECX + 0x20),0,local_2c)
    ;
    __security_check_cookie(uStack_18 ^ (uint)(auStack_3c + -0xc));
    return;
  }
  if (*(int *)(extraout_ECX + 0x10) == 6) {
    piVar1 = *(int **)(extraout_ECX + 0x20);
    uVar2 = 0;
    if (*(int *)(extraout_ECX + 0xc) != 0) {
      local_30 = (uint)local_35;
      do {
        (**(code **)(*piVar1 + 0x44))(piVar1,uVar2,local_2c);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(*(int *)(local_34 + 0x14) + 0xc));
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_3c);
  return;
}

