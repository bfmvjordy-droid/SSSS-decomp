// rea decompile_all
// name: FUN_0049b5a0
// address: 0x49b5a0
// body: available
// range: 0x49b5a0-0x49b6a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x49b62c to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049b5a0(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_ECX;
  int unaff_ESI;
  undefined1 local_3c [4];
  int local_38;
  uint local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f24878;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_34 + 0xc);
  ExceptionList = &local_10;
  FUN_0049bcf0(&local_38,in_ECX);
  if (local_38 == *(int *)(unaff_ESI + 4)) {
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = local_34[0] & 0xffffff00;
    FUN_0040e860(in_ECX,0,0xffffffff);
    local_18 = 0;
    local_8 = 0;
    iVar1 = **(int **)(unaff_ESI + 4);
    iVar2 = FUN_0049e140(iVar1,*(undefined4 *)(iVar1 + 4),local_34);
    if (*(int *)(unaff_ESI + 8) == 0x7fffffe) {
                    /* WARNING: Subroutine does not return */
      std::_Xlength_error("list<T> too long");
    }
    *(int *)(unaff_ESI + 8) = *(int *)(unaff_ESI + 8) + 1;
    *(int *)(iVar1 + 4) = iVar2;
    **(int **)(iVar2 + 4) = iVar2;
    FUN_0049d2c0(unaff_ESI,local_3c,**(int **)(unaff_ESI + 4) + 8,**(int **)(unaff_ESI + 4));
    local_8 = 0xffffffff;
    if (0xf < local_20) {
      if ((&DAT_02480db0)[local_34[0] >> 0x10] == '\0') {
        FUN_00402b90(local_34[0]);
      }
      else {
        FUN_00402af0(local_34[0]);
      }
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_34 + 0xc));
  return;
}

