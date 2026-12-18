// rea decompile_all
// name: FUN_00c26c80
// address: 0xc26c80
// body: available
// range: 0xc26c80-0xc26cb4 inclusive
// range: 0xc26cc0-0xc26d7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c26c80(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_30 = param_1;
  iVar1 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  iVar2 = 0;
  do {
    *(undefined1 *)((int)&local_50 + iVar1) = *(undefined1 *)((int)&local_30 + iVar2);
    *(undefined1 *)((int)&local_50 + iVar1 + 1) = *(undefined1 *)((int)&local_40 + iVar2);
    iVar1 = iVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (iVar1 < 0x10);
  local_20 = local_50;
  local_14 = local_44;
  local_1c = local_4c;
  iVar1 = 0;
  local_18 = local_48;
  iVar2 = 0;
  do {
    *(undefined2 *)((int)&local_30 + iVar1 * 2) = *(undefined2 *)((int)&local_20 + iVar2);
    *(undefined2 *)((int)&local_30 + iVar1 * 2 + 2) = *(undefined2 *)((int)&local_40 + iVar2);
    iVar1 = iVar1 + 2;
    iVar2 = iVar2 + 2;
  } while (iVar1 < 8);
  *param_2 = (float)(local_30 + -0x80) * 0.00859375;
  param_2[1] = (float)(local_2c + -0x80) * 0.00859375;
  param_2[2] = (float)(local_28 + -0x80) * 0.00859375;
  param_2[3] = (float)(local_24 + -0x80) * 0.00859375;
  return;
}

