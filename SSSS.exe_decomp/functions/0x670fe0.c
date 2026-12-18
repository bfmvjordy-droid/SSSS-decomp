// rea decompile_all
// name: FUN_00670fe0
// address: 0x670fe0
// body: available
// range: 0x670fe0-0x671124 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00670fe0(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  *(undefined4 *)(in_ECX + 8) = 0xe;
  FUN_00663260();
  FUN_00677f30();
  local_8 = FUN_00677230();
  cVar1 = *(char *)(in_ECX + 0x24);
  if (cVar1 == '\0') {
    *(undefined1 *)(in_ECX + 0x24) = 1;
  }
  else {
    if (cVar1 == '\x01') {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      puVar3 = (undefined4 *)FUN_00676f80(local_10);
      local_20 = *puVar3;
      local_1c = puVar3[1];
      local_18 = FUN_00676eb0();
      FUN_00661b60(&local_20);
      *(char *)(in_ECX + 0x24) = *(char *)(in_ECX + 0x24) + '\x01';
      return 1;
    }
    if (cVar1 == '\x02') {
      iVar2 = FUN_00661bc0();
      if (iVar2 == 0) {
        FUN_0066e6e0(2);
        return 0;
      }
      cVar1 = FUN_006685d0();
      if (cVar1 != '\0') {
        FUN_00663260();
        FUN_00661be0();
        FUN_0066e6e0(0xe);
        return 0;
      }
      iVar2 = FUN_00667a10();
      if (((iVar2 == 1) && (*(int *)(in_ECX + 0x1fc) != 0)) && (*(int *)(in_ECX + 0x200) != 0)) {
LAB_0067109c:
        FUN_00663260();
        FUN_00661be0();
        FUN_0066e6e0(5);
        return 0;
      }
      iVar2 = FUN_0066f1d0();
      if (iVar2 == 1) {
        iVar2 = FUN_0066f170();
        if (iVar2 == 1) goto LAB_0067109c;
      }
    }
  }
  return 1;
}

