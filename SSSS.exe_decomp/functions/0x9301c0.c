// rea decompile_all
// name: FUN_009301c0
// address: 0x9301c0
// body: available
// range: 0x9301c0-0x9302d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009301c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  
  iVar1 = FUN_00e6ded6(0x58,param_1,"CriManaSystemTimer",4);
  if (iVar1 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_009302e0();
  }
  if (local_10 == 0) {
    local_10 = 0;
  }
  else {
    uVar2 = FUN_00941d80();
    *(undefined4 *)(local_10 + 0x14) = uVar2;
    uVar2 = FUN_00e6da91(param_1,*(undefined4 *)(local_10 + 0x14),"CriManaTimer",8);
    *(undefined4 *)(local_10 + 0x10) = uVar2;
    if (*(int *)(local_10 + 0x10) == 0) {
      local_10 = 0;
    }
    else {
      *(undefined4 *)(local_10 + 8) = 0;
      *(undefined4 *)(local_10 + 0xc) = 0;
      *(undefined4 *)(local_10 + 0x20) = 0;
      *(undefined4 *)(local_10 + 0x24) = 0;
      *(undefined4 *)(local_10 + 0x28) = 1;
      *(undefined4 *)(local_10 + 0x2c) = 0;
      *(undefined4 *)(local_10 + 4) = param_1;
      *(undefined4 *)(local_10 + 0x38) = 0;
      *(undefined4 *)(local_10 + 0x3c) = 0;
      *(undefined4 *)(local_10 + 0x40) = 1;
      *(undefined4 *)(local_10 + 0x44) = 0;
      *(undefined4 *)(local_10 + 0x48) = 0;
      *(undefined4 *)(local_10 + 0x4c) = 0;
      *(undefined4 *)(local_10 + 0x50) = 1;
      *(undefined4 *)(local_10 + 0x54) = 1;
    }
  }
  return local_10;
}

