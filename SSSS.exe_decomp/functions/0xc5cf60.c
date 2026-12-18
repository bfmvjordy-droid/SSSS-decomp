// rea decompile_all
// name: FUN_00c5cf60
// address: 0xc5cf60
// body: available
// range: 0xc5cf60-0xc5d212 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c5cf60(int param_1,int param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  LPVOID pvVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int local_120;
  int local_11c;
  int *local_118;
  int local_110 [27];
  undefined1 *local_a4;
  undefined4 local_98;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined4 local_30;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  if ((*(int *)(in_ECX + 0xc0) == 0) || (param_2 <= *(int *)(*(int *)(in_ECX + 0xc) + 0xf0))) {
    if (0 < param_4) {
      param_3 = param_3 + 1;
      do {
        FUN_00c60ed0(param_1 + param_3[2] * 4,param_3[1] + *param_3,param_5,param_3[-1],param_6);
        param_3 = param_3 + 7;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    return;
  }
  local_118 = (int *)0x0;
  pvVar1 = TlsGetValue(DAT_022a13a8);
  local_120 = *(int *)((int)pvVar1 + 0xc);
  uVar2 = param_4 * 0x30 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar1 + 8) < (int)uVar2) ||
     (*(uint *)((int)pvVar1 + 0x10) < local_120 + uVar2)) {
    local_120 = FUN_009bc150(uVar2);
  }
  else {
    *(uint *)((int)pvVar1 + 0xc) = local_120 + uVar2;
  }
  if (0 < param_4) {
    local_11c = param_4;
    iVar3 = local_120;
    do {
      if (*param_3 == *(int *)(*(int *)(in_ECX + 0xc) + 0x20)) {
        local_118 = param_3;
      }
      else {
        FUN_00c5cb20(param_1,param_5,param_3,param_6,iVar3);
      }
      param_3 = param_3 + 7;
      iVar3 = iVar3 + 0x30;
      local_11c = local_11c + -1;
    } while (local_11c != 0);
  }
  FUN_009b0db0(1);
  local_98 = 0;
  local_3c = 0;
  local_1c = *(int *)(in_ECX + 0xc) + 0x1e0;
  local_a4 = &LAB_00d40780;
  iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0x70);
  FUN_00c5f3f0(iVar3);
  local_50 = *(undefined4 *)(iVar3 + 0x50);
  local_4c = *(undefined4 *)(iVar3 + 0x54);
  local_48 = *(undefined4 *)(iVar3 + 0x58);
  local_44 = *(undefined4 *)(iVar3 + 0x5c);
  local_40 = *(undefined4 *)(iVar3 + 0x60);
  local_38 = *(undefined4 *)(iVar3 + 0x68);
  local_34 = *(undefined1 *)(iVar3 + 0x6c);
  local_33 = *(undefined1 *)(iVar3 + 0x6d);
  local_30 = *(undefined4 *)(iVar3 + 0x70);
  iVar3 = *(int *)(in_ECX + 0xc);
  FUN_00c5e8e0(iVar3 + 0x1f0,iVar3 + 0x1e0,*(undefined4 *)(iVar3 + 0x1c8));
  local_110[0] = *(int *)(in_ECX + 0xc);
  local_18 = *(undefined4 *)(*(int *)(local_110[0] + 0x70) + 0xc);
  local_14 = &DAT_0246fa50;
  if (0 < param_4) {
    local_11c = param_4;
    iVar3 = local_120;
    do {
      FUN_00c901d0(local_110,0,iVar3);
      iVar3 = iVar3 + 0x30;
      local_11c = local_11c + -1;
    } while (local_11c != 0);
  }
  if (local_3c != 0) {
    pvVar1 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 8))(local_3c,0x200);
  }
  if (local_118 != (int *)0x0) {
    FUN_00c60ed0(param_1 + local_118[3] * 4,local_118[2] + local_118[1],param_5,*local_118,param_6);
  }
  pvVar1 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar1 + 8) < (int)uVar2) ||
      (uVar2 + local_120 != *(int *)((int)pvVar1 + 0xc))) ||
     (*(int *)((int)pvVar1 + 0x14) == local_120)) {
    FUN_009bc380(local_120,uVar2);
    return;
  }
  *(int *)((int)pvVar1 + 0xc) = local_120;
  return;
}

