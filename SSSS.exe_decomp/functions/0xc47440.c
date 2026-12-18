// rea decompile_all
// name: FUN_00c47440
// address: 0xc47440
// body: available
// range: 0xc47440-0xc4753a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c47440(void)

{
  LPVOID pvVar1;
  int iVar2;
  char *pcVar3;
  undefined1 uStack00000000;
  undefined1 auStack_2 [2];
  
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x44);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00c5a870();
  }
  pcVar3 = (char *)FUN_00c45fc0(auStack_2 + -3);
  if (*pcVar3 == '\0') {
    if (iVar2 != 0) goto LAB_00c474e5;
  }
  else {
    *(undefined1 *)(iVar2 + 0x40) = 0;
    if (_uStack00000000[1] == (_uStack00000000[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,_uStack00000000,4);
    }
    *(int *)(*_uStack00000000 + _uStack00000000[1] * 4) = iVar2;
    _uStack00000000[1] = _uStack00000000[1] + 1;
  }
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x44);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00c5a870();
  }
LAB_00c474e5:
  if (_uStack00000000[1] == (_uStack00000000[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,_uStack00000000,4);
  }
  *(int *)(*_uStack00000000 + _uStack00000000[1] * 4) = iVar2;
  _uStack00000000[1] = _uStack00000000[1] + 1;
  FUN_00c46090(&uStack00000000);
  FUN_00c461b0(iVar2);
  FUN_00c46ea0(iVar2);
  FUN_00c46120();
  return;
}

