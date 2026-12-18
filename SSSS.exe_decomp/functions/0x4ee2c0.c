// rea decompile_all
// name: FUN_004ee2c0
// address: 0x4ee2c0
// body: available
// range: 0x4ee2c0-0x4ee2dc inclusive
// range: 0x4ee2e0-0x4ee30c inclusive
// range: 0x4ee310-0x4ee31c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ee2c0(int param_1)

{
  uint in_EAX;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *in_EDX;
  uint uVar5;
  int iVar6;
  
  uVar2 = in_EAX >> 2;
  uVar5 = 0;
  if (uVar2 != 0) {
    puVar1 = in_EDX;
    uVar3 = uVar2;
    do {
      *puVar1 = *puVar1 ^ *(uint *)((param_1 - (int)in_EDX) + (int)puVar1);
      puVar1 = puVar1 + 1;
      uVar3 = uVar3 - 1;
      uVar5 = uVar2;
    } while (uVar3 != 0);
  }
  iVar6 = in_EAX + uVar5 * -4;
  if (iVar6 != 0) {
    puVar1 = in_EDX + uVar5;
    if (iVar6 != 0) {
      iVar4 = (param_1 + uVar5 * 4) - (int)puVar1;
      do {
        *(byte *)puVar1 = (byte)*puVar1 ^ *(byte *)((int)puVar1 + iVar4);
        puVar1 = (uint *)((int)puVar1 + 1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}

