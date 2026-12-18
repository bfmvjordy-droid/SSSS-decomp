// rea decompile_all
// name: FUN_005209b0
// address: 0x5209b0
// body: available
// range: 0x5209b0-0x5209e9 inclusive
// range: 0x5209f0-0x520a8c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_005209b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    return (int *)0x0;
  }
  iVar3 = *(int *)(param_1 + 0xc) + param_2 * 8;
  iVar1 = *(int *)(iVar3 + param_1);
  piVar4 = (int *)(*(int *)(iVar3 + 4 + param_1) + param_1);
  param_1 = 0;
  do {
    iVar3 = 1;
    if (1 < iVar1) {
      piVar5 = piVar4 + 0xe;
      do {
        if ((((piVar5[-1] == 2) &&
             ((*piVar5 == -1 ||
              ((*(int *)(&DAT_01ad2fe4 + *piVar5 * 8) == param_1 &&
               (iVar2 = FUN_005207d0(), iVar2 != 0)))))) &&
            ((piVar5[1] == -1 || (piVar5[1] == param_5)))) &&
           (((piVar5[3] == -1 || (piVar5[3] == param_6)) &&
            ((piVar5[4] == -1 || (piVar5[4] == param_7 + 1)))))) {
          return piVar5 + -2;
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 0xc;
      } while (iVar3 < iVar1);
    }
    param_1 = param_1 + 1;
    if (1 < param_1) {
      return piVar4;
    }
  } while( true );
}

