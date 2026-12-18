// rea decompile_all
// name: FUN_00764200
// address: 0x764200
// body: available
// range: 0x764200-0x764955 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00764200(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c [2];
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  short *local_1c;
  int local_18;
  int local_14;
  
  psVar1 = (short *)(param_2 + 0xb4 + param_3 * 0x18);
  local_20 = 0;
  if ((*(short *)(param_2 + 0xb4 + param_3 * 0x18) == 0) && (param_3 != 0)) {
LAB_00764247:
    return 0;
  }
  local_1c = psVar1;
  iVar3 = FUN_00763690(param_1,param_3,1);
  if (iVar3 != 0) goto LAB_00764247;
  local_34 = FUN_00745290();
  local_2c = FUN_00744a10();
  if (local_2c == -1) {
    return 0;
  }
  local_24 = FUN_00607c90();
  local_30 = FUN_00768f90();
  local_28 = FUN_00739d40();
  FUN_00732930();
  local_3c[0] = param_1[0xc];
  local_14 = FUN_007444f0(local_2c);
  FUN_00768960(local_14,param_1,psVar1[2]);
  puVar4 = (undefined4 *)FUN_0045f140(&local_34,*(undefined4 *)(param_2 + 0x4c));
  *(undefined4 *)(local_14 + 0x120) = *puVar4;
  if ((*(byte *)(param_1 + 0x1e) & 0x20) == 0) {
    FUN_006dbd60(param_1 + 0x38);
    if ((*(short *)(local_14 + 0x18c) == 0x10) && (*(int *)(local_14 + 0x130) < 2)) {
      FUN_00518cc0(*(int *)(local_14 + 0x130));
    }
  }
  else {
    FUN_00518cc0(*(undefined4 *)(local_28 + 0x1fc));
    FUN_0053b000();
    uVar5 = FUN_007394f0(&local_34);
    FUN_006dbd60(uVar5);
    *(uint *)(local_14 + 0x138) = *(uint *)(local_14 + 0x138) | 0x20;
  }
  if ((param_1[0x1d] & 0x200) != 0) {
    *(undefined4 *)(local_14 + 0xf8) = 0;
  }
  *(undefined4 *)(local_14 + 0xf4) = param_1[0x3a];
  *(short *)(local_14 + 0x18e) = psVar1[4];
  *(short *)(local_14 + 400) = psVar1[5];
  *(undefined4 *)(local_14 + 0x80) = *param_1;
  *(undefined4 *)(local_14 + 0x84) = param_1[1];
  *(undefined4 *)(local_14 + 0x88) = param_1[2];
  *(undefined4 *)(local_14 + 0x8c) = param_1[3];
  *(undefined4 *)(local_14 + 0x90) = param_1[4];
  *(undefined4 *)(local_14 + 0x94) = param_1[5];
  *(undefined4 *)(local_14 + 0x98) = param_1[6];
  *(undefined4 *)(local_14 + 0x9c) = param_1[7];
  *(undefined4 *)(local_14 + 0xa0) = param_1[0x24];
  *(undefined4 *)(local_14 + 0xa4) = param_1[0x25];
  *(undefined4 *)(local_14 + 0xa8) = param_1[0x26];
  *(undefined4 *)(local_14 + 0xac) = param_1[0x27];
  *(undefined4 *)(local_14 + 0xb0) = param_1[8];
  *(undefined4 *)(local_14 + 0xb4) = param_1[9];
  *(undefined4 *)(local_14 + 0xb8) = param_1[10];
  *(undefined4 *)(local_14 + 0xbc) = param_1[0xb];
  puVar4 = param_1 + 0x28;
  puVar7 = (undefined4 *)(local_14 + 0x40);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)(local_14 + 0x158) = *(undefined4 *)(param_2 + 0x9c);
  *(short *)(local_14 + 0x182) = local_1c[3];
  *(short *)(local_14 + 0x184) = local_1c[1];
  *(uint *)(local_14 + 0x134) = *(uint *)(local_14 + 0x134) | param_1[0x1d] | 8;
  *(uint *)(local_14 + 0x138) = *(uint *)(local_14 + 0x138) | param_1[0x1e];
  if (*local_1c == 0) {
    FUN_007679a0(local_14);
  }
  iVar3 = local_14;
  *(undefined4 *)(local_14 + 0x150) = param_1[0x19];
  *(undefined4 *)(local_14 + 0x13c) = *(undefined4 *)(param_2 + 0x50);
  *(float *)(local_14 + 0x140) = *(float *)(param_2 + 0x60) * 0.011111111;
  if (1.0 < *(float *)(local_14 + 0x140)) {
    *(undefined4 *)(local_14 + 0x140) = 0x3f800000;
  }
  if (*(float *)(local_14 + 0x140) < -1.0) {
    *(undefined4 *)(local_14 + 0x140) = 0xbf800000;
  }
  local_34 = FUN_0074a930(param_3);
  if (local_34 != 0) {
    *(undefined2 *)(iVar3 + 0x186) = *(undefined2 *)((int)param_1 + 0xe6);
    *(undefined2 *)(local_14 + 0x18a) = *(undefined2 *)(param_2 + 0x16);
    *(undefined2 *)(local_14 + 0x188) = *(undefined2 *)(param_2 + 0x18);
    iVar3 = local_14;
    switch(*(undefined2 *)(local_14 + 0x18c)) {
    case 0x11:
    case 0x13:
    case 0x15:
    case 0x22:
      *(undefined2 *)(local_14 + 0x188) = *(undefined2 *)(param_1 + 0x1a);
      break;
    case 0x18:
    case 0x20:
      local_20 = 1;
      *(short *)(local_14 + 0x188) = *(short *)(local_18 + 4) + 0x5dc;
      *(short *)(local_14 + 0x18a) = *(short *)(local_18 + 4) + 0x5dc;
    }
  }
  *(int *)(iVar3 + 0xfc) = param_2;
  *(ushort *)(local_14 + 0x196) = *(ushort *)(param_1 + 0x1f) | local_1c[6];
  *(ushort *)(local_14 + 0x198) = *(ushort *)((int)param_1 + 0x7e) | local_1c[7];
  *(undefined1 *)(local_14 + 0x19a) = (undefined1)param_3;
  if ((local_1c[9] & 0x100U) != 0) {
    *(uint *)(local_14 + 0x138) = *(uint *)(local_14 + 0x138) | 0x10;
  }
  if (*(short *)(local_14 + 0x18c) == 0x1e) {
    *(undefined4 *)(local_14 + 0xa8) = param_1[0x1b];
  }
  FUN_0073aa90(local_14);
  if (*(int *)(local_14 + 0x100) != 0) {
    uVar5 = FUN_00742b00(*(undefined4 *)(param_2 + 0x44));
    uVar5 = FUN_00425180(uVar5);
    *(undefined4 *)(local_14 + 0x168) = uVar5;
    uVar5 = FUN_00742b00(*(undefined4 *)(param_2 + 0x48));
    uVar5 = FUN_00425180(uVar5);
    *(undefined4 *)(local_14 + 0x16c) = uVar5;
  }
  iVar3 = local_14;
  if (local_34 == 0) {
    iVar6 = FUN_00763490(param_3);
    if (iVar6 != 0) {
      switch(*(undefined2 *)(iVar3 + 0x18c)) {
      case 0xd:
      case 0x11:
        *(int *)(iVar3 + 0x144) = param_3;
        break;
      case 0xe:
        *(undefined4 *)(iVar3 + 0x144) = 1;
        if (param_3 == 3) {
          *(undefined1 *)(local_14 + 0x14a) = 1;
        }
        break;
      case 0xf:
        *(undefined1 *)(iVar3 + 0x14b) = 1;
        break;
      case 0x10:
        *(undefined4 *)(iVar3 + 0x150) = 0x3f800000;
        break;
      default:
        goto switchD_0076477d_caseD_5;
      }
      goto LAB_00764884;
    }
  }
  else {
    if (param_3 == 0) {
      *(uint *)(local_14 + 0x138) = *(uint *)(local_14 + 0x138) | 1;
      cVar2 = FUN_006a80a0();
      if (cVar2 == '\0') {
        FUN_007641d0(&local_14);
        iVar3 = local_14;
        if ((param_1[0x1d] & 0x2000000) != 0) {
          *(uint *)(local_14 + 0x134) = *(uint *)(local_14 + 0x134) | 0x2000800;
        }
        switch(*(undefined2 *)(local_14 + 0x18c)) {
        case 3:
          puVar4 = (undefined4 *)FUN_0045f140(&local_34,*(undefined4 *)(param_2 + 0x7c));
          *(undefined4 *)(iVar3 + 0x120) = *puVar4;
          break;
        case 4:
        case 7:
        case 0xc:
        case 0xd:
        case 0x11:
        case 0x15:
        case 0x1c:
        case 0x2b:
          *(uint *)(local_14 + 0x134) = *(uint *)(local_14 + 0x134) | 0x4000;
        }
        iVar3 = local_14;
        if (*(float *)(param_2 + 0x78) <= 0.0) goto switchD_0076477d_caseD_5;
        *(uint *)(local_14 + 0x134) = *(uint *)(local_14 + 0x134) | 0x20000000;
        puVar4 = (undefined4 *)FUN_0045f140(&local_34,*(undefined4 *)(param_2 + 0x78));
        *(undefined4 *)(local_14 + 0x124) = *puVar4;
      }
      goto LAB_00764884;
    }
    switch(*(undefined2 *)(local_14 + 0x18c)) {
    case 3:
      *(undefined2 *)(local_14 + 0x18e) = 0;
      if ((int)*(short *)(param_2 + 0xbe) - 9U < 2) {
        if (*(int *)(local_14 + 0xf0) == 0) goto switchD_0076477d_caseD_5;
        puVar4 = (undefined4 *)FUN_00519bb0();
        local_50 = *puVar4;
        local_4c = puVar4[1];
        local_48 = puVar4[2];
        local_44 = 0;
        FUN_0041c0c0();
        uVar5 = FUN_0041c140(local_60,*(undefined4 *)(param_2 + 0x84));
        FUN_0041c180(uVar5);
        *(undefined4 *)(local_14 + 0x8c) = 0x3f800000;
      }
      break;
    case 4:
      *(uint *)(local_14 + 0x134) = *(uint *)(local_14 + 0x134) | 0x4000;
      goto LAB_0076488d;
    default:
      goto switchD_0076477d_caseD_5;
    case 0xd:
    case 0x11:
    case 0x13:
      *(int *)(local_14 + 0x144) = param_3;
    }
LAB_00764884:
    iVar3 = local_14;
  }
switchD_0076477d_caseD_5:
  if (param_4 != 0) {
LAB_0076488d:
    *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) | 0x1000000;
    iVar3 = FUN_00607c90();
    if (iVar3 != 0) {
      uVar5 = FUN_0053a690();
      *(undefined4 *)(local_14 + 0x160) = uVar5;
    }
    FUN_00759a10(local_14);
    iVar3 = local_14;
  }
  if ((local_1c[8] & 0x1f81U) != 0) {
    *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) | 0x4000;
    iVar3 = local_14;
  }
  if ((*(int *)(iVar3 + 0xf0) != 0) && (iVar3 = FUN_00514060(), iVar3 != 0)) {
    fVar8 = (float10)FUN_0052a990(0x54);
    *(float *)(local_14 + 0x13c) = (float)((float10)*(float *)(local_14 + 0x13c) * fVar8);
    *(float *)(local_14 + 0x15c) = (float)(fVar8 * (float10)*(float *)(local_14 + 0x15c));
  }
  FUN_00722050();
  fVar8 = (float10)FUN_00721f20();
  *(float *)(local_14 + 0x17c) = (float)fVar8;
  FUN_0076b350(local_2c,local_3c,local_14);
  return local_20;
}

