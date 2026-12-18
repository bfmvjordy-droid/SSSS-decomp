// rea decompile_all
// name: FUN_008b9a80
// address: 0x8b9a80
// body: available
// range: 0x8b9a80-0x8ba2ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b9a80(int *param_1,uint param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint in_ECX;
  uint in_EDX;
  int iVar10;
  undefined4 *puVar11;
  undefined4 local_408;
  uint local_3f4;
  int *local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  uint local_3e4;
  undefined4 local_3e0;
  char local_3da;
  char local_3d9;
  undefined1 local_3d8 [32];
  undefined4 local_3b8;
  int local_3b0;
  int local_3ac;
  undefined1 local_396;
  int local_394;
  undefined4 local_f0;
  undefined1 local_e7;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar10 = *(int *)(in_EDX + 4);
  iVar9 = *(int *)(iVar10 + 0x2b4);
  local_3f0 = param_1;
  local_3d9 = '\0';
  local_3f4 = in_EDX;
  local_3e4 = in_ECX;
  local_1c = iVar9;
  if ((*(int *)(iVar9 + 0x5ac) == 0xffff) || (*(int *)(iVar9 + 0x48c) == 0)) {
    if (*(uint *)(iVar9 + 0xc) <= in_ECX) {
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
  else if ((in_ECX != 0) && (local_3e4 = FUN_008b5f10(), local_3e4 == 0)) goto LAB_008b9af4;
  if ((param_2 & 0x400) != 0) {
    param_2 = param_2 | 3;
  }
  *(undefined4 *)(in_EDX + 0xa4) = 0x10000;
  *(undefined4 *)(in_EDX + 0xa8) = 0x10000;
  if (param_1 != (int *)0x0) {
    *(int *)(in_EDX + 0xa4) = param_1[4];
    *(int *)(in_EDX + 0xa8) = param_1[5];
    iVar6 = *(int *)(*param_1 + 0x214);
    local_3e0 = *(undefined4 *)(*param_1 + 0x68);
    if ((((param_1[0xb] != -1) && (*(int *)(iVar6 + 0x8c) != 0)) && ((param_2 & 8) == 0)) &&
       (iVar6 = (**(code **)(iVar6 + 0x68))
                          (iVar10,param_1[0xb],local_3e4,param_2,local_3e0,in_EDX + 0x4c,&local_3ec)
       , iVar6 == 0)) {
      *(undefined4 *)(in_EDX + 0x6c) = 0;
      *(uint *)(in_EDX + 0x18) = (local_3ec >> 8 & 0xff) << 6;
      *(uint *)(in_EDX + 0x1c) = (local_3ec & 0xff) << 6;
      *(int *)(in_EDX + 0x20) = (int)local_3ec._2_1_ << 6;
      *(int *)(in_EDX + 0x24) = (int)local_3ec._3_1_ << 6;
      *(uint *)(in_EDX + 0x28) = (local_3e8 & 0xff) << 6;
      *(int *)(in_EDX + 0x2c) = (int)local_3e8._1_1_ << 6;
      *(int *)(in_EDX + 0x30) = (int)local_3e8._2_1_ << 6;
      *(uint *)(in_EDX + 0x34) = (local_3e8 >> 0x18) << 6;
      *(undefined4 *)(in_EDX + 0x48) = 0x62697473;
      if ((param_2 & 0x10) == 0) {
        *(int *)(in_EDX + 100) = (int)local_3ec._2_1_;
        *(int *)(in_EDX + 0x68) = (int)local_3ec._3_1_;
        __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
        return;
      }
      *(int *)(in_EDX + 0x68) = (int)local_3e8._2_1_;
      *(int *)(in_EDX + 100) = (int)local_3e8._1_1_;
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
  if ((param_2 & 0x4000) != 0) {
LAB_008b9af4:
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if (*(int *)(iVar9 + 0x764) == 0) {
    local_18 = *(int *)(iVar9 + 0x55c);
    local_14 = *(int *)(iVar9 + 0x560);
    local_10 = *(int *)(iVar9 + 0x564);
    local_c = *(int *)(iVar9 + 0x568);
    local_3ec = *(int *)(iVar9 + 0x570);
    local_3e8 = *(int *)(iVar9 + 0x574);
  }
  else {
    uVar7 = FUN_008b5df0(local_3e4);
    if (*(uint *)(iVar9 + 0x764) <= (uVar7 & 0xff)) {
      uVar7 = (uint)(byte)(*(char *)(iVar9 + 0x764) - 1);
    }
    iVar6 = *(int *)(iVar9 + 0x56c);
    iVar2 = *(int *)(iVar9 + 0x768 + (uVar7 & 0xff) * 4);
    local_18 = *(int *)(iVar2 + 0x30);
    iVar3 = *(int *)(iVar2 + 0x40);
    local_14 = *(int *)(iVar2 + 0x34);
    local_10 = *(int *)(iVar2 + 0x38);
    local_c = *(int *)(iVar2 + 0x3c);
    iVar9 = *(int *)(iVar9 + 0x768 + (uVar7 & 0xff) * 4);
    local_3ec = *(int *)(iVar9 + 0x44);
    local_3e8 = *(int *)(iVar9 + 0x48);
    if (iVar6 != iVar3) {
      uVar8 = FUN_0088efc0(*(undefined4 *)(in_EDX + 0xa4),iVar6,iVar3);
      *(undefined4 *)(in_EDX + 0xa4) = uVar8;
      uVar8 = FUN_0088efc0(*(undefined4 *)(in_EDX + 0xa8),iVar6,iVar3);
      *(undefined4 *)(in_EDX + 0xa8) = uVar8;
      local_3d9 = '\x01';
    }
    param_1 = local_3f0;
  }
  *(undefined2 *)(in_EDX + 0x6e) = 0;
  puVar1 = (undefined2 *)(in_EDX + 0x6c);
  *puVar1 = 0;
  if (((param_2 & 1) != 0) || (cVar5 = '\x01', (param_2 & 2) != 0)) {
    cVar5 = '\0';
  }
  *(undefined4 *)(in_EDX + 0x48) = 0x6f75746c;
  FUN_008b7d20(iVar10,param_1,cVar5,(int)param_2 >> 0x10 & 0xf);
  uVar7 = local_3e4;
  if ((param_2 & 0x100) != 0) {
    local_e7 = 1;
  }
  local_396 = 0;
  iVar9 = FUN_008b8060();
  if ((iVar9 == 0) && (iVar9 = FUN_008b7d90(local_3f0,uVar7), iVar9 == 0)) {
    iVar9 = FUN_008b8320(local_3d8,local_3e0,local_408);
    FUN_008b80c0(local_408);
    uVar7 = local_3f4;
    if (iVar9 == 0) {
      if (*(int *)(*(int *)(iVar10 + 0x80) + 0x34) == 0) {
        if (*(int *)(local_1c + 0x4b0) != 0) {
          iVar9 = *(int *)(*(int *)(local_1c + 0x4b0) + local_3e4 * 4);
          iVar6 = *(int *)(local_1c + 0x4b4);
          *(undefined4 *)(local_3f4 + 0x8c) = local_408;
          *(int *)(local_3f4 + 0x88) = iVar9 + -1 + iVar6;
        }
      }
      else {
        *(undefined4 *)(local_3f4 + 0x88) = 0;
        *(undefined4 *)(local_3f4 + 0x8c) = 0;
      }
      FUN_008b7cc0();
      piVar4 = *(int **)(*(int *)(iVar10 + 0x80) + 0x34);
      if ((piVar4 != (int *)0x0) && (*(int *)(*piVar4 + 8) != 0)) {
        local_28 = local_3b8;
        local_24 = 0;
        local_20 = local_3b0;
        local_1c = local_3ac;
        piVar4 = *(int **)(*(int *)(iVar10 + 0x80) + 0x34);
        iVar9 = (**(code **)(*piVar4 + 8))(piVar4[1],local_3e4,0,&local_28);
        local_3b8 = local_28;
        local_3b0 = local_20;
        local_3ac = local_1c;
        if (iVar9 != 0) goto LAB_008ba296;
      }
      if ((param_2 & 0x400) != 0) {
        iVar10 = *(int *)(uVar7 + 0x9c);
        *(undefined4 *)(uVar7 + 0x20) = local_3b8;
        *(undefined4 *)(uVar7 + 0x28) = local_f0;
        *(int *)(iVar10 + 0xc) = local_18;
        *(int *)(iVar10 + 0x10) = local_14;
        *(int *)(iVar10 + 0x14) = local_10;
        *(int *)(iVar10 + 0x18) = local_c;
        *(uint *)(iVar10 + 0x1c) = local_3ec;
        *(uint *)(iVar10 + 0x20) = local_3e8;
        *(undefined1 *)(iVar10 + 8) = 1;
        __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
        return;
      }
      *(undefined4 *)(uVar7 + 0x28) = local_f0;
      *(undefined4 *)(uVar7 + 0x38) = local_f0;
      *(undefined1 *)(*(int *)(uVar7 + 0x9c) + 8) = 0;
      if (((*(char *)(iVar10 + 0x128) == '\0') || (*(short *)(iVar10 + 0x14e) == 0)) ||
         (*(int *)(iVar10 + 0x150) == 0)) {
        local_3da = '\0';
        if (*(short *)(iVar10 + 0x170) == -1) {
          *(int *)(uVar7 + 0x34) = (int)*(short *)(iVar10 + 0xdc) - (int)*(short *)(iVar10 + 0xde);
        }
        else {
          *(int *)(uVar7 + 0x34) = (int)*(short *)(iVar10 + 0x1b6) - (int)*(short *)(iVar10 + 0x1b8)
          ;
        }
      }
      else {
        local_3e0 = 0;
        local_3f4 = 0;
        local_3da = '\x01';
        (**(code **)(*(int *)(iVar10 + 0x214) + 0x9c))(iVar10,1,local_3e4,&local_3e0,&local_3f4);
        *(int *)(uVar7 + 0x30) = (int)(short)local_3e0;
        *(uint *)(uVar7 + 0x34) = local_3f4 & 0xffff;
      }
      *(undefined4 *)(uVar7 + 0x3c) = *(undefined4 *)(uVar7 + 0x34);
      *(undefined4 *)(uVar7 + 0x48) = 0x6f75746c;
      *(undefined4 *)(uVar7 + 0x7c) = 0;
      if ((local_3f0 != (int *)0x0) && (*(ushort *)((int)local_3f0 + 0xe) < 0x18)) {
        *(undefined4 *)(uVar7 + 0x7c) = 0x100;
      }
      *(uint *)(uVar7 + 0x7c) = *(uint *)(uVar7 + 0x7c) | 4;
      if (((local_18 != 0x10000) || (local_c != 0x10000)) || ((local_14 != 0 || (local_10 != 0)))) {
        FUN_00891120(puVar1,&local_18);
      }
      if ((local_3ec != 0) || (local_3e8 != 0)) {
        FUN_00890fe0(puVar1,local_3ec,local_3e8);
      }
      local_20 = *(int *)(uVar7 + 0x28);
      local_1c = 0;
      FUN_008910c0(&local_20,&local_18);
      local_1c = *(int *)(uVar7 + 0x34);
      *(uint *)(uVar7 + 0x28) = local_20 + local_3ec;
      local_20 = 0;
      FUN_008910c0(&local_20,&local_18);
      *(uint *)(uVar7 + 0x34) = local_1c + local_3e8;
      if (((param_2 & 1) == 0) || (local_3d9 != '\0')) {
        local_3e0 = *(undefined4 *)(uVar7 + 0xa4);
        local_3f0 = *(int **)(uVar7 + 0xa8);
        puVar11 = *(undefined4 **)(in_EDX + 0x70);
        if ((cVar5 == '\0') || (local_394 == 0)) {
          for (iVar10 = (int)*(short *)(in_EDX + 0x6e); 0 < iVar10; iVar10 = iVar10 + -1) {
            uVar8 = FUN_0088f110(*puVar11,local_3e0);
            *puVar11 = uVar8;
            uVar8 = FUN_0088f110(puVar11[1],local_3f0);
            puVar11[1] = uVar8;
            puVar11 = puVar11 + 2;
          }
        }
        uVar8 = FUN_0088f110(*(undefined4 *)(uVar7 + 0x28),local_3e0);
        *(undefined4 *)(uVar7 + 0x28) = uVar8;
        uVar8 = FUN_0088f110(*(undefined4 *)(uVar7 + 0x34),local_3f0);
        *(undefined4 *)(uVar7 + 0x34) = uVar8;
      }
      FUN_00890f50(puVar1,&local_38);
      *(int *)(uVar7 + 0x18) = local_30 - local_38;
      *(int *)(uVar7 + 0x1c) = local_2c - local_34;
      *(int *)(uVar7 + 0x20) = local_38;
      *(int *)(uVar7 + 0x24) = local_2c;
      if (local_3da != '\0') {
        *(int *)(uVar7 + 0x2c) = local_38 - *(int *)(uVar7 + 0x28) / 2;
        __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
        return;
      }
      if ((param_2 & 0x10) != 0) {
        FUN_0088fb30((int *)(uVar7 + 0x18),*(undefined4 *)(uVar7 + 0x34));
      }
    }
  }
LAB_008ba296:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

