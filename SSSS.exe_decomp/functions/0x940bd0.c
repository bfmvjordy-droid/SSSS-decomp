// rea decompile_all
// name: FUN_00940bd0
// address: 0x940bd0
// body: available
// range: 0x940bd0-0x940c72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00940bd0(uint param_1)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  int local_8;
  
  if ((in_EAX != 0) && (*(int *)(in_EAX + 0xc) != 0)) {
    if (*(uint *)(in_EAX + 0x10) < param_1) {
      FUN_0093b760();
    }
    if (*(int *)(unaff_EBX + 8) != 1) {
      iVar1 = FUN_0093c520();
      if ((iVar1 == 5) || (iVar1 == 4)) {
        uVar2 = FUN_00e7047f(*(undefined4 *)(in_EAX + 0x20),1);
        uVar2 = uVar2 / *(uint *)(unaff_EBX + 0x115c);
        if (1 < param_1) {
          puVar4 = (undefined4 *)(in_EAX + 0x24);
          local_8 = param_1 - 1;
          do {
            uVar3 = FUN_00e7047f(*puVar4,1);
            uVar3 = uVar3 / *(uint *)(unaff_EBX + 0x115c);
            if (uVar3 < uVar2) {
              uVar2 = uVar3;
            }
            puVar4 = puVar4 + 1;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
        return uVar2;
      }
    }
  }
  return 0;
}

