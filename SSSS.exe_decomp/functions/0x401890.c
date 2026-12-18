// rea decompile_all
// name: FUN_00401890
// address: 0x401890
// body: available
// range: 0x401890-0x4019c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00401890(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *unaff_EDI;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1fae8;
  local_10 = ExceptionList;
  uVar5 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar6 = (uint)param_1 & 0xffff0000;
  puVar1 = (uint *)(uVar6 + 0xffe8);
  if (*(int *)(uVar6 + 0xfffc) == 0) {
    iVar7 = *(int *)(uVar6 + 0xfff0);
  }
  else {
    piVar2 = (int *)(*(int *)(uVar6 + 0xfffc) +
                    (((int)param_1 - ((uint)param_1 & 0xffff0000)) / *(uint *)(uVar6 + 0xfff0)) * 4)
    ;
    iVar7 = -*piVar2;
    *piVar2 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(unaff_EDI + 8));
  local_8 = 0;
  iVar3 = *(int *)(uVar6 + 0xfff0);
  unaff_EDI[6] = unaff_EDI[6] - 1;
  unaff_EDI[4] = unaff_EDI[4] + (iVar7 - iVar3);
  unaff_EDI[2] = unaff_EDI[2] - iVar7;
  *param_1 = *(undefined4 *)(uVar6 + 0xfff8);
  *(int *)(uVar6 + 0xfff4) = *(int *)(uVar6 + 0xfff4) + 1;
  *(undefined4 **)(uVar6 + 0xfff8) = param_1;
  if (*unaff_EDI == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (int)(0xffe8 / (ulonglong)*unaff_EDI);
  }
  if (*(int *)(uVar6 + 0xfff4) == iVar7) {
    if (*puVar1 == 0) {
      unaff_EDI[0xe] = *(uint *)(uVar6 + 0xffec);
    }
    else {
      *(undefined4 *)(*puVar1 + 4) = *(undefined4 *)(uVar6 + 0xffec);
    }
    if (*(uint **)(uVar6 + 0xffec) == (uint *)0x0) {
      unaff_EDI[0xf] = *puVar1;
      FUN_00401bb0(uVar5);
    }
    else {
      **(uint **)(uVar6 + 0xffec) = *puVar1;
      FUN_00401bb0(uVar5);
    }
  }
  else if (puVar1 != (uint *)unaff_EDI[0xe]) {
    *(undefined4 *)(*puVar1 + 4) = *(undefined4 *)(uVar6 + 0xffec);
    if (*(uint **)(uVar6 + 0xffec) == (uint *)0x0) {
      unaff_EDI[0xf] = *puVar1;
    }
    else {
      **(uint **)(uVar6 + 0xffec) = *puVar1;
    }
    *puVar1 = 0;
    puVar4 = (undefined4 *)unaff_EDI[0xe];
    *(undefined4 **)(uVar6 + 0xffec) = puVar4;
    *puVar4 = puVar1;
    unaff_EDI[0xe] = (uint)puVar1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(unaff_EDI + 8));
  ExceptionList = local_10;
  return;
}

