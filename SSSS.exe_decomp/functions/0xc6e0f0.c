// rea decompile_all
// name: FUN_00c6e0f0
// address: 0xc6e0f0
// body: available
// range: 0xc6e0f0-0xc6e1de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6e0f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int in_ECX;
  undefined1 local_1c [12];
  short *psStack_10;
  undefined4 uStack_c;
  undefined4 local_4;
  
  iVar4 = param_2;
  iVar3 = param_1;
  pcVar5 = (char *)((uint)*(ushort *)(in_ECX + 0x20) + *(int *)(param_2 + 4));
  if (*pcVar5 != '\0') {
    FUN_00c6dbb0(param_1,param_2);
    if (*(char *)(in_ECX + 0x28) != '\0') {
      FUN_00c4afa0(&param_1,*(undefined4 *)(iVar3 + 0x4c));
    }
    return;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(pcVar5 + 4) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(pcVar5 + 8) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(pcVar5 + 0xc) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(pcVar5 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(pcVar5 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(pcVar5 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(pcVar5 + 0x1c) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(pcVar5 + 0x20) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(pcVar5 + 0x24) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(pcVar5 + 0x28) = *(undefined4 *)(iVar2 + 0x20);
  *(undefined4 *)(pcVar5 + 0x2c) = *(undefined4 *)(iVar2 + 0x24);
  local_4 = 0;
  *(undefined4 *)(pcVar5 + 0x30) = *(undefined4 *)(iVar2 + 0x28);
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x14))(local_1c);
  if (*psStack_10 == 0x1e) {
    FUN_00d8e7d0(psStack_10,iVar3,1);
    return;
  }
  FUN_00d4a1b0(psStack_10,uStack_c,iVar3,iVar4);
  return;
}

