// rea decompile_all
// name: FUN_00791200
// address: 0x791200
// body: available
// range: 0x791200-0x791349 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00791200(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_18;
  int local_14;
  
  iVar1 = FUN_00790ea0();
  local_14 = iVar1;
  local_18 = FUN_00790eb0();
  if ((iVar1 != 0) && (local_18 != 0)) {
    *(undefined4 *)(in_ECX + 0x10) = param_3;
    FUN_00790e70();
    FUN_0078e870(param_1,0x3f800000,0xbf800000,0xbf800000,1);
    FUN_007910d0(param_2);
    puVar2 = (undefined4 *)FUN_00513960();
    local_40 = *puVar2;
    local_3c = puVar2[1];
    local_38 = puVar2[2];
    local_34 = puVar2[3];
    puVar2 = (undefined4 *)FUN_00519bb0();
    local_30 = *puVar2;
    local_2c = puVar2[1];
    local_28 = puVar2[2];
    local_24 = puVar2[3];
    iVar1 = FUN_00607c90();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_00790f00();
      local_40 = *puVar2;
      local_3c = puVar2[1];
      local_38 = puVar2[2];
      local_34 = puVar2[3];
      puVar2 = (undefined4 *)FUN_0051beb0();
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      iVar1 = FUN_0051c750(*(undefined4 *)(in_ECX + 0x14));
      if (iVar1 != 0) {
        FUN_00602850(1);
      }
    }
    FUN_0078d710(&local_40,&local_40,&local_30,&local_30);
    FUN_0078d710(&local_40,&local_40,&local_30,&local_30);
  }
  return;
}

