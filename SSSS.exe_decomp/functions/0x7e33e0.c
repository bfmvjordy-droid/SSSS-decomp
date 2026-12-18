// rea decompile_all
// name: FUN_007e33e0
// address: 0x7e33e0
// body: available
// range: 0x7e33e0-0x7e344c inclusive
// range: 0x7e3450-0x7e3500 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007e33e0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar2 = FUN_007e1f90();
  FUN_007e2970(0,0);
  iVar3 = FUN_007e14d0();
  while (iVar3 == 0) {
    FUN_007e2330(local_c);
    iVar3 = FUN_007e14d0();
  }
  FUN_006b1c40(&local_8);
  uVar4 = FUN_006b1c60(local_c);
  cVar1 = FUN_006b1cb0(uVar4);
  do {
    if (cVar1 == '\0') {
      return;
    }
    piVar5 = (int *)thunk_FUN_007e0f30();
    if (*(int *)(*piVar5 + 0x10) == 1) {
      iVar3 = 0;
      piVar7 = (int *)(iVar2 + 0x1798);
      do {
        if (*piVar7 == *(int *)(*piVar5 + 0x14)) {
          iVar3 = iVar3 * 0x10 + iVar2;
          piVar7 = (int *)(iVar3 + 0x17a4);
          *piVar7 = *piVar7 + -1;
          if (*piVar7 == 0) {
            FUN_007e07a0(iVar3 + 0x1798);
          }
          break;
        }
        iVar3 = iVar3 + 1;
        piVar7 = piVar7 + 4;
      } while (iVar3 < 0x40);
      if (*piVar5 != 0) {
        if ((undefined4 *)*piVar5 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar5)(1);
        }
        *piVar5 = 0;
      }
      puVar6 = (undefined4 *)FUN_007e1690(local_10,local_8);
      local_8 = *puVar6;
    }
    else {
      FUN_007e1250(local_14,0);
    }
    uVar4 = FUN_006b1c60(local_c);
    cVar1 = FUN_006b1cb0(uVar4);
  } while( true );
}

