// rea decompile_all
// name: FUN_007b0950
// address: 0x7b0950
// body: available
// range: 0x7b0950-0x7b0a16 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b0950(undefined4 param_1,undefined2 param_2,undefined2 param_3,short param_4,
                 float param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_1c;
  undefined4 local_18;
  longlong local_10;
  
  FUN_007c2860();
  FUN_007c1ed0();
  iVar1 = FUN_007b9d20(param_1);
  if (iVar1 != 0) {
    FUN_00570020();
    local_18 = param_6;
    local_2a = param_2;
    local_2c = param_3;
    if (param_4 == 1) {
      local_10 = (longlong)ROUND(param_5);
      local_1c = (undefined4)local_10;
    }
    FUN_00775e30(&local_2c,0);
    FUN_00770df0(5);
    FUN_00519b60();
    uVar2 = FUN_00570080(0);
    FUN_0063a2b0(param_5);
    FUN_00435d60(0);
    FUN_004252a0(uVar2,0);
    FUN_00425370();
  }
  return;
}

