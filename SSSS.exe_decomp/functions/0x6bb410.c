// rea decompile_all
// name: FUN_006bb410
// address: 0x6bb410
// body: available
// range: 0x6bb410-0x6bb4a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006bb410(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  
  FUN_00722cc0(in_ECX + 0x504);
  uVar4 = 0;
  puVar5 = (undefined4 *)(in_ECX + 0xa28);
  do {
    iVar2 = FUN_005503b0();
    if (iVar2 != 0) {
      cVar1 = FUN_006bb330(uVar4);
      if (cVar1 != '\0') {
        *puVar5 = 2;
      }
    }
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 2;
  } while (uVar4 < 0xb3);
  FUN_007229a0(in_ECX + 0xa28);
  iVar2 = 0;
  do {
    uVar3 = FUN_006ba270(iVar2,in_ECX + 0xfc0 + iVar2);
    FUN_00726c90(uVar3);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  uVar3 = 1;
  FUN_007da600(1);
  FUN_007da630(uVar3);
  return;
}

