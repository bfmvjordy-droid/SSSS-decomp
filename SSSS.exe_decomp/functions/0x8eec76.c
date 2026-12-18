// rea decompile_all
// name: FUN_008eec76
// address: 0x8eec76
// body: available
// range: 0x8eec76-0x8ef36d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x008ef20a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008eec76(uint param_1,byte param_2,uint param_3)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  undefined4 in_EDX;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c;
  float local_148;
  undefined4 *local_144;
  uint local_140;
  float local_13c;
  undefined4 local_138;
  int local_134;
  int local_130;
  undefined1 *local_12c;
  uint local_128;
  float local_124;
  undefined4 local_120;
  int local_11c;
  undefined4 local_118;
  undefined1 local_114 [256];
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_114 + 0x110);
  local_150 = 0;
  local_148 = 1.0;
  local_138 = *(undefined4 *)(param_1 + 4);
  local_128 = param_1;
  local_120 = in_EDX;
  iVar3 = FUN_008ee483(param_3);
  *(byte *)(*(int *)(param_1 + 4) + 0x168) = *(byte *)(in_ECX + 0xa5) | param_2;
  if (iVar3 == 0) goto LAB_008ef31e;
  uVar4 = FUN_008e7927();
  uVar4 = uVar4 | param_3;
  local_140 = uVar4;
  local_134 = FUN_008e9458();
  local_130 = FUN_008e9495();
  local_14c = FUN_008e94cd();
  FUN_008e9505();
  if ((local_14c == 1) || (local_144 == (undefined4 *)0x1)) {
    iVar3 = FUN_008e94cd(local_120,&local_124,1);
    if (iVar3 == 0) {
      if (local_144 == (undefined4 *)0x1) {
        local_124 = 0.0;
      }
      else {
        local_124 = 1.0;
      }
    }
    fVar1 = (float)local_12c * local_13c * local_124;
LAB_008eedad:
    FUN_008fe801(local_138,fVar1);
  }
  else if ((local_134 == 1) || (local_130 == 1)) {
    fVar1 = (float)local_12c * local_13c;
    goto LAB_008eedad;
  }
  if (*(char *)(in_ECX + 0xba) != '\0') {
    local_150 = FUN_008ee9e2(*(undefined4 *)(in_ECX + 0xa8));
  }
  if ((((*(int *)(in_ECX + 100) == 1) || (uVar4 == 1)) ||
      (iVar3 = FUN_008e9765(local_120), iVar3 != 0)) ||
     ((iVar3 = FUN_008e97a7(local_120), iVar3 != 0 || (iVar3 = FUN_008e97da(local_120), iVar3 != 0))
     )) {
    local_134 = FUN_008e9758(local_120);
    local_130 = FUN_008e9799(local_120);
    uVar5 = FUN_008e97cc(local_120);
    local_11c = (int)*(char *)(in_ECX + 0xbb);
    local_118 = 8;
    iVar3 = FUN_008ed9ae(in_ECX + 0x68,*(undefined1 *)(in_ECX + 0xa4),local_134,local_130,uVar5,
                         &local_11c);
    if ((iVar3 == 1) && (local_124 = 0.0, 0 < local_11c)) {
      local_12c = local_114;
      do {
        FUN_008fe8da(local_138,local_124,local_118,local_12c);
        local_12c = local_12c + 0x20;
        local_124 = (float)((int)local_124 + 1);
      } while ((int)local_124 < local_11c);
    }
  }
  iVar3 = FUN_008e953c(local_120,&local_130,uVar4);
  if (iVar3 == 1) {
    FUN_008fea6e(local_138,0,local_130);
  }
  if (('\x01' < *(char *)(in_ECX + 0xbb)) &&
     (iVar3 = FUN_008e9574(local_120,&local_134,uVar4), iVar3 == 1)) {
    FUN_008fea6e(local_138,1,local_134);
  }
  iVar3 = FUN_008e95ac(local_120,in_ECX + 0x34,&local_148,local_140);
  if (iVar3 == 1) {
    if (_DAT_01ff4550 <= local_148) {
      local_148 = _DAT_01ff4550;
    }
    FUN_008feb25(local_138,local_148);
  }
  iVar3 = FUN_008e9631(local_120,in_ECX + 0x34,&local_154,local_140);
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x18) = local_154;
    *(undefined4 *)(local_128 + 0x18) = local_154;
  }
  iVar3 = 0;
  do {
    FUN_008e966d(local_120,iVar3,&local_128,local_140);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  local_130 = FUN_008e8015(local_120);
  local_124 = 0.0;
  local_12c = (undefined1 *)0x0;
  if (0 < local_130) {
    local_144 = (undefined4 *)(in_ECX + 0xd4);
    puVar7 = (undefined2 *)(in_ECX + 0xc4);
    do {
      iVar3 = FUN_008e7ff3(local_120,local_124,&local_14);
      if (iVar3 == 1) {
        uVar2 = FUN_008da177((int)*(char *)(in_ECX + 0xb5),local_14);
        local_128 = (uint)uVar2;
        if (uVar2 != 0xffff) {
          iVar3 = FUN_008e7b34(&local_14);
          if (iVar3 != 0) {
            local_12c = local_10;
          }
          iVar3 = FUN_008e7b43(&local_14);
          if (iVar3 != 0) {
            local_12c = local_c;
          }
          FUN_008fefcb(local_138,local_128 & 0xffff,0,local_12c);
        }
        *puVar7 = (undefined2)local_14;
        *local_144 = local_12c;
      }
      local_124 = (float)((int)local_124 + 1);
      local_144 = local_144 + 1;
      puVar7 = puVar7 + 1;
    } while ((int)local_124 < local_130);
  }
  iVar3 = FUN_008ed6af(local_120,&local_130,&local_128,&local_134,local_140);
  uVar5 = local_138;
  if (iVar3 == 1) {
    FUN_008fef7c(local_138,2,1,local_128);
    FUN_008fef7c(uVar5,2,2,local_130);
    FUN_008fef60(uVar5,2,local_134);
    FUN_008fefb3(uVar5,2);
  }
  puVar8 = (undefined4 *)0x2;
  iVar3 = FUN_008ed748(local_120,&local_13c,&local_128,&local_130,&local_134,&local_14c,local_140);
  if (iVar3 == 1) {
    if (local_13c == 0.0) {
LAB_008ef350:
      puVar8 = (undefined4 *)0x0;
      if (local_13c == 0.0) {
        FUN_008fef60(uVar5,1,0);
        goto LAB_008ef26b;
      }
    }
    else if (local_13c == 1.4013e-45) {
      puVar8 = (undefined4 *)0x0;
    }
    else if (local_13c == 2.8026e-45) {
      puVar8 = (undefined4 *)0x1;
    }
    else if (local_13c != 4.2039e-45) {
      if (local_13c == 5.60519e-45) {
        puVar8 = (undefined4 *)0x3;
      }
      else if (local_13c == 7.00649e-45) {
        puVar8 = (undefined4 *)&DAT_00000004;
      }
      else {
        if (local_13c != 8.40779e-45) goto LAB_008ef350;
        puVar8 = (undefined4 *)0x5;
      }
    }
    local_144 = puVar8;
    FUN_008fef7c(uVar5,1,0,(float)(int)puVar8);
    FUN_008fef7c(uVar5,1,1,local_128);
    FUN_008fef7c(uVar5,1,2,local_130);
    FUN_008fef7c(uVar5,1,3,local_134);
    FUN_008fef60(uVar5,1,1);
    FUN_008fefb3(uVar5,1);
  }
LAB_008ef26b:
  iVar3 = 0;
  local_13c = 0.0;
  do {
    iVar6 = FUN_008e96e8(local_120,iVar3,&local_128,local_140);
    if (iVar6 == 1) {
      FUN_008fef7c(uVar5,0x12,iVar3,local_128);
      local_13c = 1.4013e-45;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  if (local_13c == 1.4013e-45) {
    FUN_008fef60(uVar5,0x12,1);
    FUN_008fefb3(uVar5,0x12);
  }
  iVar3 = FUN_008e938c(local_120,&local_128,local_140);
  if (iVar3 == 1) {
    FUN_008fef7c(uVar5,0xe,3,local_128);
    FUN_008fef60(uVar5,0xe,1);
    FUN_008fefb3(uVar5,0xe);
  }
LAB_008ef31e:
  __security_check_cookie(local_8 ^ (uint)(local_114 + 0x110));
  return;
}

