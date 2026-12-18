// rea decompile_all
// name: FUN_00e443a0
// address: 0xe443a0
// body: available
// range: 0xe443a0-0xe44499 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e443a0(undefined4 param_1)

{
  LPVOID pvVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int unaff_EBX;
  undefined4 unaff_retaddr;
  undefined1 auStack_6 [6];
  
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x70);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00e53e60(0);
  }
  if ((*(int *)(in_ECX + 0x50) != 0) && (*(int *)(in_ECX + 0x50) != iVar2)) {
    FUN_00536040();
  }
  *(int *)(in_ECX + 0x50) = iVar2;
  FUN_00e440c0(auStack_6 + -6,unaff_retaddr);
  if (unaff_EBX == 0) {
    *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x30) = 0;
    if (*(int *)(in_ECX + 0x50) != 0) {
      FUN_00536040();
    }
    *(undefined4 *)(in_ECX + 0x50) = 0;
    return 0;
  }
  FUN_00e43890(param_1);
  FUN_00e426e0();
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e63800(auStack_6 + -10);
  }
  FUN_00e63920(*(undefined4 *)(in_ECX + 0x4c));
  FUN_00e63950(param_1);
  iVar2 = *(int *)(in_ECX + 0x50);
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  if (*(int *)(in_ECX + 0x50) != 0) {
    FUN_00536040();
  }
  *(undefined4 *)(in_ECX + 0x50) = 0;
  return uVar3;
}

