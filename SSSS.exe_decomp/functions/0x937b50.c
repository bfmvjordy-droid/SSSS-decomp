// rea decompile_all
// name: FUN_00937b50
// address: 0x937b50
// body: available
// range: 0x937b50-0x937d79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00937b50(int param_1)

{
  int iVar1;
  int *local_20;
  uint local_8;
  
  if (param_1 == 0) {
    local_20 = (int *)0x0;
  }
  else {
    iVar1 = FUN_00e6ded6(0x200,param_1,"CriManaFileReader",4);
    if (iVar1 == 0) {
      local_20 = (int *)0x0;
    }
    else {
      local_20 = (int *)FUN_00937d80();
    }
    if (local_20 == (int *)0x0) {
      local_20 = (int *)0x0;
    }
    else {
      local_20[1] = param_1;
      iVar1 = FUN_0099d4dd(local_20 + 3);
      if (iVar1 == 0) {
        FUN_0099c825(local_20[3],2);
        local_20[4] = -1;
        local_20[5] = -1;
        local_20[6] = 0;
        local_20[7] = 0;
        local_20[8] = 0;
        local_20[9] = 0;
        local_20[10] = 0;
        local_20[0xb] = 0;
        local_20[0x7e] = 0x7fffffff;
        local_20[0x7f] = 0;
        local_20[0xf] = 0;
        local_20[0x10] = 0;
        local_20[0x11] = 0;
        iVar1 = FUN_0091ee36(local_20 + 0x69,0x48);
        local_20[0x7b] = iVar1;
        local_20[0x68] = 0;
        iVar1 = FUN_0091ee36(local_20 + 0x12,0x48);
        local_20[0x24] = iVar1;
        local_20[0x25] = 0;
        local_20[0x26] = 0;
        local_20[0x27] = 0;
        memset(local_20 + 0x28,0,0x100);
        for (local_8 = 0; local_8 < 8; local_8 = local_8 + 1) {
          local_20[local_8 * 8 + 0x2e] = 0;
          local_20[local_8 * 8 + 0x2f] = 0;
          local_20[local_8 * 8 + 0x2e] = (int)(local_20 + local_8 * 8 + 0x28);
        }
      }
      else {
        if (local_20 != (int *)0x0) {
          (**(code **)(*local_20 + 0x24))(1);
        }
        local_20 = (int *)0x0;
      }
    }
  }
  return local_20;
}

