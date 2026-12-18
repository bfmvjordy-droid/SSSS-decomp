// rea decompile_all
// name: FUN_009c2ec0
// address: 0x9c2ec0
// body: available
// range: 0x9c2ec0-0x9c2fc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c2ec0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_28 [4];
  undefined1 *local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [24];
  
  iVar1 = *(int *)(in_ECX + 4);
  local_24 = local_18;
  local_20 = 0;
  local_1c = -0x7ffffffa;
  if (6 < iVar1) {
    iVar5 = 0xc;
    if (0xb < iVar1) {
      iVar5 = iVar1;
    }
    FUN_009afb80(local_28,&PTR_vftable_01b05524,&local_24,iVar5,4);
  }
  iVar5 = 0;
  local_20 = iVar1;
  if (0 < iVar1) {
    do {
      uVar3 = FUN_009c14b0();
      *(undefined4 *)(local_24 + iVar5 * 4) = uVar3;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  FUN_009c2e40(&local_24,param_1);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(local_24 + iVar5 * 4);
      if (iVar2 != 0) {
        FUN_009bf980();
        pvVar4 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(iVar2,0x90);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_24,local_1c * 4);
  }
  return;
}

