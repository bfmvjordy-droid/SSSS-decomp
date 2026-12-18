// rea decompile_all
// name: FUN_00779ed0
// address: 0x779ed0
// body: available
// range: 0x779ed0-0x779ff0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00779ed0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_b0 [64];
  undefined1 local_70 [64];
  undefined1 local_30 [24];
  undefined4 local_18;
  
  FUN_00df1620();
  FUN_0060a7b0();
  FUN_0060fc80();
  uVar2 = FUN_00778b50();
  FUN_00779770(uVar2);
  iVar3 = FUN_00611090();
  if (iVar3 == 4) {
    puVar4 = (undefined4 *)FUN_0061a500();
    *param_3 = *puVar4;
    uVar2 = FUN_00778bc0(0);
    puVar4 = (undefined4 *)FUN_005e8610(local_30,uVar2);
    local_18 = puVar4[2];
    uVar2 = puVar4[1];
    uVar1 = puVar4[3];
    *param_1 = *puVar4;
    param_1[1] = uVar2;
    param_1[2] = local_18;
    param_1[3] = uVar1;
    uVar2 = FUN_00778bc0(1);
    puVar4 = (undefined4 *)FUN_005e8610(local_30,uVar2);
    local_18 = puVar4[2];
    uVar2 = puVar4[1];
    uVar1 = puVar4[3];
    *param_2 = *puVar4;
    param_2[1] = uVar2;
    param_2[2] = local_18;
    param_2[3] = uVar1;
    FUN_00413a50();
    FUN_00632a50(local_70,local_b0);
    FUN_00413510(local_70);
    FUN_00413510(local_70);
    return 1;
  }
  return 0;
}

