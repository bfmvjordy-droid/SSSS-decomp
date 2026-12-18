// rea decompile_all
// name: FUN_0048ee40
// address: 0x48ee40
// body: available
// range: 0x48ee40-0x48ef6e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48ef69 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0048ee40(int param_1)

{
  void *_Dst;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *in_EAX;
  uint uVar4;
  uint uVar5;
  int local_8;
  
  _Dst = (void *)*in_EAX;
  if (_Dst != (void *)in_EAX[1]) {
    memmove(_Dst,(void *)in_EAX[1],0);
    in_EAX[1] = (uint)_Dst;
  }
  iVar1 = *(int *)(param_1 + 8);
  local_8 = *(int *)(param_1 + 4);
  if (local_8 != iVar1) {
    do {
      puVar2 = (undefined4 *)in_EAX[1];
      param_1 = local_8;
      if ((&param_1 < puVar2) && (puVar3 = (undefined4 *)*in_EAX, puVar3 <= &param_1)) {
        if (puVar2 == (undefined4 *)in_EAX[2]) {
          uVar4 = (int)puVar2 - (int)puVar3 >> 2;
          if (0x3ffffffe < uVar4) goto LAB_0048ef64;
          uVar4 = uVar4 + 1;
          uVar5 = (int)in_EAX[2] - (int)puVar3 >> 2;
          if (uVar5 < uVar4) {
            if (0x3fffffff - (uVar5 >> 1) < uVar5) {
              uVar5 = 0;
            }
            else {
              uVar5 = uVar5 + (uVar5 >> 1);
            }
            if (uVar5 < uVar4) {
              uVar5 = uVar4;
            }
            FUN_00490490(uVar5);
          }
        }
        if ((undefined4 *)in_EAX[1] != (undefined4 *)0x0) {
          *(undefined4 *)in_EAX[1] =
               *(undefined4 *)(*in_EAX + ((int)&param_1 - (int)puVar3 >> 2) * 4);
        }
      }
      else {
        if (puVar2 == (undefined4 *)in_EAX[2]) {
          uVar4 = (int)((int)puVar2 - *in_EAX) >> 2;
          if (0x3ffffffe < uVar4) {
LAB_0048ef64:
                    /* WARNING: Subroutine does not return */
            std::_Xlength_error("vector<T> too long");
          }
          uVar4 = uVar4 + 1;
          uVar5 = (int)((int)in_EAX[2] - *in_EAX) >> 2;
          if (uVar5 < uVar4) {
            if (0x3fffffff - (uVar5 >> 1) < uVar5) {
              uVar5 = 0;
            }
            else {
              uVar5 = uVar5 + (uVar5 >> 1);
            }
            if (uVar5 < uVar4) {
              uVar5 = uVar4;
            }
            FUN_00490490(uVar5);
          }
        }
        if ((int *)in_EAX[1] != (int *)0x0) {
          *(int *)in_EAX[1] = local_8;
        }
      }
      in_EAX[1] = in_EAX[1] + 4;
      local_8 = local_8 + 0xc;
    } while (local_8 != iVar1);
  }
  return;
}

