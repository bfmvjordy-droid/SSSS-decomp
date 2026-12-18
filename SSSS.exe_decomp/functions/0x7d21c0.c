// rea decompile_all
// name: FUN_007d21c0
// address: 0x7d21c0
// body: available
// range: 0x7d21c0-0x7d250b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007d21c0(int param_1)

{
  size_t _Size;
  float fVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_24 [8];
  int local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined1 local_10 [4];
  float local_c;
  void *local_8;
  
  if ((param_1 == DAT_01fde754) || (param_1 == DAT_01fde758)) {
    local_14 = 0;
    uVar4 = FUN_007cd3c0(&param_1,&local_14);
    FUN_007d1f70(local_24,uVar4);
    local_c = 1.0;
    if (param_1 == DAT_01fde758) {
      iVar2 = FUN_007d65b0();
      if (iVar2 == 0) {
        local_c = 0.5;
      }
      else {
        local_c = 0.3;
      }
    }
    iVar2 = FUN_0053bb90(0x20);
    if (iVar2 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      fVar1 = (float)*(int *)(in_ECX + 0xc) * local_c;
      local_8 = (void *)FUN_007cbc60(fVar1,(float)*(int *)(in_ECX + 0x10),0,0,fVar1,
                                     local_c * (float)*(int *)(in_ECX + 0x10));
    }
    uVar4 = FUN_007cd3f0(&param_1,&local_8);
    FUN_007d1fb0(local_18,uVar4);
    return 1;
  }
  iVar2 = FUN_008902c0(DAT_01fde748,param_1);
  if (iVar2 == 0) {
    iVar2 = 0xb;
  }
  iVar2 = FUN_00893980(DAT_01fde748,iVar2,8);
  if ((iVar2 != 0) ||
     (local_1c = FUN_00892cd0(*(undefined4 *)(DAT_01fde748 + 0x54),0), local_1c != 0)) {
    return 0;
  }
  iVar2 = *(int *)(DAT_01fde748 + 0x54);
  _Size = *(int *)(iVar2 + 0x4c) * *(int *)(iVar2 + 0x54) * 4;
  local_c = (float)(_Size + 0x80);
  _Dst = (void *)FUN_00404440(local_c,0,0xffffffff,0);
  if (_Dst == (void *)0x0) {
    return 0;
  }
  local_8 = _Dst;
  memset(_Dst,0,(size_t)local_c);
  memset(&local_a4,0,0x80);
  local_98 = *(undefined4 *)(iVar2 + 0x4c);
  local_94 = *(undefined4 *)(iVar2 + 0x54);
  local_58 = 0x20;
  local_4c = 0x20;
  local_a4 = 0x20534444;
  local_a0 = 0x7c;
  local_9c = 0x1007;
  local_54 = 0x41;
  local_48 = 0xff0000;
  local_44 = 0xff00;
  local_40 = 0xff;
  local_3c = 0xff000000;
  local_38 = 0x1002;
  memcpy(_Dst,&local_a4,0x80);
  memset((void *)((int)_Dst + 0x80),0xff,_Size);
  iVar6 = 0;
  if (0 < *(int *)(iVar2 + 0x54)) {
    iVar3 = *(int *)(iVar2 + 0x4c);
    do {
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          iVar3 = *(int *)(iVar2 + 0x54) * iVar5;
          *(undefined1 *)((int)local_8 + (iVar3 + iVar6) * 4 + 0x83) =
               *(undefined1 *)(iVar3 + iVar6 + *(int *)(iVar2 + 0x58));
          iVar3 = *(int *)(iVar2 + 0x4c);
          iVar5 = iVar5 + 1;
          _Dst = local_8;
        } while (iVar5 < iVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar2 + 0x54));
  }
  local_1c = FUN_00450060(_Dst,local_c,3);
  FUN_00404860(_Dst);
  uVar4 = FUN_007cd420(&param_1,&local_1c);
  FUN_007d1f70(local_18,uVar4);
  iVar2 = *(int *)(DAT_01fde748 + 0x54);
  iVar6 = FUN_0053bb90(0x20);
  if (iVar6 == 0) {
    local_8 = (void *)0x0;
  }
  else {
    local_8 = (void *)FUN_007cbc60((float)*(int *)(iVar2 + 0x18) * 0.015625 * 0.8,
                                   (float)*(int *)(iVar2 + 0x1c) * 0.015625,
                                   (float)*(int *)(iVar2 + 0x20) * 0.015625,
                                   (float)*(int *)(iVar2 + 0x24) * 0.015625,
                                   (float)*(int *)(iVar2 + 0x28) * 0.015625,
                                   (float)*(int *)(iVar2 + 0x34) * 0.015625);
  }
  uVar4 = FUN_007cd3f0(&param_1,&local_8);
  FUN_007d1fb0(local_10,uVar4);
  return 1;
}

