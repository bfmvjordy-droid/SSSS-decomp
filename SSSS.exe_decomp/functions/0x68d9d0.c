// rea decompile_all
// name: FUN_0068d9d0
// address: 0x68d9d0
// body: available
// range: 0x68d9d0-0x68d9fc inclusive
// range: 0x68da00-0x68da70 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068d9d0(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_0068e140();
    uVar5 = 0;
    if (*(int *)(in_ECX + 0xc) != -1) {
      do {
        if (*(int *)(*(int *)(in_ECX + 0x10) + uVar5 * 4) != 0) {
          uVar1 = FUN_0068e2a0(0,uVar5);
          uVar4 = 0;
          if (uVar1 != 0) {
            do {
              uVar6 = 0;
              uVar2 = FUN_0068e2e0(0,uVar5,uVar4);
              uVar3 = FUN_0068e2c0(0,uVar5,uVar4);
              FUN_0068e360(0,uVar5,uVar3,uVar2,uVar6);
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar1);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(int *)(in_ECX + 0xc) + 1U);
    }
    FUN_0068e140();
  }
  return;
}

