// rea decompile_all
// name: FUN_007838e0
// address: 0x7838e0
// body: available
// range: 0x7838e0-0x783a66 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007838e0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined1 local_f0 [64];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_50;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  iVar1 = FUN_0052a530();
  if (iVar1 == 0) {
    iVar1 = FUN_00519bc0();
    if (iVar1 != 0) {
      iVar1 = FUN_00780c40();
      if (iVar1 == 0) {
        FUN_00519bc0();
        local_14 = FUN_00519b60();
        puVar2 = (undefined4 *)(in_ECX + 0x3d0);
        local_18 = 3;
        do {
          if (puVar2[-4] != -1) {
            local_1c = FUN_00783280(local_14,puVar2[-4]);
            FUN_00757c40();
            FUN_00429db0(local_f0,local_1c);
            local_b0 = *puVar2;
            local_ac = puVar2[1];
            local_90 = puVar2[-3];
            local_a4 = puVar2[3];
            local_a8 = puVar2[2];
            FUN_00413510(local_f0);
            local_9c = puVar2[5];
            local_a0 = puVar2[4];
            local_98 = puVar2[6];
            local_94 = puVar2[7];
            FUN_00413510(local_f0);
            FUN_00413350(&local_b0);
            local_70 = puVar2[9];
            local_94 = 0x3f800000;
            local_8c = puVar2[8];
            local_6c = FUN_00757c90();
            local_68 = 0x1d;
            local_50 = 0;
            local_30 = 0;
            local_2c = FUN_0077dac0();
            FUN_007784d0(&local_b0);
          }
          puVar2 = puVar2 + 0x10;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
  }
  return;
}

