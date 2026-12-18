// rea decompile_all
// name: FUN_004a5100
// address: 0x4a5100
// body: available
// range: 0x4a5100-0x4a5224 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a513d to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a5100(uint param_1)

{
  uint uVar1;
  uint *in_ECX;
  int iVar2;
  uint uVar3;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f24810;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x4444444 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("vector<T> too long");
  }
  if ((uint)((int)(in_ECX[2] - *in_ECX) / 0x3c) < param_1) {
    if (param_1 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_004a5aa0();
    }
    local_8 = 0;
    FUN_004a64e0(in_ECX[1],local_18,param_1);
    local_8 = 0xffffffff;
    uVar1 = in_ECX[1];
    uVar3 = *in_ECX;
    iVar2 = uVar1 - uVar3;
    if (uVar3 != 0) {
      for (; uVar3 != uVar1; uVar3 = uVar3 + 0x3c) {
        FUN_004a4660();
      }
      uVar1 = *in_ECX;
      if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
        FUN_00402b90(uVar1);
      }
      else {
        FUN_00402af0(uVar1);
      }
    }
    in_ECX[2] = local_18 + param_1 * 0x3c;
    in_ECX[1] = local_18 + (iVar2 / 0x3c) * 0x3c;
    *in_ECX = local_18;
  }
  ExceptionList = local_10;
  return;
}

