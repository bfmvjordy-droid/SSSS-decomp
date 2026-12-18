// rea decompile_all
// name: FUN_00628780
// address: 0x628780
// body: available
// range: 0x628780-0x62882a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00628780(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_00622de0();
  if ((iVar1 == 0) || ((*(byte *)(in_ECX + 0x130) & 0x10) != 0)) {
    return 0;
  }
  iVar4 = 0;
  FUN_00622df0(0);
  iVar1 = FUN_00622d30();
  if (iVar1 == 0) {
    iVar1 = FUN_00620890();
    iVar5 = 0;
    if (0 < iVar1) {
      do {
        puVar2 = (undefined4 *)FUN_00622e60(iVar5);
        iVar3 = FUN_006272c0(*puVar2,iVar5);
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + iVar3;
      } while (iVar5 < iVar1);
      return iVar4;
    }
  }
  else {
    iVar1 = FUN_006208b0();
    iVar5 = 0;
    if (0 < iVar1) {
      do {
        puVar2 = (undefined4 *)FUN_00622e70(iVar5);
        iVar3 = FUN_00627390(*puVar2,iVar5);
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + iVar3;
      } while (iVar5 < iVar1);
    }
  }
  return iVar4;
}

