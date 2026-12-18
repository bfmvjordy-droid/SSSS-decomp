// rea decompile_all
// name: FUN_00427f80
// address: 0x427f80
// body: available
// range: 0x427f80-0x428100 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00427f80(int param_1,int *param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [12];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c0 [12];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_78 [10];
  undefined4 local_50 [19];
  
  if (((byte)*(undefined4 *)(param_1 + 0xa70) & 8) == 8) {
    puVar2 = (undefined4 *)(param_1 + 0xa84);
    puVar3 = local_78;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = (undefined4 *)(param_1 + 0xab0);
    puVar3 = local_50;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    if (*(int *)(*param_2 + 0x24) != 0) {
      if (*(int *)(in_ECX + 100) < 0) {
        puVar2 = *(undefined4 **)(in_ECX + 0x28);
        puVar3 = puVar2;
        puVar4 = local_c0;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        FUN_004135f0(in_ECX + 0x70,puVar2);
        local_90 = local_100;
        local_8c = local_fc;
        local_88 = local_f8;
        local_84 = local_f4;
      }
      else {
        FUN_00429db0(local_c0,*(int *)(in_ECX + 100));
      }
      memset(local_f0,0,0x30);
      local_e4 = *(undefined4 *)(in_ECX + 0x80);
      local_e0 = *(undefined4 *)(in_ECX + 0x90);
      local_dc = *(undefined4 *)(in_ECX + 0x94);
      local_d4 = *(undefined4 *)(in_ECX + 0x84);
      local_d8 = *(undefined4 *)(in_ECX + 0x98);
      local_d0 = *(undefined4 *)(in_ECX + 0xa0);
      local_cc = *(undefined4 *)(in_ECX + 0xa4);
      local_c8 = *(undefined4 *)(in_ECX + 0xa8);
      iVar1 = FUN_004129f0(&local_100,local_c0,local_50,local_78,local_f0);
      if (iVar1 == 0) {
        return;
      }
    }
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      FUN_004991a0(*(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar1 * 4),param_1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x48));
  }
  return;
}

