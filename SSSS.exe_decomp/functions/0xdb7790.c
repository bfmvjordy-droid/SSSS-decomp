// rea decompile_all
// name: FUN_00db7790
// address: 0xdb7790
// body: available
// range: 0xdb7790-0xdb79e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db7790(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 *puStack_74;
  int local_70;
  undefined4 local_6c;
  undefined1 local_68 [32];
  undefined1 local_48 [72];
  
  iVar1 = *(int *)(param_1 + 0x40);
  if ((0 < iVar1) && (*(char *)(param_3 + 4) == '\0')) {
    local_6c = *(undefined4 *)(in_ECX + 0x10);
    local_70 = *(int *)(*(int *)(in_ECX + 0x14) + 0x10) + iVar1 * 8;
    FUN_00db4870(*(undefined4 *)(local_70 + 4));
    local_84 = 0;
    local_80 = 0;
    *(undefined1 **)(in_ECX + 0x10) = local_68;
    *(undefined1 *)(param_3 + 4) = 1;
    local_7c = 0x80000000;
    FUN_00db7790(param_1,param_2,param_3,iVar1,&local_84);
    if (*(int *)(*(int *)(in_ECX + 0x14) + 0x1c) != 0) {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc) + 5;
      FUN_00db54c0((-iVar1 & 3U) + iVar1,local_80);
    }
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar1 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x20);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00db4870(puStack_74[1]);
    }
    *puStack_74 = uVar3;
    FUN_00db6630(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x10),local_68 + -0x20);
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x18) = 0;
    local_84 = 0;
    if (-1 < local_80) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBX,local_80 * 4);
    }
    local_80 = 0x80000000;
    FUN_00db48d0();
    *(int *)(in_ECX + 0x10) = local_70;
    FUN_00db6e40(param_1);
    return;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    local_84 = local_84 & 0xffffff00;
    local_80 = 0xffffffff;
    FUN_00db5df0(param_1,param_2,param_3,&local_84);
    uVar3 = *(undefined4 *)(param_1 + 0x74);
    FUN_00db85c0(param_3,uVar3,in_ECX + 0x30);
    FUN_00db7790(uVar3,param_3,local_48,param_4,param_5);
    uVar3 = *(undefined4 *)(param_1 + 0x70);
    FUN_00db85c0(param_3,uVar3,in_ECX + 0x30);
    FUN_00db7790(uVar3,param_3,local_48,param_4,param_5);
    FUN_00db6d80(param_1,param_2,param_3,&local_84);
    return;
  }
  FUN_00db6460(param_1,param_2,param_3);
  iVar1 = *(int *)(param_1 + 0x60);
  if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_5,4);
  }
  *(undefined4 *)(*param_5 + param_5[1] * 4) = *(undefined4 *)(iVar1 + 0x10);
  param_5[1] = param_5[1] + 1;
  return;
}

