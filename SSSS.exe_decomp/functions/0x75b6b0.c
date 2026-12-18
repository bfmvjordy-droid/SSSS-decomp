// rea decompile_all
// name: FUN_0075b6b0
// address: 0x75b6b0
// body: available
// range: 0x75b6b0-0x75b826 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075b6b0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_14;
  
  FUN_0045f130(10);
  iVar2 = FUN_0045eed0(&local_14);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x144);
    if (iVar2 == 0) {
      local_14 = FUN_0074a980(param_1);
      FUN_00757a40(&local_40,0,local_14);
      FUN_00429690(local_50);
      *(undefined4 *)(param_1 + 0x30) = local_40;
      *(undefined4 *)(param_1 + 0xb0) = local_40;
      *(undefined4 *)(param_1 + 0x34) = local_3c;
      *(undefined4 *)(param_1 + 0xb4) = local_3c;
      *(undefined4 *)(param_1 + 0x38) = local_38;
      *(undefined4 *)(param_1 + 0xb8) = local_38;
      *(undefined4 *)(param_1 + 0x3c) = local_34;
      *(undefined4 *)(param_1 + 0xbc) = local_34;
      local_30 = local_40;
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
      FUN_007596f0(&local_30,PTR_DAT_01ed7834,0);
      if (*(short *)(param_2 + 0xcc) != 0) {
        local_30 = local_40;
        local_28 = local_38;
        local_2c = *(undefined4 *)(local_14 + 4);
        local_24 = local_34;
        FUN_007596f0(&local_30,PTR_DAT_01ed7834,1);
      }
      *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
    }
    else if (iVar2 == 1) {
      sVar1 = FUN_0045f040();
      if (0x28 < sVar1) {
        FUN_00764a90();
        FUN_00763cf0(param_1);
        *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
        return 0;
      }
    }
    else if (iVar2 == 2) {
      *(undefined4 *)(param_1 + 0x144) = 3;
      return 1;
    }
  }
  return 0;
}

