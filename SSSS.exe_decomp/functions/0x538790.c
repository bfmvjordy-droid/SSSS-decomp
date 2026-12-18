// rea decompile_all
// name: FUN_00538790
// address: 0x538790
// body: available
// range: 0x538790-0x53885c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00538790(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  iVar1 = FUN_005336f0();
  if (*(int *)(in_ECX + 4) == 0) {
    FUN_0052af10();
    FUN_0052bf90(4,0,0);
    iVar1 = 0;
    FUN_0052c0c0(5,0x3f800000,0xbf800000,0xbf800000,0);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  }
  else if (*(int *)(in_ECX + 4) == 1) {
    iVar2 = FUN_0052aab0();
    if (iVar2 != 0) {
      uVar3 = FUN_0052c790(8,0);
      return uVar3;
    }
    iVar2 = FUN_00529830();
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar4 = FUN_0052b220(0);
      uVar3 = FUN_0052c790(uVar4,uVar3);
      return uVar3;
    }
    FUN_0052bf90(5,0,0);
  }
  iVar2 = iVar1;
  if (iVar1 == 0) {
    uVar3 = FUN_00539d30(0x1c);
    iVar2 = FUN_0052b720(uVar3);
  }
  iVar2 = FUN_005278a0(iVar2);
  if (iVar2 == 0) {
    if (iVar1 != 0) {
      FUN_005337e0();
    }
    FUN_005337a0(1);
  }
  return 0;
}

