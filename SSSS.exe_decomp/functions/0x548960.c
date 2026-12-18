// rea decompile_all
// name: FUN_00548960
// address: 0x548960
// body: available
// range: 0x548960-0x548ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00548960(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((param_1 & 4) == 0) {
    if ((param_1 & 8) != 0) {
      iVar1 = FUN_005769b0(param_2);
      goto LAB_00548992;
    }
  }
  else {
    iVar1 = FUN_00576930(param_2);
LAB_00548992:
    if (iVar1 != 0) {
      FUN_005476a0(param_2);
      iVar1 = FUN_007e1f90();
      if (iVar1 != 0) {
        FUN_007e3510(0,0,0,0,0,0,0);
      }
    }
  }
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) goto LAB_00548a0c;
    iVar1 = FUN_005768b0(param_2);
  }
  else {
    iVar1 = FUN_00576830(param_2);
  }
  if (iVar1 != 0) {
    FUN_005476a0(param_2);
    iVar1 = FUN_007e1f90();
    if (iVar1 != 0) {
      FUN_007e3510(0,0,0,0,0,0,0);
    }
  }
LAB_00548a0c:
  if ((param_1 & 0x40) != 0) {
    iVar1 = FUN_00576a30(param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_007e1f90();
      if (iVar1 != 0) {
        FUN_007e3510(0,0x14,0,0,0,0,0);
      }
    }
  }
  if ((char)param_1 < '\0') {
    iVar1 = FUN_00576af0(param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_007e1f90();
      if (iVar1 != 0) {
        FUN_007e3510(0,0x14,0,0,0,0,0);
      }
    }
  }
  if ((param_1 & 0x100) != 0) {
    iVar1 = FUN_00576120(param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_007e1f90();
      if (iVar1 != 0) {
        FUN_007e3510(0,0x14,0,0,0,0,0);
      }
    }
  }
  if ((param_1 & 0x200) != 0) {
    iVar1 = FUN_005761c0(param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_007e1f90();
      if (iVar1 != 0) {
        FUN_007e3510(0,0x14,0,0,0,0,0);
      }
    }
  }
  return;
}

