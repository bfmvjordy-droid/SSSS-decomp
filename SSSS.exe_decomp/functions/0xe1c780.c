// rea decompile_all
// name: FUN_00e1c780
// address: 0xe1c780
// body: available
// range: 0xe1c780-0xe1c845 inclusive
// range: 0xe1c850-0xe1c8a2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1c780(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar3;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  undefined1 *local_8c;
  int local_88;
  undefined4 local_84;
  undefined1 local_80 [128];
  
  local_94 = *(int *)(in_ECX + 0x78);
  iVar2 = *(int *)(in_ECX + 0x84);
  local_90 = *(undefined4 *)(in_ECX + 0x7c);
  local_8c = local_80;
  local_88 = 0;
  local_84 = 0x80000020;
  if (0x20 < iVar2) {
    iVar1 = 0x40;
    if (0x3f < iVar2) {
      iVar1 = iVar2;
    }
    FUN_009afb80(&local_98,&PTR_vftable_01b05524,&local_8c,iVar1,4);
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x84)) {
    do {
      *(undefined4 *)(local_8c + iVar1 * 4) = *(undefined4 *)(*(int *)(in_ECX + 0x80) + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x84));
  }
  piVar3 = &local_94;
  local_88 = iVar2;
  (**(code **)(**(int **)(in_ECX + 0x24) + 0x10))(param_1);
  iVar2 = 0;
  *(int **)(in_ECX + 0x78) = piVar3;
  *(undefined4 *)(in_ECX + 0x7c) = unaff_EDI;
  if (0 < *(int *)(in_ECX + 0x84)) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x80) + iVar2 * 4) = *(undefined4 *)(unaff_ESI + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x84));
  }
  local_98 = 0;
  if (-1 < local_94) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_ESI,local_94 * 4,param_2);
  }
  return;
}

