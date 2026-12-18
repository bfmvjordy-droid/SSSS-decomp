// rea decompile_all
// name: FUN_00587cd0
// address: 0x587cd0
// body: available
// range: 0x587cd0-0x587fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00587cd0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 local_188 [40];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f09f36;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_30 = in_ECX;
  local_34 = FUN_00607c90();
  FUN_0040e680(&local_e0,0x1c,4,&LAB_004639a0);
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_78 = 0;
  local_74 = 0;
  if (-1 < *(int *)(in_ECX + 0x1c4)) {
    FUN_0053e880();
    local_14 = 0;
    FUN_0053f5f0(local_160);
    FUN_0053f5f0(local_f0);
    local_38 = _DAT_01ae4514;
    FUN_0041c140(&local_50,_DAT_01ae4514);
    FUN_00413370(local_100,&local_50);
    local_24 = 0;
    puVar4 = (undefined4 *)(in_ECX + 0x1ac);
    do {
      if (DAT_01ae4518 != -1) {
        local_28 = &DAT_01ae4518;
        iVar1 = DAT_01ae4518;
        do {
          if (iVar1 == 4) {
            local_2c = local_28;
            iVar1 = FUN_0054c050();
            if ((local_2c[3] == iVar1) && (local_2c[2] == local_24)) {
              (**(code **)(*(int *)*puVar4 + 100))();
              piVar2 = (int *)FUN_0053e9c0();
              piVar2 = (int *)(**(code **)(*piVar2 + 0x40))();
              (**(code **)(*piVar2 + 0x1c))();
              (**(code **)(**(int **)(local_30 + 0x16c) + 0x80))(local_188);
              local_14._0_1_ = 1;
              (**(code **)(*(int *)*puVar4 + 0x74))();
              (**(code **)(*(int *)*puVar4 + 0x78))();
              puVar5 = local_150;
              uVar6 = local_38;
              FUN_0053f5f0(local_130);
              puVar3 = (undefined4 *)FUN_0041c140(puVar5,uVar6);
              local_4c = puVar3[1];
              local_50 = *puVar3;
              local_48 = puVar3[2];
              local_44 = puVar3[3];
              puVar3 = (undefined4 *)FUN_0053f5f0(local_140);
              local_70 = *puVar3;
              local_6c = puVar3[1];
              local_68 = puVar3[2];
              local_64 = puVar3[3];
              puVar3 = &local_70;
              puVar5 = local_110;
              FUN_0041c1a0(local_120,&local_50);
              puVar3 = (undefined4 *)FUN_0041c1a0(puVar5,puVar3);
              local_60 = *puVar3;
              local_5c = puVar3[1];
              local_54 = puVar3[3];
              local_58 = 0x4479c000;
              (**(code **)(*(int *)*puVar4 + 0x34))(&local_60);
              (**(code **)(*(int *)*puVar4 + 0x4c))(0x3f800000,0x3f800000);
              (**(code **)(*(int *)*puVar4 + 0x18))(1);
              local_14 = (uint)local_14._1_3_ << 8;
              break;
            }
          }
          iVar1 = local_28[6];
          local_28 = local_28 + 6;
        } while (iVar1 != -1);
      }
      local_24 = local_24 + 1;
      puVar4 = puVar4 + 1;
    } while (local_24 < 3);
  }
  ExceptionList = local_1c;
  return;
}

