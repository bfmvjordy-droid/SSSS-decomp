// rea decompile_all
// name: FUN_0066abe0
// address: 0x66abe0
// body: available
// range: 0x66abe0-0x66ac3b inclusive
// range: 0x66ac40-0x66ac9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0066abe0(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  FUN_005ee3d0();
  uVar1 = FUN_005edaf0(*(undefined4 *)(in_ECX + 8),0);
  *(undefined4 *)(in_ECX + 0x28) = uVar1;
  FUN_00679230();
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0xc);
    iVar2 = FUN_0066a8b0();
    if ((iVar2 == 0) && (*(int *)(in_ECX + 0x24) < 3)) {
      iVar2 = FUN_0066a4c0();
      if (iVar2 != 0) {
        FUN_0066a680(7);
        return;
      }
      do {
        if (*(char *)(in_ECX + 0x15) != '\0') {
          *(char *)(in_ECX + 0x14) = *(char *)(in_ECX + 0x15);
          *(undefined2 *)(in_ECX + 0x15) = 0;
        }
        if (*(int *)(in_ECX + 0x18) != 0) {
          return;
        }
        switch(*(undefined1 *)(in_ECX + 0x14)) {
        case 1:
          FUN_0066a6e0();
          break;
        case 2:
          FUN_0066aab0();
          break;
        case 3:
          FUN_0066ab20();
          break;
        case 4:
          FUN_0066a790();
          break;
        case 5:
          FUN_0066a820();
          break;
        case 6:
          FUN_0066a880();
        }
      } while (*(char *)(in_ECX + 0x15) != '\0');
    }
  }
  return;
}

