// rea decompile_all
// name: FUN_0049ca40
// address: 0x49ca40
// body: available
// range: 0x49ca40-0x49cb7a inclusive
// range: 0x49cb8c-0x49cc75 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x49ca94 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049ca40(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  undefined4 *puVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f22920;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    iVar8 = in_ECX[1];
    iVar5 = iVar8 - *in_ECX >> 2;
    if (0x3fffffffU - iVar5 < param_2) {
                    /* WARNING: Subroutine does not return */
      std::_Xlength_error("vector<T> too long");
    }
    uVar1 = iVar5 + param_2;
    uVar6 = in_ECX[2] - *in_ECX >> 2;
    if (uVar6 < uVar1) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        param_2 = 0;
      }
      else {
        param_2 = uVar6 + (uVar6 >> 1);
      }
      if (param_2 < uVar1) {
        param_2 = uVar1;
      }
      if (param_2 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_0049d230();
      }
      local_8 = 0;
      FUN_0049de30(iVar8 + ((int)param_1 - *in_ECX >> 2) * 4,param_1);
      FUN_0049e070(*in_ECX,param_1);
      FUN_0049e070(param_1,param_1);
      iVar5 = *in_ECX;
      iVar2 = in_ECX[1];
      if (iVar5 != 0) {
        FUN_0049c8b0();
      }
      in_ECX[2] = iVar8 + param_2 * 4;
      in_ECX[1] = iVar8 + (uVar4 + (iVar2 - iVar5 >> 2)) * 4;
      *in_ECX = iVar8;
      ExceptionList = local_10;
      return;
    }
    uVar3 = *param_3;
    if ((uint)(iVar8 - (int)param_1 >> 2) < param_2) {
      FUN_0049e070(param_1,param_1);
      local_8 = 2;
      FUN_0049de30(in_ECX[1],param_1);
      in_ECX[1] = in_ECX[1] + param_2 * 4;
      puVar7 = (undefined4 *)(in_ECX[1] + param_2 * -4);
      if (param_1 != puVar7) {
        do {
          *param_1 = uVar3;
          param_1 = param_1 + 1;
        } while (param_1 != puVar7);
        ExceptionList = local_10;
        return;
      }
    }
    else {
      iVar5 = FUN_0049e070(iVar8 + param_2 * -4,param_1);
      in_ECX[1] = iVar5;
      FUN_0049d1e0(iVar8);
      puVar7 = param_1;
      if (param_1 != param_1 + param_2) {
        do {
          *puVar7 = uVar3;
          puVar7 = puVar7 + 1;
        } while (puVar7 != param_1 + param_2);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

