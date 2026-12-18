// rea decompile_all
// name: FUN_0040eb10
// address: 0x40eb10
// body: available
// range: 0x40eb10-0x40ebc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40eb9f to 0x40ebfd FUN_0040ebfd (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40ebc5 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0040eb10(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  uint uStack_3c;
  undefined **local_2c [4];
  char *local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  char *local_8;
  
  puStack_c = &LAB_00f22fd0;
  local_10 = ExceptionList;
  uStack_3c = DAT_01ed6da0 ^ (uint)(local_1c + 6);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  uVar5 = param_1 | 0xf;
  if (uVar5 == 0xffffffff) {
    uVar5 = param_1;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x14);
    uVar4 = uVar1 >> 1;
    if ((uVar5 / 3 < uVar4) && (uVar5 = uVar4 + uVar1, -uVar4 - 2 < uVar1)) {
      uVar5 = 0xfffffffe;
    }
  }
  local_8 = (char *)0x0;
  puVar2 = &uStack_3c;
  if ((uVar5 + 1 != 0) && (iVar3 = FUN_0040e980(uVar5 + 1), puVar2 = (uint *)local_14, iVar3 == 0))
  {
    local_1c[0] = (char *)0x0;
    std::exception::exception((exception *)local_2c,local_1c);
    local_2c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01ac1388);
  }
  local_14 = (undefined1 *)puVar2;
  local_8 = (char *)0xffffffff;
  FUN_0040ebfd();
  return;
}

