// rea decompile_all
// name: FUN_00c5cd30
// address: 0xc5cd30
// body: available
// range: 0xc5cd30-0xc5cf53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c5cd30(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  int in_ECX;
  uint uVar5;
  int local_144;
  int local_140 [27];
  undefined1 *local_d4;
  undefined4 local_c8;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  undefined1 local_64;
  undefined1 local_63;
  undefined4 local_60;
  int local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined1 local_40 [20];
  undefined4 local_2c;
  
  uVar1 = *param_4;
  if ((*(int *)(in_ECX + 0xc0) == 0) || (param_2 <= *(int *)(*(int *)(in_ECX + 0xc) + 0xf0))) {
    FUN_00c60ed0(param_1,param_2,param_3,uVar1,param_5);
    return;
  }
  pvVar4 = TlsGetValue(DAT_022a13a8);
  local_144 = *(int *)((int)pvVar4 + 0xc);
  uVar5 = param_2 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar4 + 8) < (int)uVar5) ||
     (*(uint *)((int)pvVar4 + 0x10) < local_144 + uVar5)) {
    local_144 = FUN_009bc150(uVar5);
  }
  else {
    *(uint *)((int)pvVar4 + 0xc) = local_144 + uVar5;
  }
  FUN_00c5cb20(param_1,param_3,param_4,param_5,local_40);
  FUN_009b0db0(1);
  local_c8 = 0;
  local_6c = 0;
  local_4c = *(int *)(in_ECX + 0xc) + 0x1e0;
  local_d4 = &LAB_00d40780;
  iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0x70);
  local_2c = uVar1;
  FUN_00c5f3f0(iVar2);
  local_80 = *(undefined4 *)(iVar2 + 0x50);
  local_7c = *(undefined4 *)(iVar2 + 0x54);
  local_78 = *(undefined4 *)(iVar2 + 0x58);
  local_74 = *(undefined4 *)(iVar2 + 0x5c);
  local_70 = *(undefined4 *)(iVar2 + 0x60);
  local_68 = *(undefined4 *)(iVar2 + 0x68);
  local_64 = *(undefined1 *)(iVar2 + 0x6c);
  local_63 = *(undefined1 *)(iVar2 + 0x6d);
  iVar3 = *(int *)(in_ECX + 0xc);
  local_60 = *(undefined4 *)(iVar2 + 0x70);
  FUN_00c5e8e0(iVar3 + 0x1f0,iVar3 + 0x1e0,*(undefined4 *)(iVar3 + 0x1c8));
  local_140[0] = *(int *)(in_ECX + 0xc);
  local_48 = *(undefined4 *)(*(int *)(local_140[0] + 0x70) + 0xc);
  local_44 = &DAT_0246fa50;
  FUN_00c901d0(local_140,0,local_40);
  if (local_6c != 0) {
    pvVar4 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(local_6c,0x200);
  }
  pvVar4 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar4 + 8) < (int)uVar5) ||
      (uVar5 + local_144 != *(int *)((int)pvVar4 + 0xc))) ||
     (*(int *)((int)pvVar4 + 0x14) == local_144)) {
    FUN_009bc380(local_144,uVar5);
    return;
  }
  *(int *)((int)pvVar4 + 0xc) = local_144;
  return;
}

