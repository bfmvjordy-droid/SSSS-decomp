// rea decompile_all
// name: FUN_00601750
// address: 0x601750
// body: available
// range: 0x601750-0x601813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00601750(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00536180(&local_8);
  uVar2 = FUN_005361a0(local_c);
  cVar1 = FUN_005369b0(uVar2);
  do {
    if (cVar1 == '\0') {
      return;
    }
    thunk_FUN_005354e0();
    iVar3 = FUN_005f5d90();
    if (iVar3 == -1) {
LAB_006017c2:
      FUN_00535520();
    }
    else {
      iVar3 = FUN_005f5d90();
      if (iVar3 != 0) {
        if ((iVar3 == 1) && (cVar1 = FUN_005fb8b0(), cVar1 == '\0')) {
          FUN_005f5d70(0);
          uVar2 = 0xffffffff;
          goto LAB_006017bd;
        }
        goto LAB_006017c2;
      }
      cVar1 = FUN_00601720();
      if (cVar1 != '\0') {
        uVar2 = 1;
LAB_006017bd:
        FUN_005f5d80(uVar2);
        goto LAB_006017c2;
      }
      FUN_005ff3b0();
      puVar4 = (undefined4 *)FUN_005fd8b0(local_10,local_8);
      local_8 = *puVar4;
    }
    uVar2 = FUN_005361a0(local_c);
    cVar1 = FUN_005369b0(uVar2);
  } while( true );
}

