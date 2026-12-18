// rea decompile_all
// name: FUN_00e73d70
// address: 0xe73d70
// body: available
// range: 0xe73d70-0xe73ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e73d70(void)

{
  char cVar1;
  int iVar2;
  int *unaff_ESI;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 local_40 [64];
  
  puStack_48 = local_40;
  uStack_44 = 0x40;
  iStack_4c = 0xe73d83;
  iVar2 = (**(code **)(*unaff_ESI + 0x1c))();
  if (iVar2 == 0) {
    return;
  }
  do {
    iStack_4c = 0;
    if (0 < iVar2) {
      do {
        cVar1 = local_40[iStack_4c + -8];
        if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\r')) && (cVar1 != '\n')) {
          (**(code **)(*unaff_ESI + 0x18))();
          return;
        }
        iStack_4c = iStack_4c + 1;
      } while (iStack_4c < iVar2);
    }
    iStack_4c = iVar2;
    (**(code **)(*unaff_ESI + 0x18))();
    iVar2 = (**(code **)(*unaff_ESI + 0x1c))(&iStack_4c,0x40);
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}

