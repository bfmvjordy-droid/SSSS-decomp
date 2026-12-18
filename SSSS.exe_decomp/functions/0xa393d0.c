// rea decompile_all
// name: FUN_00a393d0
// address: 0xa393d0
// body: available
// range: 0xa393d0-0xa395b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a393d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int local_10;
  int *local_c;
  uint local_8;
  uint local_4;
  
  FUN_00a348f0(&local_10);
  iVar2 = param_1;
  *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 8) + 0x20 + *(int *)(param_1 + 0x14) * 0x28) =
       local_10;
  *(undefined4 *)(local_10 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8)) =
       *(undefined4 *)(param_1 + 0x14);
  local_c = (int *)0x0;
  local_8 = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  local_4 = 0x80000000;
  FUN_009afc20(&PTR_vftable_01b05524,&local_c,4);
  local_c[local_8] = iVar1;
  local_8 = local_8 + 1;
  while (local_8 != 0) {
    local_8 = local_8 - 1;
    iVar1 = *(int *)(*(int *)(iVar2 + 0xc) + 8) + *local_c * 0x28;
    if (local_8 != 0) {
      *local_c = local_c[local_8];
    }
    iVar3 = *(int *)(iVar1 + 0x20);
    if (*(short *)(iVar1 + 0x24) == 0) {
      param_1 = -1;
      local_10 = -1;
      if (iVar3 != -1) {
        FUN_00a360e0(iVar3,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x18),
                     *(undefined4 *)(iVar1 + 0x1c),&param_1,&local_10,1);
      }
      *(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 8) + 0x20 + *(int *)(iVar1 + 4) * 0x28) = param_1;
      if (local_8 == (local_4 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_c,4);
      }
      local_c[local_8] = *(int *)(iVar1 + 4);
      local_8 = local_8 + 1;
      *(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 8) + 0x20 + *(int *)(iVar1 + 8) * 0x28) = local_10;
      if (local_8 == (local_4 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_c,4);
      }
      local_c[local_8] = *(int *)(iVar1 + 8);
      local_8 = local_8 + 1;
    }
    else if (iVar3 != -1) {
      iVar3 = iVar3 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
      *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) | 4;
      if (*(short *)(iVar1 + 0x24) == 1) {
        uVar4 = *(uint *)(iVar3 + 0x30) & 0xfffffffe | 2;
      }
      else {
        uVar4 = *(uint *)(iVar3 + 0x30) & 0xfffffffd | 1;
      }
      *(uint *)(iVar3 + 0x30) = uVar4;
    }
  }
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
  }
  return;
}

