// rea decompile_all
// name: FUN_0066f620
// address: 0x66f620
// body: available
// range: 0x66f620-0x66f6a8 inclusive
// range: 0x66f6b0-0x66f6f8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0066f620(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_00663260();
  iVar1 = FUN_0065cbc0();
  if (iVar1 != 1) {
    if (*(int *)(in_ECX + 8) == 0x15) {
      FUN_0066e7f0();
      if (*(int *)(in_ECX + 8) == 0x15) {
        if (*(int *)(in_ECX + 0x248) == 3) {
          *(undefined4 *)(in_ECX + 8) = 0x16;
        }
        else {
          *(undefined4 *)(in_ECX + 8) = 0x17;
          FUN_00677f30();
          FUN_00677110();
        }
      }
    }
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 8);
    if (*(int *)(in_ECX + 0x248) == 0) {
      FUN_0066e7f0();
      if (*(int *)(in_ECX + 0x248) == 0) {
        FUN_0066f230();
        FUN_0066ec20();
        *(undefined4 *)(in_ECX + 0x1e4) = 0xffffffff;
        do {
          iVar1 = (*(code *)(&PTR_FUN_01aed208)[*(int *)(in_ECX + 0x20)])();
        } while (iVar1 == 0);
        iVar1 = *(int *)(in_ECX + 0x1e0);
        if ((iVar1 < 0) || (*(int *)(in_ECX + 0x1d8) <= iVar1)) {
          *(undefined4 *)(in_ECX + 0x1e8) = 0;
          return 1;
        }
        *(undefined4 *)(in_ECX + 0x1e8) = *(undefined4 *)(iVar1 * 0x6c + 0x30 + in_ECX);
        return 1;
      }
    }
  }
  return 0;
}

