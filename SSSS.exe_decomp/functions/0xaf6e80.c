// rea decompile_all
// name: FUN_00af6e80
// address: 0xaf6e80
// body: available
// range: 0xaf6e80-0xaf72e6 inclusive
// range: 0xaf72f0-0xaf7337 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaf72e2 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af6e80(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined1 local_200 [512];
  
  bVar1 = *(byte *)(param_1 + 2);
  bVar2 = *(byte *)(param_2 + 2);
  if ((bVar1 == bVar2) && (*(byte *)((int)param_1 + 9) == *(byte *)((int)param_2 + 9))) {
    if (bVar1 == 8) {
      iVar3 = 4;
    }
    else {
      iVar3 = (uint)(byte)(&DAT_019d5a4c)[bVar1] * (uint)*(byte *)((int)param_1 + 9);
    }
    FUN_00af3500(*param_1,param_1[1],*param_2,param_2[1],iVar3 + 3U & 0xfffffffc,param_3);
    return;
  }
  if (((bVar1 == 3) || (bVar1 == 4)) && ((bVar2 == 3 || (bVar2 == 4)))) {
    if (bVar1 == 8) {
      iVar3 = 4;
    }
    else {
      iVar3 = (uint)(byte)(&DAT_019d5a4c)[bVar1] * (uint)*(byte *)((int)param_1 + 9);
    }
    uVar4 = iVar3 + 3U & 0xfffffffc;
LAB_00af6f2e:
    FUN_00af3500(*param_1,param_1[1],*param_2,param_2[1],uVar4,param_3);
    return;
  }
  if ((bVar1 == bVar2) && (*(byte *)((int)param_2 + 9) <= *(byte *)((int)param_1 + 9))) {
    if (bVar2 == 8) {
      iVar3 = 4;
    }
    else {
      iVar3 = (uint)(byte)(&DAT_019d5a4c)[bVar2] * (uint)*(byte *)((int)param_2 + 9);
    }
    FUN_00af3500(*param_1,param_1[1],*param_2,param_2[1],iVar3 + 3U & 0xfffffffc,param_3);
    return;
  }
  if (bVar1 == 7) {
    switch(bVar2) {
    case 2:
switchD_00af6fba_caseD_2:
      FUN_00af3fd0(param_3);
      return;
    case 3:
      FUN_00af4180(param_3);
      return;
    case 8:
      FUN_00af4270(param_3);
      return;
    case 10:
      FUN_00af6a40(param_3);
      return;
    }
  }
  else if (bVar1 == 2) {
    switch(bVar2) {
    case 3:
      FUN_00af37e0(param_3);
      return;
    case 4:
      FUN_00af3840(param_3);
      return;
    case 7:
    case 8:
      FUN_00af42d0(param_1,param_3);
      return;
    case 10:
      FUN_00af49d0(param_3);
      return;
    }
  }
  else if ((bVar1 == 3) || (bVar1 == 4)) {
    if (bVar2 == 2) {
      FUN_00af38f0(param_3);
    }
    else if (bVar2 - 7 < 2) {
      FUN_00af41f0(param_1);
      return;
    }
  }
  else {
    if (bVar1 != 10) {
      if (((bVar1 == 0xb) && (bVar2 == 10)) && (*(char *)((int)param_1 + 9) == '\x01')) {
        FUN_00af46b0(*(undefined1 *)((int)param_2 + 9),param_3);
        return;
      }
      if ((bVar1 == 6) && (*(char *)((int)param_1 + 9) == '\x01')) {
        if (bVar2 == 8) {
          FUN_00af3500(*param_1,param_1[1],*param_2,param_2[1],4,param_3);
          return;
        }
        if ((*(char *)((int)param_1 + 10) == '\x03') && (bVar2 == 10)) {
          FUN_00af6760(param_3);
          return;
        }
      }
      if (bVar1 == 8) {
        if (*(char *)((int)param_1 + 9) == '\x01') {
          if (bVar2 == 6) {
            uVar4 = 4;
            goto LAB_00af6f2e;
          }
          if (bVar2 == 10) {
            FUN_00af6760(param_3);
            return;
          }
        }
        if ((*(char *)((int)param_1 + 9) == '\x04') && (bVar2 == 2)) goto switchD_00af6fba_caseD_2;
      }
      FUN_009b79a0(local_200,0x200);
      uVar4 = (uint)*(byte *)(param_2 + 2);
      uVar5 = (uint)*(byte *)(param_1 + 2);
      puVar6 = &DAT_019d5b28;
      FUN_009b7f80("Cannot convert vertex format from ");
      FUN_009b8040(uVar5);
      FUN_009b7f80(puVar6);
      FUN_009b8040(uVar4);
      FUN_009b78c0(0xabba4523,local_200,"Mesh\\Utils\\VertexBufferUtil\\hkMeshVertexBufferUtil.cpp",
                   0x702);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    switch(bVar2) {
    case 2:
      FUN_00af4cd0(param_2);
      return;
    case 8:
      FUN_00af6c30(param_3);
      return;
    case 10:
      FUN_00af44a0(param_3);
      return;
    case 0xb:
      FUN_00af45a0(param_3);
      return;
    }
  }
  return;
}

