// rea decompile_all
// name: FUN_007545d0
// address: 0x7545d0
// body: available
// range: 0x7545d0-0x754696 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007545d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  FUN_00503f80();
  puVar1 = (undefined4 *)thunk_FUN_004181e0();
  FUN_00745290();
  iVar2 = FUN_007444f0(*puVar1);
  iVar3 = FUN_007a9ba0();
  if (*(int *)(in_ECX + 0x18) != 2) {
    *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(iVar3 + 0x78) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(iVar3 + 0x7c) = *(undefined4 *)(in_ECX + 0x4c);
    *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(in_ECX + 0x50);
    *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(in_ECX + 0x58);
    *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(in_ECX + 0x5c);
    *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(in_ECX + 0x60);
    *(undefined4 *)(iVar3 + 0x94) = *(undefined4 *)(in_ECX + 100);
    return;
  }
  *(uint *)(iVar2 + 0x134) = *(uint *)(iVar2 + 0x134) | 4;
  FUN_00744a90(puVar1);
  *(undefined4 *)(in_ECX + 0x18) = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x80);
  puVar4 = (undefined4 *)(iVar3 + 0x50);
  for (iVar2 = 0x18; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00418190();
  return;
}

