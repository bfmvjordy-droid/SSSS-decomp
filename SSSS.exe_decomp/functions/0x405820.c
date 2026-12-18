// rea decompile_all
// name: FUN_00405820
// address: 0x405820
// body: available
// range: 0x405820-0x405a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00405820(void)

{
  undefined4 *puVar1;
  int iVar2;
  BOOL BVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  EXECUTION_STATE esFlags;
  int aiStack_94 [4];
  int iStack_84;
  int iStack_5c;
  undefined4 auStack_58 [14];
  int iStack_20;
  tagRECT tStack_1c;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)aiStack_94;
  puVar1 = (undefined4 *)(**(code **)(*DAT_026b68e0 + 0x30))();
  puVar6 = auStack_58;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar6 = puVar6 + 1;
  }
  piVar5 = (int *)(in_ECX + 0xdc);
  piVar7 = aiStack_94;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar7 = piVar7 + 1;
  }
  iVar4 = *(int *)(in_ECX + 0x11c);
  if (iVar4 != 0) {
    if (iStack_20 == 0) {
      if (iStack_5c == 0) {
        FUN_00405a40(iStack_84);
        FUN_00405ae0();
      }
      else {
        FUN_00405ae0();
        ShowWindow(*(HWND *)(in_ECX + 0x454),0);
        SetWindowLongW(*(HWND *)(in_ECX + 0x454),-0x10,-0x7ff80000);
      }
    }
    else {
      SetRect(&tStack_1c,0,0,aiStack_94[3],iStack_84);
      AdjustWindowRect(&tStack_1c,*(DWORD *)(in_ECX + 0x68c),0);
      OffsetRect(&tStack_1c,*(int *)(in_ECX + 0x67c) - tStack_1c.left,
                 *(int *)(in_ECX + 0x680) - tStack_1c.top);
      *(LONG *)(in_ECX + 0x67c) = tStack_1c.left;
      *(LONG *)(in_ECX + 0x680) = tStack_1c.top;
      *(LONG *)(in_ECX + 0x684) = tStack_1c.right;
      *(LONG *)(in_ECX + 0x688) = tStack_1c.bottom;
      if (iStack_5c == 0) {
        SetWindowLongW(*(HWND *)(in_ECX + 0x454),-0x10,*(LONG *)(in_ECX + 0x68c));
      }
    }
  }
  iVar2 = FUN_0046a320();
  if (((iVar2 == 0) || (iVar2 == -0x30003)) && (iVar4 != 0)) {
    if ((iStack_20 != 0) && (iStack_5c == 0)) {
      SetWindowPlacement(*(HWND *)(in_ECX + 0x454),(WINDOWPLACEMENT *)(in_ECX + 0x660));
      SetWindowPos(*(HWND *)(in_ECX + 0x454),(HWND)(*(uint *)(in_ECX + 0x690) >> 3 | 0xfffffffe),0,0
                   ,0,0,0xb);
    }
    BVar3 = IsWindowVisible(*(HWND *)(in_ECX + 0x454));
    if (BVar3 == 0) {
      ShowWindow(*(HWND *)(in_ECX + 0x454),5);
    }
    if (iStack_5c == 0) {
      esFlags = 0x80000000;
    }
    else {
      SetFocus(*(HWND *)(in_ECX + 0x454));
      esFlags = 0x80000002;
    }
    SetThreadExecutionState(esFlags);
  }
  __security_check_cookie(local_c ^ (uint)aiStack_94);
  return;
}

