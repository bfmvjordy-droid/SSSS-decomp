// rea decompile_all
// name: FUN_00926a50
// address: 0x926a50
// body: available
// range: 0x926a50-0x926b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00926a50(int param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  
  piVar4 = param_2;
  iVar5 = param_1;
  if (param_5 == (int *)0x0) {
    param_5 = &local_8;
  }
  *param_5 = 0;
  if ((((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 < 0)) || (param_4 < 0)) {
    iVar2 = 1;
  }
  else {
    if ((param_3 < *(int *)(param_1 + 4)) || (param_4 < 0x80)) {
      return 2;
    }
    iVar2 = FUN_00926730(param_1,param_2,&param_1);
    if (iVar2 == 0) {
      iVar2 = param_1;
      if ((0 < param_1) && (local_8 = *(int *)(iVar5 + 4), 0 < local_8)) {
        do {
          iVar5 = 0;
          if (0 < iVar2) {
            do {
              iVar1 = *piVar4;
              iVar2 = iVar5 * 4;
              uVar3 = FUN_00e6bbf0();
              iVar5 = iVar5 + 1;
              *(undefined4 *)(iVar1 + iVar2) = uVar3;
            } while (iVar5 < param_1);
            iVar2 = param_1;
          }
          piVar4 = piVar4 + 1;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      *param_5 = iVar2;
      return 0;
    }
  }
  return iVar2;
}

