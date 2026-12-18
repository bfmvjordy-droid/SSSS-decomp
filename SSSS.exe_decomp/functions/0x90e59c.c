// rea decompile_all
// name: FUN_0090e59c
// address: 0x90e59c
// body: available
// range: 0x90e59c-0x90e6a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0090e59c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EDI;
  undefined1 local_b4 [100];
  int local_50;
  int local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(unaff_EDI + 4);
  iVar2 = FUN_00917e74(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x1c),local_b4);
  if ((iVar2 == 0) || (local_50 < 1)) {
    FUN_0091ebd3(0,"E2011042101:Illegal AWB file.(path:%s)",*(undefined4 *)(unaff_EDI + 8));
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (*(int *)(unaff_EDI + 0x18) != 0) {
      if (*(int *)(iVar1 + 0x1c) != 0) {
        FUN_008dd854(*(int *)(iVar1 + 0x1c));
        *(undefined4 *)(iVar1 + 0x1c) = 0;
      }
      if (*(int *)(iVar1 + 0x10) != 0) {
        FUN_008dd854(*(int *)(iVar1 + 0x10));
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
    }
  }
  else {
    local_c = FUN_0090e2d0(local_50);
    *(undefined2 *)(iVar1 + 0x20) = (undefined2)local_50;
    if (*(int *)(unaff_EDI + 0x18) == 0) {
      if (*(int *)(iVar1 + 8) < local_c) {
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return 0;
      }
    }
    else {
      FUN_008dd854(*(undefined4 *)(iVar1 + 0x1c));
      if (*(int *)(iVar1 + 0x10) != 0) {
        FUN_008dd854(*(int *)(iVar1 + 0x10));
      }
      uVar3 = FUN_008dd826(local_c);
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      *(int *)(iVar1 + 8) = local_c;
    }
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    iVar2 = __raise_excf(0,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(unaff_EDI + 8),
                         *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),&local_8);
    if (iVar2 == 0) {
      iVar2 = FUN_00998740(local_8,iVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0x18) = 2;
        return 1;
      }
      FUN_009994bb(local_8);
    }
  }
  return 0;
}

