// rea decompile_all
// name: FUN_00abc3d0
// address: 0xabc3d0
// body: available
// range: 0xabc3d0-0xabc4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00abc3d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_45;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  FUN_00e737c0(param_2,"namedVariants");
  FUN_00e737c0(param_1,"namedVariants");
  pcVar2 = (char *)FUN_00e73800(&local_45);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)FUN_00e73800(&local_45);
    if (*pcVar2 != '\0') {
      piVar3 = (int *)FUN_00e73960(0);
      local_44 = piVar3;
      local_40 = (int *)FUN_00e73960(0);
      iVar7 = 0;
      if (0 < piVar3[1]) {
        do {
          iVar4 = FUN_00e73a10(local_18);
          uVar1 = *(undefined4 *)(iVar4 + 4);
          iVar5 = FUN_009bd910();
          iVar4 = *local_40;
          iVar6 = FUN_00e73a10(local_10);
          local_3c = *(undefined4 *)(iVar6 + 4);
          iVar6 = FUN_009bd910();
          local_28 = iVar6 * iVar7 + *local_44;
          local_24 = local_3c;
          local_20 = iVar5 * iVar7 + iVar4;
          local_1c = uVar1;
          FUN_00abc340(&local_20,&local_28,param_3);
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_44[1]);
      }
    }
  }
  return;
}

