// rea decompile_all
// name: FUN_008bdb00
// address: 0x8bdb00
// body: available
// range: 0x8bdb00-0x8be002 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bdb00(int param_1,int param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_638;
  undefined4 local_634;
  uint local_630;
  int local_628;
  int local_624;
  int local_620;
  uint local_61c;
  int local_618;
  int local_614;
  uint local_610;
  int local_60c;
  undefined4 *local_608;
  undefined1 local_604 [16];
  int local_5f4;
  undefined4 local_5e4;
  undefined4 local_5dc;
  undefined4 local_5d8;
  byte local_5bf;
  int local_5bc;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  undefined4 local_34;
  undefined4 local_30;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar3 = *(int *)(param_1 + 4);
  local_608 = *(undefined4 **)(*(int *)(iVar3 + 0x1e8) + 0xc);
  local_60c = param_2;
  local_624 = iVar3;
  if ((*(uint *)(iVar3 + 0x10) <= param_3) && (*(int *)(*(int *)(iVar3 + 0x80) + 0x34) == 0)) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if ((param_4 & 0x400) != 0) {
    param_4 = param_4 | 3;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0x10000;
    *(undefined4 *)(param_1 + 0xb0) = 0x10000;
  }
  else {
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x14);
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  local_610 = param_4 & 1;
  if (local_610 == 0) {
    local_61c = CONCAT31(local_61c._1_3_,1);
    if ((param_4 & 2) == 0) goto LAB_008bdbc2;
  }
  local_61c = local_61c & 0xffffff00;
LAB_008bdbc2:
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  iVar2 = (*(code *)*local_608)
                    (local_604,iVar3,param_2,param_1,*(undefined4 *)(iVar3 + 0x1a4),
                     *(undefined4 *)(iVar3 + 0x214),local_61c,(int)param_4 >> 0x10 & 0xf,
                     FUN_008bd880);
  if (iVar2 == 0) {
    local_5bf = (byte)(param_4 >> 10) & 1;
    local_b0 = *(undefined4 *)(iVar3 + 0x194);
    local_ac = *(undefined4 *)(iVar3 + 0x198);
    local_a8 = *(undefined4 *)(iVar3 + 0x19c);
    local_34 = *(undefined4 *)(iVar3 + 0x224);
    local_30 = *(undefined4 *)(iVar3 + 0x220);
    local_620 = FUN_008bd740();
    if (local_620 != 0) {
      (*(code *)local_608[1])(local_604);
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
    local_18 = local_a4;
    local_14 = local_a0;
    local_10 = local_9c;
    local_c = local_98;
    local_628 = local_90;
    (*(code *)local_608[1])(local_604);
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 1 | 4;
    if ((param_4 & 0x400) == 0) {
      iVar3 = FUN_0088ee50(local_5dc);
      *(int *)(param_1 + 0x28) = iVar3 >> 0x10;
      iVar3 = FUN_0088ee50(local_5dc);
      *(int *)(param_1 + 0x38) = iVar3 >> 0x10;
      local_630 = param_4 & 0x10;
      *(undefined1 *)(*(int *)(param_1 + 0x9c) + 8) = 0;
      if (local_630 == 0) {
        iVar3 = FUN_0088ee50(local_5d8);
        *(int *)(param_1 + 0x34) = iVar3 >> 0x10;
        iVar3 = FUN_0088ee50(local_5d8);
        iVar3 = iVar3 >> 0x10;
      }
      else {
        iVar3 = *(int *)(local_624 + 0x1d8) - *(int *)(local_624 + 0x1d0) >> 0x10;
        *(int *)(param_1 + 0x34) = iVar3;
      }
      *(int *)(param_1 + 0x3c) = iVar3;
      *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
      if ((local_60c != 0) && (*(ushort *)(local_60c + 0xe) < 0x18)) {
        *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x100;
      }
      if ((((local_18 != 0x10000) || (local_c != 0x10000)) || (local_14 != 0)) || (local_10 != 0)) {
        FUN_00891120(param_1 + 0x6c,&local_18);
      }
      if ((local_94 != 0) || (local_628 != 0)) {
        FUN_00890fe0(param_1 + 0x6c,local_94,local_628);
      }
      local_618 = *(int *)(param_1 + 0x28);
      local_614 = 0;
      FUN_008910c0(&local_618,&local_18);
      local_614 = *(int *)(param_1 + 0x34);
      *(int *)(param_1 + 0x28) = local_618 + local_94;
      local_618 = 0;
      FUN_008910c0(&local_618,&local_18);
      *(int *)(param_1 + 0x34) = local_614 + local_628;
      if (local_610 == 0) {
        local_610 = *(uint *)(param_1 + 0xac);
        local_60c = *(int *)(param_1 + 0xb0);
        puVar5 = *(undefined4 **)(local_5f4 + 4);
        if ((((char)local_61c == '\0') || (local_5bc == 0)) &&
           (local_608 = (undefined4 *)(int)*(short *)(local_5f4 + 2), 0 < (int)local_608)) {
          do {
            uVar4 = FUN_0088f110(*puVar5,local_610);
            *puVar5 = uVar4;
            uVar4 = FUN_0088f110(puVar5[1],local_60c);
            puVar5[1] = uVar4;
            local_608 = (undefined4 *)((int)local_608 + -1);
            puVar5 = puVar5 + 2;
          } while (0 < (int)local_608);
        }
        uVar4 = FUN_0088f110(*(undefined4 *)(param_1 + 0x28),local_610);
        *(undefined4 *)(param_1 + 0x28) = uVar4;
        uVar4 = FUN_0088f110(*(undefined4 *)(param_1 + 0x34),local_60c);
        *(undefined4 *)(param_1 + 0x34) = uVar4;
      }
      FUN_00890f50(param_1 + 0x6c,&local_28);
      *(int *)(param_1 + 0x18) = local_20 - local_28;
      *(int *)(param_1 + 0x1c) = local_1c - local_24;
      *(int *)(param_1 + 0x20) = local_28;
      *(int *)(param_1 + 0x24) = local_1c;
      if (local_630 != 0) {
        FUN_0088fb30((int *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x34));
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x9c);
      iVar2 = FUN_0088ee50(local_5e4);
      *(int *)(param_1 + 0x20) = iVar2 >> 0x10;
      iVar2 = FUN_0088ee50(local_5dc);
      *(int *)(param_1 + 0x28) = iVar2 >> 0x10;
      *(int *)(iVar3 + 0xc) = local_18;
      *(int *)(iVar3 + 0x10) = local_14;
      *(int *)(iVar3 + 0x14) = local_10;
      *(int *)(iVar3 + 0x18) = local_c;
      *(int *)(iVar3 + 0x1c) = local_94;
      *(int *)(iVar3 + 0x20) = local_628;
      *(undefined1 *)(iVar3 + 8) = 1;
    }
    *(undefined4 *)(param_1 + 0x88) = local_638;
    *(undefined4 *)(param_1 + 0x8c) = local_634;
    if (*(int *)(*(int *)(local_624 + 0x80) + 0x34) != 0) {
      piVar1 = *(int **)(*(int *)(local_624 + 0x80) + 0x34);
      (**(code **)(*piVar1 + 4))(piVar1[1],&local_638);
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

