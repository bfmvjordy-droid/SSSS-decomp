// rea decompile_all
// name: FUN_00c7d710
// address: 0xc7d710
// body: available
// range: 0xc7d710-0xc7d7d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc7d7d2 to 0x9e4aa0 FUN_009e4aa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7d710(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  LPVOID pvVar7;
  
  iVar4 = FUN_00c469c0();
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_00c469c0();
    uVar6 = (**(code **)(*piVar5 + 0x10))();
    piVar5 = (int *)FUN_009b6090();
    cVar3 = (**(code **)(*piVar5 + 0x20))(uVar6);
    if (cVar3 == '\0') {
      pvVar7 = TlsGetValue(DAT_022a7d4c);
      puVar1 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar1 = "TtWatchDog:FreeMem";
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 3;
      }
      piVar5 = (int *)FUN_00c469c0();
      (**(code **)(*piVar5 + 0x14))(param_1);
      pvVar7 = TlsGetValue(DAT_022a7d4c);
      puVar1 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar1 = &DAT_0186626c;
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 3;
      }
    }
    if (DAT_022a7dcc != 0) {
      FUN_009e4aa0();
      return;
    }
  }
  return;
}

