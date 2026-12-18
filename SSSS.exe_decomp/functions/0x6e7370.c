// rea decompile_all
// name: FUN_006e7370
// address: 0x6e7370
// body: available
// range: 0x6e7370-0x6e7422 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e7370(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_30 [28];
  undefined4 local_14;
  
  FUN_00607c90();
  iVar4 = 0;
  iVar1 = FUN_00602fc0();
  if (iVar1 < 1) {
    return;
  }
  do {
    iVar1 = FUN_00518cc0(iVar4);
    if (iVar1 != 0) {
      local_14 = FUN_0053b000();
      piVar2 = (int *)FUN_00518760();
      if ((*piVar2 == 0x204b) && (iVar1 = FUN_0052a480(), iVar1 == 0)) {
        FUN_0051c760(3);
        piVar2 = (int *)FUN_0051bd20();
        iVar1 = *piVar2;
        uVar3 = FUN_0077f2d0(local_30,7,0);
        uVar3 = FUN_006dc1c0(uVar3);
        (**(code **)(iVar1 + 0x48))(uVar3);
        return;
      }
    }
    iVar4 = iVar4 + 1;
    iVar1 = FUN_00602fc0();
    if (iVar1 <= iVar4) {
      return;
    }
  } while( true );
}

