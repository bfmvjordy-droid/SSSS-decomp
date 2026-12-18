// rea decompile_all
// name: FUN_00882e00
// address: 0x882e00
// body: available
// range: 0x882e00-0x882e85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x882e60 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00882e00(undefined4 param_1,char param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined1 *local_8;
  
  puVar1 = (undefined1 *)FUN_007e94b0(8,"..\\src\\Gpu\\GPURenderTexturePool.cpp",0x143,0);
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 4) = param_1;
  if (param_2 == '\0') {
    iVar3 = *(int *)(in_ECX + 0x20);
  }
  else {
    iVar3 = **(int **)(in_ECX + 0x20);
  }
  local_8 = puVar1;
  iVar2 = FUN_008833e0(iVar3,*(undefined4 *)(iVar3 + 4),&local_8);
  if (*(int *)(in_ECX + 0x24) == 0x3ffffffe) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list<T> too long");
  }
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
  *(int *)(iVar3 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  *(int *)(*(int *)(puVar1 + 4) + 4) = *(int *)(*(int *)(puVar1 + 4) + 4) + 1;
  return;
}

