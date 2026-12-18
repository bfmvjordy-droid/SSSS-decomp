// rea decompile_all
// name: FUN_00e59b80
// address: 0xe59b80
// body: available
// range: 0xe59b80-0xe59c1c inclusive
// range: 0xe59c20-0xe59d19 inclusive
// range: 0xe59d20-0xe59d99 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe59d15 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe59d72 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e59b80(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t _Size;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  char *_Str;
  undefined1 *puVar6;
  int local_430;
  int local_428;
  undefined4 *local_424 [9];
  undefined1 local_400 [512];
  undefined1 local_200 [512];
  
  param_1[1] = 0;
  iVar4 = *(int *)(in_ECX + 0x14);
  if ((int)(param_1[2] & 0x3fffffffU) < iVar4) {
    iVar1 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar1 <= iVar4) {
      iVar1 = iVar4;
    }
    FUN_009afb80(local_424,&PTR_vftable_01b05524,param_1,iVar1,0x10);
  }
  local_430 = 0;
  if (0 < *(int *)(in_ECX + 0x14)) {
    do {
      puVar2 = (undefined4 *)(param_1[1] * 0x10 + *param_1);
      param_1[1] = param_1[1] + 1;
      local_428 = *(int *)(in_ECX + 8);
      _Str = (char *)(*(uint *)(*(int *)(in_ECX + 0x10) + local_430 * 8) & 0xfffffffe);
      local_424[0] = puVar2;
      FUN_00e81630();
      pcVar3 = strchr(_Str,0x2e);
      if (pcVar3 != (char *)0x0) {
        do {
          _Size = (int)pcVar3 - (int)_Str;
          memcpy(local_400,_Str,_Size);
          local_400[_Size] = 0;
          _Str = _Str + _Size + 1;
          iVar4 = FUN_009bd7d0(local_400);
          if (iVar4 == 0) goto LAB_00e59d20;
          if (*(char *)(iVar4 + 0xc) != '\x19') {
            FUN_009b79a0(local_200,0x200);
            puVar6 = local_400;
            FUN_009b7f80("Member is not of type struct : ");
            FUN_009b7f80(puVar6);
            FUN_009b78c0(0xf032edfe,local_200,"ResourceDatabase\\hkResourceHandle.cpp",0x80);
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          FUN_009dbcb0();
          local_428 = local_428 + (uint)*(ushort *)(iVar4 + 0x12);
          pcVar3 = strchr(_Str,0x2e);
        } while (pcVar3 != (char *)0x0);
        puVar2 = local_424[0];
      }
      iVar4 = FUN_009bd7d0(_Str);
      if (iVar4 == 0) {
LAB_00e59d20:
        param_1[1] = param_1[1] + -1;
        FUN_009b79a0(local_200,0x200);
        FUN_009b7f80("Cannot find member : ");
        FUN_009b7f80(_Str);
        FUN_009b78c0(0xf032edf1,local_200,"ResourceDatabase\\hkResourceHandle.cpp",0x92);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      *puVar2 = _Str;
      puVar5 = (undefined4 *)FUN_00e737a0(local_428,iVar4);
      puVar2[2] = *puVar5;
      puVar2[3] = puVar5[1];
      puVar2[1] = *(uint *)(*(int *)(in_ECX + 0x10) + 4 + local_430 * 8) & 0xfffffffe;
      local_430 = local_430 + 1;
    } while (local_430 < *(int *)(in_ECX + 0x14));
  }
  return;
}

