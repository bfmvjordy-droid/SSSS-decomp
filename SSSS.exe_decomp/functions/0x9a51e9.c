// rea decompile_all
// name: FUN_009a51e9
// address: 0x9a51e9
// body: available
// range: 0x9a51e9-0x9a52af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a51e9(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *unaff_EDI;
  
  iVar5 = -1;
  iVar1 = FUN_009a4424();
  if (unaff_EDI != (int *)0x0) {
    *unaff_EDI = -1;
  }
  if (((iVar1 == 0) || (param_1 < 0)) || (unaff_EDI == (int *)0x0)) {
    FUN_0091ec08(0,"E2009080310",0xfffffffe);
    uVar3 = 0xfffffffe;
  }
  else {
    iVar2 = FUN_0099ff77(*(undefined4 *)(iVar1 + 8));
    if (iVar2 == 1) {
      if ((*(int *)(iVar1 + 0x13c) == 0) || (*(int *)(iVar1 + 0x154) == 1)) {
        iVar5 = FUN_009a02b3(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10c),
                             *(undefined4 *)(iVar1 + 0x110),param_1,*(undefined4 *)(iVar1 + 0x1cc));
      }
      else {
        iVar2 = 0;
        if (0 < *(int *)(iVar1 + 0x138)) {
          piVar4 = (int *)(*(int *)(iVar1 + 0x13c) + 0x14);
          do {
            if (*piVar4 == param_1) {
              iVar5 = iVar2;
              break;
            }
            iVar2 = iVar2 + 1;
            piVar4 = piVar4 + 7;
          } while (iVar2 < *(int *)(iVar1 + 0x138));
        }
      }
      *unaff_EDI = iVar5;
      uVar3 = 0;
    }
    else {
      FUN_0091ebbb(1,"W2009080410:CPK has no file ID info.");
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

