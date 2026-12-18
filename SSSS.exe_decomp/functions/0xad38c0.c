// rea decompile_all
// name: FUN_00ad38c0
// address: 0xad38c0
// body: available
// range: 0xad38c0-0xad39e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ad38c0(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  
  cVar1 = *(char *)(param_1 + 0xc);
  cVar2 = *(char *)(param_2 + 0xc);
  if ((cVar1 == cVar2) || ((cVar1 == '\x1a' && (cVar2 == '\x16')))) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if ((cVar1 != '\x1d') || (bVar4 = true, cVar2 != '!')) {
    bVar4 = false;
  }
  if (((cVar1 == '\x1c') && (cVar2 == '\x14')) && (*(char *)(param_2 + 0xd) == '\x19')) {
    iVar8 = FUN_009dbcb0();
    if (iVar8 == 0) goto LAB_00ad3946;
    FUN_009dbca0();
    uVar9 = FUN_009bd4f0();
    uVar9 = FUN_009bd4f0(uVar9);
    iVar8 = FUN_009ce570(uVar9);
    bVar5 = true;
    if (iVar8 != 0) goto LAB_00ad3946;
  }
  else {
LAB_00ad3946:
    bVar5 = false;
  }
  cVar1 = *(char *)(param_1 + 0xd);
  cVar2 = *(char *)(param_2 + 0xd);
  if ((cVar1 == cVar2) || ((cVar1 == '\x1d' && (cVar2 == '!')))) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if ((cVar1 == '\x1c') && (cVar2 == '\x14')) {
    iVar8 = FUN_009dbcb0();
    if (iVar8 != 0) {
      FUN_009dbca0();
      uVar9 = FUN_009bd4f0();
      uVar9 = FUN_009bd4f0(uVar9);
      iVar8 = FUN_009ce570(uVar9);
      if (iVar8 == 0) {
        bVar3 = true;
        goto LAB_00ad39aa;
      }
    }
  }
  bVar3 = false;
LAB_00ad39aa:
  iVar8 = FUN_00e4f060(param_1,param_2);
  if ((((iVar8 == 0) && (!bVar4)) && (!bVar5)) && ((!bVar6 || ((!bVar7 && (!bVar3)))))) {
    return 0;
  }
  return 1;
}

