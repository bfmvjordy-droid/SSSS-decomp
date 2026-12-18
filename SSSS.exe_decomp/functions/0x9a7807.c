// rea decompile_all
// name: FUN_009a7807
// address: 0x9a7807
// body: available
// range: 0x9a7807-0x9a78bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_009a7807(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_EBX;
  code **ppcVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 auStack_7c [7];
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  code *local_3c;
  code *local_34;
  undefined4 local_30;
  
  if (*(int *)(unaff_EBX + 100) == 0) {
    bVar4 = true;
  }
  else {
    iVar1 = FUN_00928174();
    *(int *)(unaff_EBX + 0x80) = iVar1;
    bVar4 = false;
    if (iVar1 != 0) {
      uStack_54 = 0x9a7848;
      memset(&local_3c,0,0x38);
      uStack_54 = *(undefined4 *)(unaff_EBX + 0x68);
      local_30 = *(undefined4 *)(unaff_EBX + 0x80);
      iStack_5c = unaff_EBX + 0xd0;
      uStack_58 = 0x20;
      local_3c = FUN_009a777a;
      local_34 = FUN_009a7789;
      uStack_60 = 0x9a787d;
      FUN_0091f178();
      ppcVar2 = &local_3c;
      puVar3 = auStack_7c;
      for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *ppcVar2;
        ppcVar2 = ppcVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = FUN_0091f4ac(param_1,param_2);
      bVar4 = iVar1 != 0;
      *(int *)(unaff_EBX + 0xcc) = iVar1;
    }
  }
  return bVar4;
}

