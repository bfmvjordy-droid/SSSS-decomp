// rea decompile_all
// name: FUN_0078f370
// address: 0x78f370
// body: available
// range: 0x78f370-0x78f484 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0078f370(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_007805e0();
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_00607c90();
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = FUN_005141d0();
  if (iVar2 != 0x13) {
    return 1;
  }
  iVar3 = FUN_00529b50();
  iVar2 = -1;
  if (-1 < *(int *)(iVar3 + 0x14)) {
    iVar2 = *(int *)(iVar3 + 0x14);
  }
  uVar1 = *(uint *)(iVar3 + 0x28);
  if ((uVar1 & 2) == 0) {
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 8) == 0) {
        if ((uVar1 & 0x10) == 0) {
          if ((uVar1 & 0x40) == 0) goto LAB_0078f44b;
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 0;
      }
      iVar4 = FUN_0052a410(uVar5);
    }
    else {
      iVar4 = FUN_00518730(0);
    }
    if (iVar4 == 0) goto LAB_0078f44b;
    iVar3 = *(int *)(iVar3 + 0x18);
  }
  else {
    iVar4 = FUN_0051bce0();
    if (iVar4 == 0) goto LAB_0078f44b;
    if (-1 < *(int *)(iVar3 + 0x18)) {
      iVar2 = *(int *)(iVar3 + 0x18);
    }
    if ((uVar1 & 4) == 0) {
      if (((uVar1 & 8) == 0) || (iVar4 = FUN_0052a410(0), iVar4 == 0)) goto LAB_0078f44b;
      iVar3 = *(int *)(iVar3 + 0x1c);
    }
    else {
      iVar4 = FUN_00518730(0);
      if (iVar4 == 0) goto LAB_0078f44b;
      iVar3 = *(int *)(iVar3 + 0x1c);
    }
  }
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
LAB_0078f44b:
  if (iVar2 == -1) {
    return 1;
  }
  FUN_0078e870(iVar2,0x3f800000,0xbf800000,0xbf800000,1);
  return 0;
}

