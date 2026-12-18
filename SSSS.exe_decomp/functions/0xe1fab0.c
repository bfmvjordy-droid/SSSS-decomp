// rea decompile_all
// name: FUN_00e1fab0
// address: 0xe1fab0
// body: available
// range: 0xe1fab0-0xe1fb78 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1fab0(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int *in_ECX;
  undefined4 unaff_EDI;
  undefined4 uStack_80;
  byte local_78 [4];
  int local_74;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_30;
  int iStack_28;
  undefined4 local_20;
  
  bVar1 = *(byte *)(*(int *)(param_2 + 0x1c) + 0x20);
  local_78[0] = 0;
  if (bVar1 != 0) {
    local_74 = 0;
    do {
      local_60 = 0x3f800000;
      local_30 = 0;
      local_20 = 0;
      local_5c = 0xffffffff;
      local_50 = 0xffffffff;
      (**(code **)(*in_ECX + 0x3c))(*(int *)(param_2 + 0x4c) + local_74,local_70);
      if (iStack_28 == 0) {
        (**(code **)(*in_ECX + 0x44))(param_2,uStack_80,param_3);
      }
      else {
        (**(code **)(*in_ECX + 0x40))(param_2,uStack_80,local_78);
      }
      (**(code **)(*in_ECX + 0x30))(param_2,unaff_EDI,param_3);
      local_74 = local_74 + 0xe0;
      local_78[0] = local_78[0] + 1;
      param_3 = param_3 + 0x60;
    } while (local_78[0] < bVar1);
  }
  return;
}

