// rea decompile_all
// name: FUN_00c5d3c0
// address: 0xc5d3c0
// body: available
// range: 0xc5d3c0-0xc5d4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c5d3c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  FUN_00c61670(param_1);
  *in_ECX = hkpMultiThreadedSimulation::vftable;
  in_ECX[0x14] = hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::vftable;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::vftable;
  in_ECX[0x17] = 0;
  puVar1 = in_ECX + 0x16;
  puVar2 = in_ECX + 0x18;
  *puVar2 = hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::vftable;
  in_ECX[0x19] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0x80000000;
  FUN_009b2a50(4000);
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0x80000000;
  FUN_009b2a50(4000);
  FUN_00c44f80();
  FUN_009b2a50(4000);
  FUN_009b2a50(4000);
  in_ECX[0x30] = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  FUN_00bea390(10000);
  in_ECX[0x15] = in_ECX;
  in_ECX[0x17] = in_ECX + 0x50;
  *(undefined4 **)(*(int *)(param_1 + 0x5c) + 0x24) = in_ECX + 0x14;
  *(undefined4 **)(*(int *)(param_1 + 0x5c) + 0x44) = puVar1;
  *(undefined4 **)(*(int *)(param_1 + 0x5c) + 0x28) = puVar1;
  *(undefined4 **)(*(int *)(param_1 + 0x5c) + 0x48) = puVar1;
  in_ECX[0x19] = in_ECX + 0x50;
  *(undefined4 **)(*(int *)(param_1 + 0x5c) + 0x2c) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x5c) + 100) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x5c) + 0x4c) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x5c) + 0x68) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x5c) + 0x6c) = puVar2;
  return;
}

