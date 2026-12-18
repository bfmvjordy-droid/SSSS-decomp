// rea decompile_all
// name: FUN_008b47c0
// address: 0x8b47c0
// body: available
// range: 0x8b47c0-0x8b4af9 inclusive
// range: 0x8b4b00-0x8b4bb1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b47c0(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_624;
  int local_620;
  undefined2 *local_61c;
  uint local_618;
  int local_614;
  int local_610;
  int local_60c;
  int local_608;
  undefined1 local_604 [16];
  int local_5f4;
  undefined4 local_5e4;
  undefined4 local_5dc;
  byte local_5bf;
  int local_5bc;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  int local_90;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_60c = *(int *)(param_1 + 4);
  local_608 = *(int *)(local_60c + 0x88);
  if (*(uint *)(local_60c + 0x10) <= param_3) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if ((param_4 & 0x400) != 0) {
    param_4 = param_4 | 3;
  }
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x6e) = 0;
  local_61c = (undefined2 *)(param_1 + 0x6c);
  *local_61c = 0;
  if ((param_4 & 1) == 0) {
    local_618 = CONCAT31(local_618._1_3_,1);
    if ((param_4 & 2) == 0) goto LAB_008b486a;
  }
  local_618 = local_618 & 0xffffff00;
LAB_008b486a:
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  iVar1 = (*(code *)**(undefined4 **)(local_608 + 0xc))
                    (local_604,local_60c,param_2,param_1,0,0,local_618,(int)param_4 >> 0x10 & 0xf,
                     FUN_008b4450);
  if (iVar1 == 0) {
    local_5bf = (byte)(param_4 >> 10) & 1;
    iVar1 = FUN_008b4450(local_604,param_3);
    if (iVar1 == 0) {
      local_18 = local_a4;
      local_10 = local_9c;
      local_14 = local_a0;
      local_c = local_98;
      local_614 = local_94;
      local_610 = local_90;
      (**(code **)(*(int *)(local_608 + 0xc) + 4))(local_604);
      *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 1 | 4;
      if ((param_4 & 0x400) != 0) {
        iVar1 = *(int *)(param_1 + 0x9c);
        iVar2 = FUN_0088ee50(local_5e4);
        *(int *)(param_1 + 0x20) = iVar2 >> 0x10;
        iVar2 = FUN_0088ee50(local_5dc);
        *(int *)(param_1 + 0x28) = iVar2 >> 0x10;
        *(undefined4 *)(iVar1 + 0xc) = local_18;
        *(undefined4 *)(iVar1 + 0x10) = local_14;
        *(undefined4 *)(iVar1 + 0x14) = local_10;
        *(undefined4 *)(iVar1 + 0x18) = local_c;
        *(int *)(iVar1 + 0x1c) = local_614;
        *(int *)(iVar1 + 0x20) = local_610;
        *(undefined1 *)(iVar1 + 8) = 1;
        __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
        return;
      }
      iVar1 = FUN_0088ee50(local_5dc);
      *(int *)(param_1 + 0x28) = iVar1 >> 0x10;
      iVar1 = FUN_0088ee50(local_5dc);
      *(int *)(param_1 + 0x38) = iVar1 >> 0x10;
      *(undefined1 *)(*(int *)(param_1 + 0x9c) + 8) = 0;
      iVar1 = *(int *)(local_60c + 0xd0) - *(int *)(local_60c + 200) >> 0x10;
      *(int *)(param_1 + 0x34) = iVar1;
      *(int *)(param_1 + 0x3c) = iVar1;
      *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
      if (*(ushort *)(param_2 + 0xe) < 0x18) {
        *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x100;
      }
      FUN_00891120(local_61c,&local_18);
      FUN_00890fe0(local_61c,local_614,local_610);
      local_624 = *(int *)(param_1 + 0x28);
      local_620 = 0;
      FUN_008910c0(&local_624,&local_18);
      local_620 = *(int *)(param_1 + 0x34);
      *(int *)(param_1 + 0x28) = local_624 + local_614;
      local_624 = 0;
      FUN_008910c0(&local_624,&local_18);
      *(int *)(param_1 + 0x34) = local_620 + local_610;
      if ((param_4 & 1) == 0) {
        local_608 = *(int *)(param_1 + 0xa4);
        local_60c = *(int *)(param_1 + 0xa8);
        puVar4 = *(undefined4 **)(local_5f4 + 4);
        if (((char)local_618 == '\0') || (local_5bc == 0)) {
          for (iVar1 = (int)*(short *)(local_5f4 + 2); 0 < iVar1; iVar1 = iVar1 + -1) {
            uVar3 = FUN_0088f110(*puVar4,local_608);
            *puVar4 = uVar3;
            uVar3 = FUN_0088f110(puVar4[1],local_60c);
            puVar4[1] = uVar3;
            puVar4 = puVar4 + 2;
          }
        }
        uVar3 = FUN_0088f110(*(undefined4 *)(param_1 + 0x28),local_608);
        *(undefined4 *)(param_1 + 0x28) = uVar3;
        uVar3 = FUN_0088f110(*(undefined4 *)(param_1 + 0x34),local_60c);
        *(undefined4 *)(param_1 + 0x34) = uVar3;
      }
      FUN_00890f50(local_61c,&local_28);
      *(int *)(param_1 + 0x18) = local_20 - local_28;
      *(int *)(param_1 + 0x1c) = local_1c - local_24;
      *(int *)(param_1 + 0x20) = local_28;
      *(int *)(param_1 + 0x24) = local_1c;
      if ((param_4 & 0x10) != 0) {
        FUN_0088fb30((int *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x34));
      }
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

