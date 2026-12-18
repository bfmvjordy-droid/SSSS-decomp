// rea decompile_all
// name: FUN_00752700
// address: 0x752700
// body: available
// range: 0x752700-0x752d74 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00752700(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 local_100 [80];
  undefined1 local_b0 [32];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [44];
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00745290();
  local_44 = FUN_006a9bf0();
  local_2c = FUN_00735980(param_1);
  if (*(int *)(param_1 + 0xf8) != 0) {
    uVar1 = FUN_00519b60();
    *(undefined4 *)(param_1 + 0x100) = uVar1;
  }
  fVar5 = (float10)FUN_00534fc0(param_1 + 0x11c);
  local_24 = (float)fVar5;
  local_28 = 0.0;
  iVar2 = FUN_0074ac70((float)fVar5);
  if (iVar2 != 0) {
    fVar5 = (float10)FUN_00743880(param_1,*(undefined4 *)(param_1 + 0x150),0xffffffff);
    local_28 = (float)fVar5;
  }
  iVar2 = FUN_0074a940(param_1);
  if (iVar2 != 0) {
    FUN_00751c80(param_1,param_1 + 0x90,local_2c,local_24);
  }
  local_24 = 0.0;
  switch(*(undefined2 *)(param_1 + 0x18e)) {
  case 1:
  case 7:
  case 9:
  case 0xb:
  case 0x15:
  case 0x16:
  case 0x1a:
    puVar4 = (undefined4 *)FUN_0074b370(local_70,param_1,local_28);
    local_20 = *puVar4;
    local_1c = puVar4[1];
    local_18 = puVar4[2];
    local_14 = puVar4[3];
    FUN_00519850(&local_20);
    iVar2 = FUN_0074ac30(&local_20,(undefined4 *)(param_1 + 0x30));
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x30) = local_20;
      *(undefined4 *)(param_1 + 0x34) = local_1c;
      *(undefined4 *)(param_1 + 0x38) = local_18;
      *(undefined4 *)(param_1 + 0x3c) = local_14;
    }
    break;
  case 2:
    if (*(int *)(param_1 + 0xe0) != 0) {
      puVar4 = (undefined4 *)FUN_0074b370(local_90,param_1,local_28);
      local_20 = *puVar4;
      local_1c = puVar4[1];
      local_18 = puVar4[2];
      local_14 = puVar4[3];
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x14))(&local_20);
    }
    break;
  case 4:
  case 0x19:
    local_24 = 1.4013e-45;
    FUN_00751030();
    break;
  case 5:
    iVar2 = *(int *)(param_1 + 0x100);
    if ((iVar2 != 0) && (*(int *)(param_1 + 0xe0) != 0)) {
      iVar3 = FUN_0062f780();
      if (iVar3 <= *(int *)(param_1 + 0x168)) {
        iVar3 = FUN_0062f780();
        *(int *)(param_1 + 0x168) = iVar3 + -1;
      }
      if ((*(byte *)(param_1 + 0x196) & 0x10) == 0) {
        local_28 = (float)(uint)*(ushort *)(param_1 + 0x198);
        if ((*(ushort *)(param_1 + 0x198) & 0x10) == 0) {
          FUN_004cfb30(&local_40,*(undefined4 *)(param_1 + 0x168));
          if (((uint)local_28 & 0x40) != 0) {
            puVar4 = (undefined4 *)FUN_0074ce70(0);
            local_20 = *puVar4;
            local_1c = puVar4[1];
            local_18 = puVar4[2];
            local_14 = puVar4[3];
            FUN_0041c180(&local_20);
          }
        }
        else {
          FUN_00429db0(local_100,*(undefined4 *)(param_1 + 0x168));
          puVar4 = (undefined4 *)FUN_0041c1a0(local_80,param_1 + 0xd0);
          local_40 = *puVar4;
          local_3c = puVar4[1];
          local_38 = puVar4[2];
          local_34 = puVar4[3];
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_0074ca20(param_1,iVar2);
        local_40 = *puVar4;
        local_3c = puVar4[1];
        local_38 = puVar4[2];
        local_34 = puVar4[3];
      }
      if ((*(byte *)(param_1 + 0x198) & 0x20) != 0) {
        puVar4 = (undefined4 *)FUN_0074ce70(1);
        local_20 = *puVar4;
        local_1c = puVar4[1];
        local_18 = puVar4[2];
        local_14 = puVar4[3];
        FUN_0041c180(&local_20);
      }
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x24))(&local_40);
      FUN_00413a50();
    }
    break;
  case 6:
    if (*(int *)(param_1 + 0x100) != 0) {
      local_24 = 1.4013e-45;
      iVar2 = FUN_0062f780();
      if (iVar2 <= *(int *)(param_1 + 0x168)) {
        iVar2 = FUN_0062f780();
        *(int *)(param_1 + 0x168) = iVar2 + -1;
      }
      FUN_00429db0(param_1,*(undefined4 *)(param_1 + 0x168));
      uVar1 = FUN_00429670();
      FUN_00429680(uVar1);
      FUN_0074cc80();
      iVar2 = param_1;
      goto LAB_00752c02;
    }
    break;
  case 10:
    if (*(int *)(param_1 + 0xe0) != 0) {
      puVar4 = (undefined4 *)FUN_0074b370(local_b0,param_1,local_28);
      local_1c = puVar4[1];
      local_20 = *puVar4;
      local_18 = puVar4[2];
      local_14 = puVar4[3];
      FUN_0041c180(&local_20);
      *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
      iVar2 = FUN_00757a40(&local_40,0,(undefined4 *)(param_1 + 0x80));
      if (iVar2 == 0) {
        if ((local_2c != 0) && ((*(uint *)(param_1 + 0x134) & 0x1000000) != 0)) {
          *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x20;
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0xe0) + 0x24))(&local_40);
        *(undefined4 *)(param_1 + 0x80) = local_40;
        *(undefined4 *)(param_1 + 0x84) = local_3c;
        *(undefined4 *)(param_1 + 0x88) = local_38;
        *(undefined4 *)(param_1 + 0x8c) = local_34;
        FUN_0074ae60(*(undefined4 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 0x13c),
                     *(undefined4 *)(param_1 + 0x13c));
      }
    }
    break;
  case 0xf:
    if ((*(int *)(local_44 + 0x330) != 0) && (*(int *)(param_1 + 0xe0) != 0)) {
      uVar1 = FUN_005196e0();
      iVar2 = FUN_00757a40(&local_40,0,uVar1);
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)FUN_005196e0();
        local_40 = *puVar4;
        local_3c = puVar4[1];
        local_38 = puVar4[2];
        local_34 = puVar4[3];
      }
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x24))(&local_40);
      FUN_00413a50();
    }
    break;
  case 0x14:
    local_24 = 1.4013e-45;
    FUN_0074a980(param_1);
    uVar1 = FUN_00437f70();
    FUN_00429680(uVar1);
    FUN_00429680(uVar1);
    FUN_0074cc80();
    iVar2 = param_1 + 0x40;
LAB_00752c02:
    FUN_0074b8a0(iVar2);
    FUN_0074f080();
  }
  if ((*(short *)(param_1 + 0x18e) == 9) || (*(short *)(param_1 + 0x18e) == 0xb)) {
    iVar2 = FUN_00757a40(&local_20,0,(undefined4 *)(param_1 + 0x30));
    if (iVar2 == 0) {
      if ((local_2c != 0) && ((*(uint *)(param_1 + 0x134) & 0x1000000) != 0)) {
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x20;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = local_20;
      *(undefined4 *)(param_1 + 0x34) = local_1c;
      *(undefined4 *)(param_1 + 0x38) = local_18;
      *(undefined4 *)(param_1 + 0x3c) = local_14;
    }
  }
  if (local_24 != 0.0) {
    FUN_0074f080();
  }
  if (*(short *)(param_1 + 0x18e) != 6) {
    switch((int)*(short *)(param_1 + 400)) {
    case 4:
      fVar5 = (float10)FUN_00413a60(*(undefined4 *)(param_1 + 0xa0));
      FUN_0074cb00((float)fVar5);
      fVar5 = (float10)FUN_00413a60(*(undefined4 *)(param_1 + 0xa4));
      FUN_005bcaa0((float)fVar5);
      fVar5 = (float10)FUN_00413a60(*(undefined4 *)(param_1 + 0xa8));
      FUN_00423920((float)fVar5);
      return;
    default:
      goto switchD_00752ca5_caseD_5;
    case 6:
    case 8:
      FUN_0074cbf0();
      break;
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
      FUN_00751bb0();
      break;
    case 0x23:
    case 0x24:
      FUN_0074ef80((int)*(short *)(param_1 + 400));
      break;
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
      FUN_007510f0();
      break;
    case 0x2a:
      FUN_0074cc30(param_1);
    }
    iVar2 = local_2c;
    if ((local_2c != 0) &&
       (iVar3 = FUN_007421b0(param_1,local_2c), (*(ushort *)(iVar3 + 0x12) & 0x8000) != 0)) {
      FUN_00751740(param_1,*(undefined4 *)(iVar2 + 0x3c),*(undefined4 *)(iVar2 + 0x40));
    }
    FUN_0074b990();
  }
switchD_00752ca5_caseD_5:
  return;
}

