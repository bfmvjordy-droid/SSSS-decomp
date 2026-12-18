// rea decompile_all
// name: FUN_00d0a6a0
// address: 0xd0a6a0
// body: available
// range: 0xd0a6a0-0xd0a88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00d0a6a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  int iVar2;
  LPVOID pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_9c [4];
  int local_8c;
  LPVOID local_88;
  int local_84;
  undefined1 *local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined4 local_40 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_88 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)local_88 + 4);
  if (puVar6 < *(undefined4 **)((int)local_88 + 0xc)) {
    *puVar6 = "TtSCS::queryAabbImpl";
    uVar1 = rdtsc();
    puVar6[1] = (int)uVar1;
    *(undefined4 **)((int)local_88 + 4) = puVar6 + 3;
  }
  puVar6 = param_1;
  puVar7 = local_40;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_20 = param_2;
  local_1c = param_3;
  local_70 = *param_1;
  local_80 = local_50;
  local_6c = param_1[1];
  local_68 = param_1[2];
  local_64 = param_1[3];
  local_60 = param_1[4];
  local_5c = param_1[5];
  local_58 = param_1[6];
  local_54 = param_1[7];
  local_18 = 0;
  local_7c = 1;
  local_9c[0] = 0;
  local_9c[1] = 0;
  local_9c[2] = 0x80000000;
  local_8c = 0x40;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  local_9c[3] = *(int *)((int)pvVar3 + 0xc);
  if ((*(int *)((int)pvVar3 + 8) < 0xc00) || (*(uint *)((int)pvVar3 + 0x10) < local_9c[3] + 0xc00U))
  {
    local_9c[3] = FUN_009bc150(0xc00);
  }
  else {
    *(uint *)((int)pvVar3 + 0xc) = local_9c[3] + 0xc00U;
  }
  local_9c[2] = 0x80000040;
  local_9c[0] = local_9c[3];
  FUN_00d199e0(local_84 + 0x40,local_9c,&local_80);
  iVar2 = local_8c;
  iVar4 = local_9c[3];
  if (local_9c[3] == local_9c[0]) {
    local_9c[1] = 0;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar5 = iVar2 * 0x30 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar5) || (uVar5 + iVar4 != *(int *)((int)pvVar3 + 0xc)))
     || (*(int *)((int)pvVar3 + 0x14) == iVar4)) {
    FUN_009bc380(iVar4,uVar5);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = iVar4;
  }
  local_9c[1] = 0;
  if (-1 < local_9c[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_9c[0],(local_9c[2] & 0x3fffffffU) * 0x30);
  }
  puVar6 = *(undefined4 **)((int)local_88 + 4);
  if (puVar6 < *(undefined4 **)((int)local_88 + 0xc)) {
    *puVar6 = &DAT_0186626c;
    uVar1 = rdtsc();
    puVar6[1] = (int)uVar1;
    *(undefined4 **)((int)local_88 + 4) = puVar6 + 3;
  }
  return local_18;
}

