// rea decompile_all
// name: FUN_0063f4e0
// address: 0x63f4e0
// body: available
// range: 0x63f4e0-0x63f86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0063f4e0(int param_1,int param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int in_ECX;
  undefined4 uVar10;
  undefined1 local_a0 [60];
  undefined1 local_64 [16];
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = local_34 + 0x30;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f11615;
  local_1c = ExceptionList;
  iVar3 = *(int *)(in_ECX + 0x44);
  if (iVar3 == 0) {
    ExceptionList = &local_1c;
    local_30 = in_ECX;
    FUN_0063e650();
    local_14 = 0;
    FUN_0061aed0(0x40);
    FUN_00521700();
    local_14._0_1_ = 1;
    FUN_005218a0(0x40);
    FUN_00544440();
    local_14._0_1_ = 2;
    FUN_00616a20(0x40);
    FUN_0063e5a0(local_44,local_64,local_54,&DAT_01a70ec0,param_2);
    uVar2 = FUN_0061a3c0();
    if (uVar2 == 0) {
      local_14._0_1_ = 1;
      FUN_00544920();
      local_14 = (uint)local_14._1_3_ << 8;
      FUN_005219c0();
      local_14 = 0xffffffff;
      FUN_0063ec90();
      iVar3 = 0;
    }
    else {
      if (uVar2 < 2) {
        puVar8 = (undefined4 *)FUN_0061ca00(0);
        *(undefined4 *)(in_ECX + 0x44) = *puVar8;
        FUN_0060bc10();
        if (param_3 != (int *)0x0) {
          piVar7 = (int *)FUN_0060f4c0(0);
          *param_3 = *piVar7;
        }
      }
      else {
        local_2c = FUN_0061ca70(0x70);
        local_14._0_1_ = 3;
        if (local_2c == 0) {
          local_24 = 0;
        }
        else {
          uVar10 = 1;
          uVar4 = FUN_0061a3c0(1);
          uVar5 = FUN_0061ca00(0);
          local_24 = FUN_00bcea80(uVar5,uVar4,uVar10);
        }
        local_14._0_1_ = 2;
        if (param_2 == -1) {
          iVar6 = (**(code **)(*(int *)(local_24 + 0x10) + 8))();
          piVar7 = (int *)FUN_00612a70(&local_2c);
          local_2c = *piVar7;
          local_28 = -1;
          iVar3 = 0;
          for (; iVar6 != -1; iVar6 = (**(code **)(*(int *)(local_24 + 0x10) + 0xc))(iVar6)) {
            uVar4 = FUN_00612a90(local_34);
            cVar1 = FUN_00612c00(uVar4);
            if (cVar1 != '\0') {
              piVar7 = (int *)FUN_006168b0();
              iVar3 = *piVar7;
              if (iVar3 == -1) {
                iVar3 = 0;
              }
              FUN_006168c0();
            }
            if (local_28 == -1) {
              local_28 = iVar3;
            }
            else if (local_28 != iVar3) {
              local_28 = 0;
            }
            FUN_00bcdf50(iVar6,iVar3);
          }
          if (param_3 != (int *)0x0) {
            *param_3 = local_28;
          }
        }
        else if (param_3 != (int *)0x0) {
          piVar7 = (int *)(local_24 + 0x10);
          for (iVar3 = (**(code **)(*(int *)(local_24 + 0x10) + 8))(); iVar3 != -1;
              iVar3 = (**(code **)(*piVar7 + 0xc))(iVar3)) {
            FUN_00bcdf50(iVar3,param_2);
          }
          *param_3 = param_2;
        }
        iVar3 = local_24;
        FUN_00bc2420();
        FUN_0060a350(1);
        if (param_1 == 0) {
          if (iVar3 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = iVar3 + 0x10;
          }
          uVar4 = FUN_00bc2320(iVar6,local_a0,0);
          local_2c = FUN_0061ba60(0x40);
          local_14._0_1_ = 4;
          if (local_2c == 0) {
            local_2c = 0;
          }
          else {
            local_2c = FUN_00bc1450(iVar3,uVar4);
          }
          local_14._0_1_ = 2;
          FUN_00536040();
          iVar3 = local_2c;
          FUN_00536040();
          *(int *)(local_30 + 0x44) = iVar3;
          in_ECX = local_30;
        }
        else {
          local_2c = FUN_0061ba60(0x40);
          local_14._0_1_ = 5;
          if (local_2c == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_00bc1450(iVar3,param_1);
          }
          local_14._0_1_ = 2;
          FUN_00536040();
          *(undefined4 *)(local_30 + 0x44) = uVar4;
          in_ECX = local_30;
        }
      }
      uVar2 = 0;
      iVar3 = FUN_005210a0();
      if (iVar3 != 0) {
        do {
          piVar7 = (int *)FUN_005210b0(uVar2);
          if ((*piVar7 != 0) && (piVar7 = (int *)FUN_0061ca00(uVar2), *piVar7 != 0)) {
            FUN_00536040();
          }
          uVar2 = uVar2 + 1;
          uVar9 = FUN_005210a0();
        } while (uVar2 < uVar9);
      }
      FUN_0063f450();
      iVar3 = *(int *)(in_ECX + 0x44);
      local_14._0_1_ = 1;
      FUN_00544920();
      local_14 = (uint)local_14._1_3_ << 8;
      FUN_005219c0();
      local_14 = 0xffffffff;
      FUN_0063ec90();
    }
  }
  ExceptionList = local_1c;
  return iVar3;
}

