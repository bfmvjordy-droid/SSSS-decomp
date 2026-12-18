// rea decompile_all
// name: FUN_00ee0e20
// address: 0xee0e20
// body: available
// range: 0xee0e20-0xee0ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee0e20(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  undefined1 auStack_216 [6];
  undefined1 auStack_210 [524];
  
  cVar1 = *(char *)(param_2 + 8);
  if (cVar1 == '\x05') {
    if (*(int *)(param_2 + 0x60) == 0) {
      iVar2 = FUN_00ee0ca0(param_2);
      if (iVar2 == 0) goto LAB_00ee0ea4;
      FUN_00bbcd20(iVar2,1);
      FUN_00536040();
    }
  }
  else if ((cVar1 == '\x06') || (cVar1 == '\x12')) {
    iVar2 = (**(code **)(*(int *)(param_2 + 0x10) + 8))();
    if (iVar2 != -1) {
      while( true ) {
        uVar3 = (**(code **)(*(int *)(param_2 + 0x10) + 0x14))(iVar2,auStack_210);
        FUN_00ee0e20(auStack_216 + -6,uVar3);
        if (unaff_ESI == 1) break;
        iVar2 = (**(code **)(*(int *)(param_2 + 0x10) + 0xc))(iVar2);
        if (iVar2 == -1) {
          *param_1 = 0;
          return;
        }
      }
LAB_00ee0ea4:
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}

