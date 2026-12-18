// rea decompile_all
// name: FUN_00936fe0
// address: 0x936fe0
// body: available
// range: 0x936fe0-0x9370f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00936fe0(undefined8 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined8 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x160) == 0 && *(int *)(in_ECX + 0x164) == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    *param_2 = 1000;
    param_2[1] = 0;
  }
  else if (*(int *)(in_ECX + 0x15c) == 1) {
    *(undefined4 *)param_1 = *(undefined4 *)(in_ECX + 0x1a8);
    *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)(in_ECX + 0x1ac);
    *param_2 = *(undefined4 *)(in_ECX + 0x1b0);
    param_2[1] = *(undefined4 *)(in_ECX + 0x1b4);
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_10 = 1;
    FUN_0090c4b4(*(undefined4 *)(in_ECX + 0x144),&local_c,&local_10);
    FUN_00937100(local_c,local_8,local_10,param_1,param_2);
    uVar1 = __aulldiv(*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4),
                      *(int *)(in_ECX + 0x17c),*(int *)(in_ECX + 0x17c) >> 0x1f);
    uVar1 = __allmul(uVar1,*(int *)(in_ECX + 0x178),*(int *)(in_ECX + 0x178) >> 0x1f);
    *param_1 = uVar1;
  }
  return;
}

