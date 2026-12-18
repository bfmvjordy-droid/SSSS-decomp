// rea decompile_all
// name: FUN_00ab7290
// address: 0xab7290
// body: available
// range: 0xab7290-0xab7391 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab7290(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 local_38 [32];
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  FUN_00e737c0(param_2,"atoms");
  FUN_00e739f0(param_1);
  if (DAT_01ecd7d4 == -1) {
    DAT_01ecd7d4 = FUN_00ab5950();
  }
  FUN_00e737c0(local_38,"pivotInB");
  FUN_00e737c0(local_38,"pivotInA");
  FUN_00e73920(0);
  FUN_00e73920(0);
  puVar3 = local_18;
  FUN_00e739a0(local_10,"pivots");
  uVar1 = FUN_00e73a10(puVar3);
  FUN_00ab5b40(uVar1);
  FUN_00e737c0(local_38,"springLength");
  puVar2 = (undefined4 *)FUN_00e73870(0);
  uVar1 = *puVar2;
  puVar3 = local_10;
  FUN_00e739a0(local_18,"spring");
  FUN_00e73a10(puVar3);
  FUN_00ab5d20(uVar1);
  return;
}

