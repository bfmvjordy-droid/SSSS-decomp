// rea decompile_all
// name: FUN_00537a10
// address: 0x537a10
// body: available
// range: 0x537a10-0x538118 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00537a10(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  int in_ECX;
  float *extraout_ECX;
  int iVar5;
  float10 fVar6;
  float *local_11c;
  float *local_118;
  float *local_114;
  float local_100 [24];
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 *local_64;
  int local_60;
  float local_5c;
  float *local_58;
  undefined4 local_54;
  float local_50 [11];
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)(local_50 + 0x13);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f06402;
  local_1c = ExceptionList;
  local_114 = (float *)0x537a4b;
  ExceptionList = &local_1c;
  local_54 = FUN_00607c90();
  iVar5 = 0;
  local_24 = 0;
  local_114 = (float *)0x537a58;
  local_58 = (float *)FUN_005065b0();
  if (local_58 != (float *)0x0) {
    local_114 = (float *)0xcb;
    local_118 = (float *)0x1;
    local_11c = (float *)0x537a6d;
    FUN_005068c0();
  }
  local_5c = 0.0;
  local_114 = (float *)0x537a79;
  iVar1 = FUN_0052b150();
  if (iVar1 != 0) {
    local_114 = (float *)0x537a84;
    iVar5 = FUN_005280f0();
  }
  local_60 = iVar5;
  if ((*(uint *)(in_ECX + 4) < 6) && (iVar5 != 0)) {
    local_114 = (float *)0x0;
    local_118 = (float *)0x537aa0;
    FUN_00528150();
    local_118 = (float *)0x537aa7;
    FUN_005352a0();
  }
  switch(*(undefined4 *)(in_ECX + 4)) {
  case 0:
    local_114 = (float *)0x0;
    local_118 = (float *)0xbf800000;
    local_11c = (float *)0xbf800000;
    FUN_0052c0c0(0x33,0x3f800000);
    if (iVar5 != 0) {
      local_114 = (float *)0x101c;
      local_118 = (float *)0x537aeb;
      FUN_00528150();
      local_118 = (float *)0x537af2;
      FUN_00528130();
    }
    local_114 = (float *)0x537af9;
    FUN_0052af50();
    local_114 = (float *)0x40a00000;
    local_118 = (float *)0x537b08;
    FUN_00505b30();
    local_118 = (float *)0x537b0f;
    FUN_00505100();
    local_58 = (float *)&local_114;
    local_118 = (float *)0xffffffff;
    local_11c = (float *)0x537b1c;
    FUN_0041c1e0();
    local_118 = (float *)0x537b21;
    FUN_00505b30();
    local_118 = (float *)0x537b28;
    FUN_00505110();
    local_114 = (float *)0xff;
    local_118 = (float *)0x537b32;
    FUN_00505b30();
    local_118 = (float *)0x537b39;
    FUN_00505670();
    local_114 = (float *)0x537b3e;
    FUN_00505b30();
    local_114 = (float *)0x537b45;
    FUN_00505070();
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    break;
  case 1:
    local_114 = (float *)0x537b56;
    FUN_00527870();
    local_114 = (float *)0x537b5d;
    iVar5 = FUN_00780920();
    if (iVar5 == 0) {
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    }
    break;
  case 2:
    local_114 = (float *)0x0;
    local_118 = (float *)0x537b7c;
    FUN_00527870();
    local_118 = (float *)0x537b83;
    FUN_00528150();
    local_118 = (float *)0x537b8a;
    FUN_005352a0();
    if (iVar5 != 0) {
      local_114 = (float *)0x0;
      local_118 = (float *)0x537b9b;
      FUN_00528150();
      local_118 = (float *)0x537ba2;
      FUN_005352a0();
    }
    local_114 = (float *)0x537ba7;
    FUN_00505b30();
    local_114 = (float *)0x537bae;
    iVar5 = FUN_005050e0();
    if (iVar5 == 1) {
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    }
    break;
  case 3:
    local_114 = (float *)0x537bc9;
    FUN_00528170();
    local_114 = (float *)0x0;
    local_118 = (float *)0x1;
    local_11c = (float *)0x537bd4;
    FUN_0079e960();
    local_114 = (float *)0x537bd9;
    FUN_00745290();
    local_114 = (float *)0x537be0;
    FUN_00744e20();
    local_114 = (float *)0x537be5;
    FUN_007e1f90();
    local_114 = (float *)0x0;
    local_118 = (float *)0x6;
    local_11c = (float *)0x537bee;
    FUN_007e2a00();
    local_11c = (float *)0x537bf3;
    FUN_007e1f90();
    local_11c = (float *)0x0;
    FUN_007e2a00(8);
    local_114 = (float *)0x537c06;
    FUN_00527870();
    local_114 = (float *)0x537c0d;
    FUN_00514050();
    local_114 = (float *)0x537c14;
    FUN_00526d20();
    if (iVar5 != 0) {
      local_114 = (float *)0x537c1f;
      FUN_00514050();
      local_114 = (float *)0x537c26;
      FUN_00526d20();
    }
    local_114 = (float *)0x537c31;
    FUN_005353e0();
    local_88 = 2;
    local_98 = 0x17c;
    local_114 = (float *)0x537c49;
    FUN_00527870();
    local_114 = (float *)0x537c50;
    local_a0 = FUN_00514020();
    local_114 = (float *)0x537c5d;
    local_94 = FUN_00527870();
    local_114 = (float *)0x537c6a;
    FUN_00527870();
    local_114 = (float *)0x537c71;
    puVar2 = (undefined4 *)FUN_00535370();
    local_84 = *puVar2;
    local_114 = (float *)0x537c7d;
    FUN_00527870();
    local_114 = (float *)0x537c84;
    iVar1 = FUN_00535370();
    local_80 = *(undefined4 *)(iVar1 + 4);
    local_114 = local_100;
    local_118 = (float *)0x537c96;
    FUN_00739d40();
    local_118 = (float *)0x537c9d;
    FUN_0073b380();
    local_50[4] = 0.0;
    local_118 = local_50;
    local_50[5] = 6.0;
    local_50[6] = 1.0;
    local_11c = local_50 + 4;
    local_50[7] = 1.0;
    local_50[0] = 0.0;
    local_50[1] = 0.0;
    local_50[2] = -1.0;
    local_50[3] = 0.0;
    local_114 = local_118;
    FUN_00529740(local_11c);
    if (iVar5 != 0) {
      local_118 = local_50 + 4;
      local_50[0] = 0.0;
      local_50[1] = 6.0;
      pfVar4 = local_50;
      local_50[2] = 0.0;
      local_50[3] = 1.0;
      local_50[6] = 1.0;
      local_50[4] = 0.0;
      local_50[5] = 0.0;
      local_50[7] = 0.0;
      local_11c = pfVar4;
      local_114 = local_118;
      FUN_00528150(pfVar4);
      FUN_005352c0(pfVar4);
    }
    local_114 = (float *)0x0;
    local_118 = (float *)0x1;
    local_11c = (float *)0x0;
    FUN_00605ee0(3,0xffffffff,1,0xbf800000,0xffffffff);
    local_114 = (float *)0x537d44;
    iVar1 = FUN_00528170();
    if (iVar1 != 0) {
      local_114 = (float *)0x537d4f;
      local_24 = FUN_005353d0();
      local_114 = (float *)0x537d59;
      FUN_00c451b0();
      local_114 = (float *)0x100;
      local_118 = (float *)0x537d63;
      local_64 = (undefined1 *)FUN_005360a0();
      uVar3 = 0;
      local_14 = 0;
      if (local_64 != (undefined1 *)0x0) {
        local_114 = (float *)0x537d79;
        uVar3 = FUN_00ba2010();
      }
      local_114 = (float *)0xfffffffe;
      local_118 = (float *)0xfffffffe;
      local_14 = 0xffffffff;
      local_11c = (float *)0x537d8d;
      FUN_00ba1fd0();
      local_114 = (float *)0x1;
      local_118 = (float *)0x1c;
      local_11c = (float *)0x537d98;
      FUN_00ba1fa0();
      local_114 = (float *)0x1;
      local_118 = (float *)0x0;
      local_64 = (undefined1 *)&local_11c;
      local_11c = extraout_ECX;
      FUN_00535180(1);
      FUN_00c4b330(uVar3);
      local_114 = (float *)0x537db9;
      FUN_00536040();
      local_114 = (float *)0x537dc1;
      FUN_00c451c0();
      iVar5 = local_60;
    }
    local_114 = (float *)0x537dcb;
    FUN_00527870();
    local_114 = (float *)0x537dd2;
    FUN_0052a7c0();
    local_114 = (float *)0x537dd9;
    FUN_00535270();
    local_114 = (float *)0x1;
    local_118 = (float *)0x537de2;
    FUN_00527870();
    local_118 = (float *)0x537de9;
    FUN_00514050();
    local_118 = (float *)0x537df0;
    FUN_00535250();
    local_114 = (float *)0x0;
    local_118 = (float *)0x29;
    local_11c = (float *)0x0;
    FUN_00527870();
    FUN_00783b50();
    local_114 = (float *)0x3dcccccd;
    local_118 = (float *)0x537e15;
    FUN_00528780();
    local_114 = (float *)0x40a00000;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    local_118 = (float *)0x537e2b;
    FUN_00505b30();
    local_118 = (float *)0x537e32;
    FUN_00505100();
    local_64 = (undefined1 *)&local_114;
    local_118 = (float *)0xffffffff;
    local_11c = (float *)0x537e3f;
    FUN_0041c1e0();
    local_118 = (float *)0x537e44;
    FUN_00505b30();
    local_118 = (float *)0x537e4b;
    FUN_00505110();
    local_114 = (float *)0x537e50;
    FUN_00505b30();
    local_114 = (float *)0x537e57;
    FUN_00505050();
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    goto LAB_00537e5e;
  case 4:
LAB_00537e5e:
    local_114 = (float *)0x0;
    local_24 = 1;
    local_118 = (float *)0x537e72;
    FUN_00527870();
    local_118 = (float *)0x537e79;
    FUN_00528150();
    local_118 = (float *)0x537e80;
    FUN_005352a0();
    if (iVar5 != 0) {
      local_114 = (float *)0x0;
      local_118 = (float *)0x537e91;
      FUN_00528150();
      local_118 = (float *)0x537e98;
      FUN_005352a0();
    }
    local_114 = (float *)0x537e9f;
    iVar1 = FUN_0052bfe0();
    if (iVar1 != 0) {
      if (local_58 != (float *)0x0) {
        local_114 = (float *)0xca;
        local_118 = (float *)0x1;
        local_11c = (float *)0x537eba;
        pfVar4 = (float *)FUN_005068c0();
        local_114 = (float *)0x41700000;
        local_118 = (float *)0x41200000;
        local_11c = (float *)0x0;
        FUN_0052b010(3,-*pfVar4);
      }
      local_114 = (float *)0x3f800000;
      local_118 = (float *)0x537ef4;
      FUN_00527870();
      local_118 = (float *)0x537efb;
      FUN_00528150();
      local_118 = (float *)0x537f02;
      FUN_005352a0();
      local_114 = (float *)0x1e;
      local_118 = (float *)0x537f0b;
      FUN_005281c0();
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
switchD_00537ab5_caseD_5:
      local_114 = (float *)0x3f800000;
      local_24 = 1;
      local_118 = (float *)0x537f22;
      fVar6 = (float10)FUN_00535580();
      local_118 = (float *)(float)((float10)1 - fVar6);
      local_11c = (float *)0x537f2f;
      fVar6 = (float10)FUN_00535040();
      local_5c = (float)fVar6;
      local_114 = (float *)0x537f3c;
      iVar1 = FUN_0052bfe0();
      if (iVar1 != 0) {
        if (iVar5 != 0) {
          local_118 = local_50 + 4;
          local_50[0] = 0.0;
          local_50[1] = 0.0;
          local_50[2] = 10.0;
          pfVar4 = local_50;
          local_50[3] = 1.0;
          local_50[6] = 1.0;
          local_50[4] = 0.0;
          local_50[5] = 0.0;
          local_50[7] = 0.0;
          local_11c = pfVar4;
          local_114 = local_118;
          FUN_00528150(pfVar4);
          FUN_005352c0(pfVar4);
        }
        local_114 = (float *)0x3c;
        local_118 = (float *)0x537f8f;
        FUN_005281c0();
        *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
LAB_00537fa0:
        local_5c = 1.0;
        local_24 = 1;
        local_114 = (float *)0x537fad;
        iVar5 = FUN_0052bfe0();
        if (iVar5 != 0) {
          *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
        }
      }
    }
    break;
  case 5:
    goto switchD_00537ab5_caseD_5;
  case 6:
    goto LAB_00537fa0;
  case 7:
    local_114 = (float *)0x537fc9;
    iVar5 = FUN_00528170();
    if (iVar5 != 0) {
      local_114 = (float *)0x537fd4;
      local_58 = (float *)FUN_005353d0();
      local_114 = (float *)0x537fde;
      local_114 = (float *)FUN_00535460();
      local_118 = (float *)0x537fe6;
      FUN_00536a50();
      local_114 = local_58;
      local_118 = (float *)0x537ff1;
      FUN_005353c0();
      local_118 = (float *)0x537ff8;
      FUN_006538a0();
    }
    local_114 = (float *)0x2;
    local_118 = (float *)0x538001;
    FUN_00527870();
    local_118 = (float *)0x538008;
    FUN_00514050();
    local_118 = (float *)0x53800f;
    FUN_00535250();
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    local_114 = (float *)0x0;
    local_118 = (float *)0x204e;
    local_11c = (float *)0x538020;
    uVar3 = FUN_0052c790();
    ExceptionList = local_1c;
    return uVar3;
  case 8:
    local_5c = 1.0;
    local_24 = 1;
  }
  local_114 = (float *)0x3;
  local_118 = (float *)0x53804b;
  iVar5 = FUN_0051c760();
  if ((local_24 != 0) && (iVar5 != 0)) {
    local_114 = (float *)0x538066;
    FUN_00527870();
    local_114 = (float *)0x53806d;
    pfVar4 = (float *)FUN_00513960();
    local_50[1] = 7.0;
    local_50[2] = pfVar4[2];
    local_50[3] = pfVar4[3];
    local_114 = local_50 + 4;
    local_50[0] = *pfVar4 - pfVar4[2] * 0.3;
    local_50[7] = 0.0;
    local_50[4] = (local_5c + 1.0) * 0.5;
    local_50[5] = local_5c * 0.0 + 6.7;
    local_50[6] = local_5c - 1.0;
    local_118 = (float *)0x5380eb;
    FUN_0051bd20();
    local_118 = (float *)0x5380f2;
    FUN_00535380();
    local_114 = local_50;
    local_118 = (float *)0x5380fd;
    FUN_0051bd20();
    local_118 = (float *)0x538104;
    FUN_005353a0();
  }
  ExceptionList = local_1c;
  return 0;
}

