// rea decompile_all
// name: FUN_00824130
// address: 0x824130
// body: available
// range: 0x824130-0x82424b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00824225) */
/* WARNING: Removing unreachable block (ram,0x00824229) */

undefined4 FUN_00824130(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f1b6ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = 0;
  local_8 = 1;
  if (param_2 < 0) {
    FUN_00820de0(0x2d);
    param_2 = -param_2;
  }
  iVar2 = 0;
  bVar1 = false;
  iVar3 = 1000000000;
  do {
    if (param_2 < iVar3) {
      if (bVar1) {
        FUN_00820610(iVar2 + 1,1);
        *(undefined2 *)(&DAT_01ff1672 + local_20) = 0x30;
        goto LAB_008241e6;
      }
    }
    else {
      bVar1 = true;
      FUN_00820610(iVar2 + 1,1);
      iVar2 = param_2 / iVar3;
      param_2 = param_2 % iVar3;
      (&DAT_01ff1672)[local_20] = (char)iVar2 + '0';
      *(undefined1 *)(local_20 + 0x1ff1673) = 0;
LAB_008241e6:
      iVar2 = local_20 + 1;
      local_20 = iVar2;
    }
    iVar3 = iVar3 / 10;
    if (iVar3 < 2) {
      FUN_00823120(param_1,(char)param_2 + '0');
      ExceptionList = local_10;
      return param_1;
    }
  } while( true );
}

