// rea decompile_all
// name: FUN_00db56c0
// address: 0xdb56c0
// body: available
// range: 0xdb56c0-0xdb578f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00db56c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = *(int *)(in_ECX + 0x10);
  iVar1 = *(int *)(iVar4 + 0xc);
  uVar2 = **(int **)(param_1 + 0x60) - *(int *)(param_3 + 0x34);
  if (uVar2 < 0x20) {
    *(char *)((*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) + -1 + *(int *)(iVar4 + 8)) =
         (char)uVar2 + '0';
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    if (*(int *)(iVar4 + 8) <= *(int *)(iVar4 + 0xc)) {
      FUN_00db46d0();
    }
  }
  else if (uVar2 < 0x100) {
    FUN_00db4d00(0x50,uVar2);
  }
  else if (uVar2 < 0x10000) {
    FUN_00db4d50(0x51,uVar2);
  }
  else if (uVar2 < 0x1000000) {
    FUN_00db4dd0(0x52,uVar2);
  }
  else {
    FUN_00db4ef0(0x53,uVar2);
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    piVar5 = (int *)(param_1 + 0x30);
    piVar3 = (int *)(param_2 + 0x44);
    do {
      if ((*piVar5 != 0) && (*piVar3 != 0)) {
        FUN_00db5440(iVar4,*piVar5);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x2c));
  }
  return *(int *)(*(int *)(in_ECX + 0x10) + 0xc) - iVar1;
}

