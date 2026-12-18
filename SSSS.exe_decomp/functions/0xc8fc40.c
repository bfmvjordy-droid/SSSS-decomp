// rea decompile_all
// name: FUN_00c8fc40
// address: 0xc8fc40
// body: available
// range: 0xc8fc40-0xc8fd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c8fc40(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  int in_ECX;
  int local_90 [6];
  undefined4 local_78;
  int local_30;
  int iStack_2c;
  
  if (*param_1 != 0) {
    iVar2 = FUN_00c71110(param_1);
    if (iVar2 == 0) {
      if (*(uint *)(in_ECX + 0x154) == (*(uint *)(in_ECX + 0x158) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x150),8);
      }
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x150) + *(int *)(in_ECX + 0x154) * 8);
      *(int *)(in_ECX + 0x154) = *(int *)(in_ECX + 0x154) + 1;
      FUN_00c69a40(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x70));
      local_30 = local_90[0] + 0x1f10;
      local_78 = 0;
      uVar3 = (**(code **)(local_90[0] + 0xb34 +
                          (uint)*(byte *)((uint)*(byte *)(*(int *)(in_ECX + 0x10) + 8) * 0x23 +
                                          local_90[0] + 0x1a0 + (uint)*(byte *)(*param_1 + 8)) *
                          0x14))(in_ECX + 0x10,param_1,local_90,0);
      *puVar1 = uVar3;
      puVar1[1] = param_1;
      *(undefined1 *)(in_ECX + 0x15c) = 1;
      if (iStack_2c != 0) {
        pvVar4 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(iStack_2c,0x200);
      }
    }
  }
  return;
}

