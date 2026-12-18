// rea decompile_all
// name: FUN_004ebe10
// address: 0x4ebe10
// body: available
// range: 0x4ebe10-0x4ebf63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4ebe78 to EXTERNAL:0x135 MSVCP100.DLL::std::_Xout_of_range (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4ebe91 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4ebeac to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ebe10(uint param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  if (param_2 != (int *)0x0) {
    uVar2 = in_ECX[5];
    if (uVar2 < 0x10) {
      piVar4 = in_ECX;
    }
    else {
      piVar4 = (int *)*in_ECX;
    }
    if (piVar4 <= param_2) {
      if (uVar2 < 0x10) {
        piVar4 = in_ECX;
      }
      else {
        piVar4 = (int *)*in_ECX;
      }
      if (param_2 < (int *)(in_ECX[4] + (int)piVar4)) {
        if (uVar2 < 0x10) {
          piVar4 = in_ECX;
        }
        else {
          piVar4 = (int *)*in_ECX;
        }
        FUN_004ed3d0(param_1,in_ECX,(int)param_2 - (int)piVar4,param_3);
        return;
      }
    }
  }
  uVar2 = in_ECX[4];
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::_Xout_of_range("invalid string position");
  }
  if (-uVar2 - 1 <= param_3) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("string too long");
  }
  if (param_3 != 0) {
    uVar1 = uVar2 + param_3;
    if (uVar1 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      std::_Xlength_error("string too long");
    }
    if ((uint)in_ECX[5] < uVar1) {
      FUN_0040eb10(uVar1,uVar2);
      if (uVar1 == 0) {
        return;
      }
    }
    else if (uVar1 == 0) {
      in_ECX[4] = 0;
      if ((uint)in_ECX[5] < 0x10) {
        *(undefined1 *)in_ECX = 0;
        return;
      }
      *(undefined1 *)*in_ECX = 0;
      return;
    }
    if ((uint)in_ECX[5] < 0x10) {
      piVar3 = in_ECX;
      piVar4 = in_ECX;
    }
    else {
      piVar3 = (int *)*in_ECX;
      piVar4 = (int *)*in_ECX;
    }
    memmove((void *)((int)piVar3 + param_3 + param_1),(void *)((int)piVar4 + param_1),
            in_ECX[4] - param_1);
    if ((uint)in_ECX[5] < 0x10) {
      piVar4 = in_ECX;
    }
    else {
      piVar4 = (int *)*in_ECX;
    }
    memcpy((void *)((int)piVar4 + param_1),param_2,param_3);
    in_ECX[4] = uVar1;
    if (0xf < (uint)in_ECX[5]) {
      *(undefined1 *)(*in_ECX + uVar1) = 0;
      return;
    }
    *(undefined1 *)((int)in_ECX + uVar1) = 0;
  }
  return;
}

