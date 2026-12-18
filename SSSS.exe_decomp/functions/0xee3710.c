// rea decompile_all
// name: FUN_00ee3710
// address: 0xee3710
// body: available
// range: 0xee3710-0xee3896 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee3710(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [16];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64;
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtCollQueryMoppAabbQuery";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_80 = *(undefined4 *)(param_2 + 0x20);
  local_7c = *(undefined4 *)(param_2 + 0x24);
  local_78 = *(undefined4 *)(param_2 + 0x28);
  local_74 = *(undefined4 *)(param_2 + 0x2c);
  local_70 = *(undefined4 *)(param_2 + 0x30);
  iVar4 = 0;
  local_6c = 0x200;
  local_68 = 0x200;
  local_64 = 2;
  local_a0 = 0;
  if (0 < *(int *)(param_2 + 0x3c)) {
    do {
      local_9c = *(int *)(*(int *)(param_2 + 0x38) + 0x20 + iVar4);
      local_98 = 0;
      local_94 = 0x80000800;
      FUN_00d1c8b0(auStack_90,*(int *)(param_2 + 0x38) + iVar4,&local_9c);
      if (local_98 == (local_94 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_9c,4);
      }
      puVar1 = (undefined4 *)(local_9c + local_98 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0xffffffff;
      }
      local_98 = 0;
      if (-1 < (int)local_94) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_9c,local_94 * 4);
      }
      local_a0 = local_a0 + 1;
      iVar4 = iVar4 + 0x30;
      local_9c = 0;
      local_94 = 0x80000000;
    } while (local_a0 < *(int *)(param_2 + 0x3c));
  }
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_009b0a60(param_2,param_2,0);
  return;
}

