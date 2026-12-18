// rea decompile_all
// name: FUN_009b63b0
// address: 0x9b63b0
// body: available
// range: 0x9b63b0-0x9b648d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b63b0(undefined4 *param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_4 [4];
  
  if (DAT_022a7c80 == '\0') {
    FUN_009b6200(local_4,param_2);
    FUN_009ad560();
    pvVar1 = TlsGetValue(DAT_022a13a8);
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(8);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = 0xffff0001;
      *puVar2 = hkWin32FileSystem::vftable;
    }
    if (DAT_022a7d54 != (undefined4 *)0x0) {
      FUN_00536040();
    }
    DAT_022a7d54 = puVar2;
    pvVar1 = TlsGetValue(DAT_022a13a8);
    iVar3 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x44);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_009d77d0(param_1,param_2);
    }
    if (DAT_022a7c8c != 0) {
      FUN_00536040();
    }
    DAT_022a7c8c = iVar3;
    FUN_009b6290();
    (**(code **)(*DAT_022a7c7c + 0x10))();
    FUN_0060b740();
    DAT_022a7c80 = '\x01';
  }
  *param_1 = 0;
  return;
}

