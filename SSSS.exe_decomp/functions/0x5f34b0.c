// rea decompile_all
// name: FUN_005f34b0
// address: 0x5f34b0
// body: available
// range: 0x5f34b0-0x5f361d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005f34b0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar1 = FUN_00607c90();
  if ((iVar1 != 0) && (local_14 = FUN_005141c0(), local_14 != 0)) {
    uVar4 = 4;
    FUN_00506da0(4);
    iVar1 = FUN_00506c10(uVar4);
    if (iVar1 != 0) {
      local_18 = iVar1;
      uVar4 = FUN_00515250();
      local_1c = FUN_00522450(iVar1,uVar4);
      if (0 < local_1c) {
        iVar1 = 0;
        do {
          uVar4 = FUN_00515250(iVar1);
          puVar2 = (undefined4 *)FUN_005223f0(local_18,uVar4);
          if ((puVar2 != (undefined4 *)0x0) && (puVar2[3] == 6)) break;
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_1c);
        if (puVar2 != (undefined4 *)0x0) {
          FUN_004134e0(*param_1,0,param_1[2],0);
          FUN_004134e0(*puVar2,0,puVar2[2],0);
          FUN_00413350(&local_30);
          FUN_0041c0c0();
          local_30 = *param_2;
          local_28 = param_2[2];
          local_24 = 0;
          local_2c = 0;
          FUN_0041c0c0();
          fVar3 = (float10)FUN_004239a0(&local_30);
          if ((float10)0.0 <= fVar3) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

