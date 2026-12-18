// rea decompile_all
// name: FUN_008d5658
// address: 0x8d5658
// body: available
// range: 0x8d5658-0x8d5756 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008d5658(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_8;
  
  if ((*(byte *)(in_EAX + 0x28) & 1) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(in_EAX + 0x44);
  }
  iVar1 = *(int *)(*(int *)(in_EAX + 0x44) + 0x58);
  puVar2 = *(undefined2 **)(param_2 + 0x10);
  iVar3 = FUN_008e4580(iVar1,param_1,*puVar2);
  if (-1 < iVar3) {
    FUN_008e4711(iVar1,iVar3,param_2[3]);
  }
  uVar4 = *(uint *)(local_8 + 0x60);
  if ((uVar4 != 0xffffffff) ||
     (uVar4 = (uint)*(ushort *)(param_2 + 6), *(ushort *)(param_2 + 6) != 0xffff)) {
    FUN_008e46d9(iVar1,iVar3,uVar4);
  }
  FUN_008e46f5(iVar1,iVar3,*param_2);
  if (*(char *)(iVar1 + 0x2e) < '\b') {
    *(undefined1 *)(iVar1 + 0x2e) = param_2[0xc];
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    FUN_008e472d(iVar1,iVar3,*(int *)(param_2 + 0x18));
  }
  FUN_008e462c(iVar1,iVar3,*(undefined4 *)(&DAT_01849290 + *(int *)(puVar2 + 2) * 4));
  FUN_008e4664(iVar1,iVar3,*(undefined1 *)((int)puVar2 + 9));
  FUN_008e468c(iVar1,iVar3,puVar2[1]);
  if (*(char *)(local_8 + 0x69) == '\0') {
    iVar5 = *(int *)(puVar2 + 8);
  }
  else {
    iVar5 = (int)*(char *)(local_8 + 0x69);
  }
  FUN_008e46b1(iVar1,iVar3,iVar5);
  *(int *)(param_2 + 0x14) = iVar1;
  return iVar3;
}

