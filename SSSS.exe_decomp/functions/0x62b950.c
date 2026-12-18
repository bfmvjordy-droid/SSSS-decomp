// rea decompile_all
// name: FUN_0062b950
// address: 0x62b950
// body: available
// range: 0x62b950-0x62b9c9 inclusive
// range: 0x62b9d0-0x62bc3c inclusive
// range: 0x62bc40-0x62bcf5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0062b950(undefined4 param_1,uint param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int in_ECX;
  bool bVar5;
  undefined4 uVar6;
  undefined1 local_b0 [80];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_b0 + 0xac;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f10b58;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_28 = in_ECX;
  local_38 = FUN_00620890();
  iVar1 = FUN_00622ce0();
  if (iVar1 == 2) {
    uVar6 = 2;
  }
  else {
    if (iVar1 != 4) goto LAB_0062b9ba;
    uVar6 = 3;
  }
  FUN_00404940(uVar6);
  FUN_004105e0(uVar6);
LAB_0062b9ba:
  local_34 = 0;
  if (0 < local_38) {
    do {
      iVar1 = local_34;
      puVar2 = (undefined4 *)FUN_00622e60(local_34);
      iVar3 = FUN_00626ed0(*puVar2,iVar1);
      if (iVar3 != 0) {
        FUN_00625580();
        local_14 = 0;
        FUN_0062ae20();
        if ((param_2 & 0x100) == 0) {
          bVar5 = *(int *)(in_ECX + 0x24) != 0;
          if (bVar5) {
            uVar6 = FUN_00622d50();
            FUN_00424ff0(uVar6);
          }
          FUN_00425060(bVar5);
          local_2c = in_ECX + 0x14;
          iVar3 = FUN_00622e20();
          if (iVar3 == 0) goto LAB_0062ba16;
          FUN_00622e30(iVar1);
          local_2c = FUN_00622d60();
          FUN_00425000(local_2c);
          FUN_004250b0(1);
          if ((param_2 & 0x800) != 0) {
            local_30 = FUN_0042a4b0();
            local_24 = 0;
            if (0 < local_30) {
              do {
                FUN_00432180(local_24);
                FUN_00434fb0();
                local_50 = FUN_00435090();
                local_4f = FUN_00435120();
                local_4e = FUN_00434f30();
                local_4d = FUN_00435100();
                FUN_00430c90(0x6b,&local_4c,4);
                FUN_004349c0(*param_4 == '\0');
                FUN_00434af0(param_4[1]);
                FUN_00434ae0(param_4[2]);
                FUN_00434aa0(param_4[3]);
                local_60 = local_4c;
                local_5c = local_48;
                local_58 = local_44;
                local_54 = local_40;
                FUN_00464f70(param_3);
                FUN_00430c40(0x6b,&local_60,4);
                FUN_0062b3c0(&local_50);
                local_24 = local_24 + 1;
              } while (local_24 < local_30);
              iVar1 = local_34;
            }
          }
          in_ECX = local_28;
        }
        else {
          FUN_00425060(0);
LAB_0062ba16:
          FUN_004250b0(0);
        }
        if ((param_4 == (char *)0x0) || (param_4[4] == '\0')) {
          FUN_00622e60(iVar1);
          FUN_004254e0(param_1,0);
        }
        else {
          FUN_00622e60(iVar1);
          FUN_004cfb10(local_b0);
          FUN_00622e60(iVar1);
          FUN_00624d30(&DAT_01a70ec0);
          FUN_00622e60(iVar1);
          FUN_004254e0(param_1,0);
          FUN_00622e60(iVar1);
          FUN_00624d30(local_b0);
          in_ECX = local_28;
        }
        local_2c = FUN_00620a50();
        if (local_2c != 0) {
          FUN_00622e30(iVar1);
          local_30 = FUN_00622d60();
          local_24 = 0;
          if (0 < local_2c) {
            do {
              iVar1 = local_24;
              local_3c = FUN_00432180(local_24);
              FUN_00434fb0();
              puVar4 = (undefined1 *)FUN_00620a70(iVar1);
              FUN_004349c0(*puVar4);
              FUN_00434af0(puVar4[1]);
              FUN_00434ae0(puVar4[2]);
              FUN_00434aa0(puVar4[3]);
              FUN_00430c40(0x6b,puVar4 + 4,4);
              local_24 = local_24 + 1;
            } while (local_24 < local_2c);
            iVar1 = local_34;
          }
          in_ECX = local_28;
        }
        local_14 = 0xffffffff;
        thunk_FUN_0062a2b0();
      }
      local_34 = iVar1 + 1;
    } while (local_34 < local_38);
  }
  uVar6 = 3;
  FUN_00404940(3);
  FUN_004105e0(uVar6);
  ExceptionList = local_1c;
  return;
}

