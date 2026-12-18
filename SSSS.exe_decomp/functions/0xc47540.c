// rea decompile_all
// name: FUN_00c47540
// address: 0xc47540
// body: available
// range: 0xc47540-0xc475c8 inclusive
// range: 0xc475d0-0xc4762e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c47540(undefined4 param_1)

{
  LPVOID pvVar1;
  void *_Dst;
  int iVar2;
  int in_ECX;
  int iVar3;
  void *unaff_retaddr;
  int local_14;
  int iStack_10;
  int local_c [3];
  
  if (*(int *)(in_ECX + 0x8c) != 0) {
    pvVar1 = TlsGetValue(DAT_022a13a8);
    _Dst = (void *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x20);
    memcpy(_Dst,unaff_retaddr,0x20);
    FUN_00c45190(local_c + -3);
    return;
  }
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0x80000000;
  (**(code **)(**(int **)(in_ECX + 0x58) + 0x4c))(param_1,local_c);
  iVar3 = 0;
  if (0 < iStack_10) {
    do {
      iVar2 = *(int *)(local_14 + 4 + iVar3 * 8);
      iVar2 = *(char *)(iVar2 + 5) + iVar2;
      if ((*(char *)(iVar2 + 0x18) == '\x01') && (*(char *)(iVar2 + 0x10) + iVar2 != 0)) {
        FUN_00c56270();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_10);
  }
  if (-1 < local_c[0]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_14,local_c[0] * 8);
  }
  return;
}

