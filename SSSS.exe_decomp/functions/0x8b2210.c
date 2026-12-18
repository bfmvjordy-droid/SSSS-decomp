// rea decompile_all
// name: FUN_008b2210
// address: 0x8b2210
// body: available
// range: 0x8b2210-0x8b249c inclusive
// range: 0x8b24a0-0x8b2673 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b2210(byte *param_1,byte *param_2)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  byte *extraout_EDX;
  byte *pbVar9;
  byte *pbVar10;
  uint local_44;
  byte *local_40;
  byte *local_3c;
  byte *local_38;
  int local_34;
  uint local_30;
  byte *local_2c;
  uint local_28 [2];
  undefined1 local_20 [16];
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_20 + 0x1c);
  local_34 = 0;
  pbVar10 = param_1 + 1;
  if (param_2 < pbVar10) goto LAB_008b2643;
  bVar2 = *param_1;
  local_2c = pbVar10;
  if ((char)bVar2 < '\0') goto LAB_008b2643;
  local_3c = (byte *)0x0;
  local_40 = (byte *)0x0;
  if ((bVar2 & 4) == 0) {
    if ((bVar2 & 2) != 0) {
      if (param_2 < param_1 + 2) goto LAB_008b2643;
      local_3c = (byte *)(uint)*pbVar10;
      local_2c = param_1 + 2;
    }
    if ((bVar2 & 1) != 0) {
      param_1 = local_2c + 1;
      if (param_2 < param_1) goto LAB_008b2643;
      bVar3 = *local_2c;
      goto LAB_008b22b2;
    }
  }
  else {
    param_1 = param_1 + 2;
    if (param_2 < param_1) goto LAB_008b2643;
    local_3c = (byte *)(*pbVar10 & 0xf);
    bVar3 = *pbVar10 >> 4;
LAB_008b22b2:
    local_40 = (byte *)(uint)bVar3;
    local_2c = param_1;
  }
  pbVar10 = local_2c;
  pbVar6 = local_3c + (int)local_40;
  if (*(byte **)(in_ECX + 4) < pbVar6) {
    uVar4 = FUN_00894f00(**(undefined4 **)(in_ECX + 0x1c),4,*(byte **)(in_ECX + 4),
                         (uint)(pbVar6 + 7) & 0xfffffff8,*(undefined4 *)(in_ECX + 8),&local_34);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    if (local_34 != 0) goto LAB_008b2663;
    *(uint *)(in_ECX + 4) = (uint)(pbVar6 + 7) & 0xfffffff8;
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 8) + (int)local_3c * 4;
  uVar5 = 0;
  local_30 = 0;
  local_38 = (byte *)0x0;
  if (pbVar6 != (byte *)0x0) {
    pbVar7 = pbVar10 + 1;
    local_2c = pbVar10 + 2;
    do {
      pbVar9 = pbVar10;
      if (((uint)local_38 & 7) == 0) {
        if (pbVar7 <= param_2) {
          local_30 = (uint)*pbVar10;
          pbVar9 = pbVar10 + 1;
          local_2c = local_2c + 1;
          pbVar7 = pbVar7 + 1;
          goto LAB_008b233a;
        }
LAB_008b2640:
        local_2c = pbVar9;
        goto LAB_008b2643;
      }
LAB_008b233a:
      if ((local_30 & 1) == 0) {
        if (param_2 < pbVar7) goto LAB_008b2640;
        local_2c = local_2c + 1;
        uVar5 = uVar5 + *pbVar9;
        pbVar10 = pbVar9 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
        if (param_2 < local_2c) goto LAB_008b2640;
        local_2c = local_2c + 2;
        pbVar10 = pbVar9 + 2;
        pbVar7 = pbVar7 + 2;
        uVar5 = (int)(short)((short)(char)*pbVar9 << 8) | (uint)pbVar9[1];
      }
      local_30 = local_30 >> 1;
      *(uint *)(*(int *)(in_ECX + 8) + (int)local_38 * 4) = uVar5;
      local_38 = local_38 + 1;
    } while (local_38 < pbVar6);
    local_2c = pbVar10;
  }
  if ((bVar2 & 8) != 0) {
    local_34 = FUN_008b1f50();
    if (local_34 != 0) {
LAB_008b2663:
      __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
      return;
    }
    pbVar10 = local_2c;
  }
  FUN_008b0f10();
  local_28[1] = 0;
  local_c = 0;
  pbVar6 = pbVar10 + 1;
  local_28[0] = 0;
  local_10 = 0;
  local_2c = (byte *)0x0;
  if (pbVar6 <= extraout_EDX) {
    do {
      local_2c = (byte *)0x0;
      bVar2 = *pbVar10 >> 4;
      pbVar10 = (byte *)(*pbVar10 & 0xf);
      switch(bVar2) {
      case 0:
        local_30 = 0;
        break;
      case 1:
      case 4:
      case 5:
        local_30 = 1;
        goto LAB_008b2483;
      case 2:
        if (local_3c <= pbVar10) goto LAB_008b2643;
        local_28[0] = *(uint *)(*(int *)(in_ECX + 8) + (int)pbVar10 * 4);
        local_28[1] = local_c;
        local_10 = local_28[0];
        local_30 = 0;
        break;
      case 3:
        if (local_40 <= pbVar10) goto LAB_008b2643;
        local_28[1] = *(uint *)(*(int *)(in_ECX + 0xc) + (int)pbVar10 * 4);
        local_28[0] = local_10;
        local_c = local_28[1];
        local_30 = 0;
        break;
      case 6:
        local_2c = (byte *)0xb8e;
        local_30 = 3;
        break;
      case 7:
        local_2c = (byte *)0xe2b;
        local_30 = 3;
        break;
      default:
        local_30 = 4;
LAB_008b2483:
        local_2c = pbVar10;
      }
      puVar8 = local_28;
      local_44 = 0;
      pbVar10 = pbVar6;
      if (local_30 != 0) {
        pbVar7 = pbVar6 + 1;
        pbVar9 = pbVar6 + 2;
        do {
          uVar5 = (uint)local_2c & 3;
          if (uVar5 == 0) {
            if (param_2 < pbVar7) goto LAB_008b2643;
            bVar3 = *pbVar6;
            pbVar6 = pbVar6 + 1;
            pbVar9 = pbVar9 + 1;
            pbVar7 = pbVar7 + 1;
            if (local_3c <= (byte *)(uint)bVar3) goto LAB_008b2643;
            uVar5 = *(uint *)(*(int *)(in_ECX + 8) + (int)(uint)bVar3 * 4);
          }
          else if (uVar5 == 1) {
            if (param_2 < pbVar9) goto LAB_008b2643;
            bVar3 = *pbVar6;
            pbVar10 = pbVar6 + 1;
            pbVar6 = pbVar6 + 2;
            pbVar9 = pbVar9 + 2;
            pbVar7 = pbVar7 + 2;
            uVar5 = (int)(short)((short)(char)bVar3 << 8) | (uint)*pbVar10;
          }
          else if (uVar5 == 2) {
            if (param_2 < pbVar7) goto LAB_008b2643;
            bVar3 = *pbVar6;
            pbVar6 = pbVar6 + 1;
            pbVar9 = pbVar9 + 1;
            pbVar7 = pbVar7 + 1;
            uVar5 = (int)(char)bVar3 + local_10;
          }
          else {
            uVar5 = local_10;
          }
          *puVar8 = uVar5;
          uVar5 = (uint)local_2c >> 2 & 3;
          if (uVar5 == 0) {
            if (param_2 < pbVar7) goto LAB_008b2643;
            bVar3 = *pbVar6;
            pbVar6 = pbVar6 + 1;
            pbVar9 = pbVar9 + 1;
            pbVar7 = pbVar7 + 1;
            if (local_40 <= (byte *)(uint)bVar3) goto LAB_008b2643;
            uVar5 = *(uint *)(*(int *)(in_ECX + 0xc) + (int)(uint)bVar3 * 4);
          }
          else if (uVar5 == 1) {
            if (param_2 < pbVar9) goto LAB_008b2643;
            bVar3 = *pbVar6;
            pbVar10 = pbVar6 + 1;
            pbVar6 = pbVar6 + 2;
            pbVar9 = pbVar9 + 2;
            pbVar7 = pbVar7 + 2;
            uVar5 = (int)(short)((short)(char)bVar3 << 8) | (uint)*pbVar10;
          }
          else if (uVar5 == 2) {
            if (param_2 < pbVar7) goto LAB_008b2643;
            bVar3 = *pbVar6;
            pbVar6 = pbVar6 + 1;
            pbVar9 = pbVar9 + 1;
            pbVar7 = pbVar7 + 1;
            uVar5 = (int)(char)bVar3 + local_c;
          }
          else {
            uVar5 = local_c;
          }
          puVar8[1] = uVar5;
          if ((local_44 == 0) && (local_30 == 4)) {
            if (param_2 < pbVar7) goto LAB_008b2643;
            local_2c = (byte *)(uint)*pbVar6;
            pbVar6 = pbVar6 + 1;
            pbVar9 = pbVar9 + 1;
            pbVar7 = pbVar7 + 1;
            local_30 = 3;
          }
          else {
            local_2c = (byte *)((uint)local_2c >> 4);
          }
          local_10 = *puVar8;
          puVar1 = puVar8 + 1;
          local_44 = local_44 + 1;
          puVar8 = puVar8 + 2;
          local_c = *puVar1;
          pbVar10 = pbVar6;
        } while (local_44 < local_30);
      }
      switch(bVar2) {
      case 0:
        FUN_008b1070();
        goto LAB_008b2663;
      case 1:
      case 2:
      case 3:
        local_34 = FUN_008b0f20();
        break;
      case 4:
      case 5:
        local_34 = FUN_008b1010(local_28);
        break;
      default:
        local_34 = FUN_008b0f80(local_28,local_20);
      }
      if (local_34 != 0) goto LAB_008b2663;
      pbVar6 = pbVar10 + 1;
      local_2c = (byte *)0x0;
      if (param_2 < pbVar6) {
        __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
        return;
      }
    } while( true );
  }
LAB_008b2643:
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}

