// rea decompile_all
// name: FUN_005b4560
// address: 0x5b4560
// body: available
// range: 0x5b4560-0x5b4d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b4560(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 local_200 [340];
  char local_ac [128];
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0c5b1;
  local_10 = ExceptionList;
  local_24 = 1.0;
  local_20 = 0;
  local_28 = 0;
  iVar3 = 0;
  ExceptionList = &local_10;
  iVar1 = FUN_005b05c0();
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0x1b8) = 0;
  }
  local_18 = FUN_00607c90();
  if (local_18 != 0) {
    local_2c = FUN_005b07e0();
    local_1c = 0;
    if (0 < local_2c) {
      do {
        uVar2 = FUN_005b07b0();
        switch(uVar2) {
        case 1:
          if ((param_2 == 0) && (iVar1 = FUN_005b05c0(), iVar1 == 0)) {
            local_14 = FUN_005b07c0();
            iVar1 = FUN_007d65b0();
            if (iVar1 == 0) {
              pcVar6 = "%d";
            }
            else {
              pcVar6 = "%d";
            }
            sprintf(local_ac,pcVar6);
            if (iVar3 < 4) {
              uVar5 = 0xffffffff00000000;
              FUN_00547b90(0);
              FUN_007dedb0(uVar5);
              FUN_005b0cd0();
              FUN_005b42f0();
            }
            local_20 = local_20 + local_14;
LAB_005b4b9a:
            iVar3 = iVar3 + 1;
          }
          break;
        case 2:
          if ((param_2 == 0) && (iVar1 = FUN_005b05c0(), iVar1 == 0)) {
            local_14 = FUN_005b07c0();
            iVar1 = FUN_007d65b0();
            if (iVar1 == 0) {
              pcVar6 = "%d";
            }
            else {
              pcVar6 = "%d";
            }
            sprintf(local_ac,pcVar6);
            if (iVar3 < 4) {
              uVar5 = 0xffffffff00000001;
              FUN_00547b90(1);
              FUN_007dedb0(uVar5);
              FUN_005b0cd0();
              FUN_005b42f0();
            }
            local_20 = local_20 + local_14;
            goto LAB_005b4b9a;
          }
          break;
        case 3:
          if (param_2 == 1) {
            local_14 = FUN_005b07c0();
            iVar1 = FUN_007d65b0();
            if (iVar1 == 0) {
              pcVar6 = "%d";
            }
            else {
              pcVar6 = "%d";
            }
            sprintf(local_ac,pcVar6);
            if (iVar3 < 4) {
              uVar5 = 0xffffffff00000006;
              FUN_00547b90(6);
              FUN_007dedb0(uVar5);
              FUN_005b0cd0();
              FUN_005b42f0();
            }
            local_20 = local_20 + local_14;
            goto LAB_005b4b9a;
          }
          break;
        case 4:
          if (param_2 == 1) {
            local_14 = FUN_005b07c0();
            iVar1 = FUN_007d65b0();
            if (iVar1 == 0) {
              pcVar6 = "%d";
            }
            else {
              pcVar6 = "%d";
            }
            sprintf(local_ac,pcVar6);
            if (iVar3 < 4) {
              uVar5 = 0xffffffff00000007;
              FUN_00547b90(7);
              FUN_007dedb0(uVar5);
              FUN_005b0cd0();
              FUN_005b42f0();
            }
            local_28 = local_28 + local_14;
            goto LAB_005b4b9a;
          }
          break;
        case 5:
          iVar1 = FUN_005b05c0();
          if (iVar1 != 0) {
            local_14 = FUN_005b07c0();
            FUN_005af500(local_200,&DAT_0117d65c);
            if (iVar3 < 4) {
              uVar5 = 0xffffffff00000011;
              FUN_00547b90(0x11);
              FUN_007dedb0(uVar5);
              FUN_005b0cd0();
              FUN_00544b60();
              local_8 = 1;
              FUN_005b4340();
              local_8 = 0xffffffff;
              FUN_00544470();
            }
            *(undefined4 *)(in_ECX + 0x2c4) = 0;
            *(float *)(in_ECX + 0x2c8) = (float)local_14;
            goto LAB_005b4b9a;
          }
          break;
        case 6:
          iVar1 = FUN_005b05c0();
          if (iVar1 != 0) {
            local_14 = FUN_005b07c0();
            sprintf(local_ac,"%d");
            if (iVar3 < 4) {
              uVar5 = 0xffffffff00000012;
              FUN_00547b90(0x12);
              FUN_007dedb0(uVar5);
              FUN_005b0cd0();
              FUN_005b42f0();
            }
            *(int *)(in_ECX + 0x1b8) = *(int *)(in_ECX + 0x1b8) + local_14;
            goto LAB_005b4b9a;
          }
          break;
        case 7:
          iVar1 = FUN_005b05c0();
          if (iVar1 != 0) {
            local_14 = FUN_005b07c0();
            sprintf(local_ac,"%d");
            if (iVar3 < 4) {
              uVar5 = 0xffffffff00000013;
              FUN_00547b90(0x13);
              FUN_007dedb0(uVar5);
              FUN_005b0cd0();
              FUN_005b42f0();
            }
LAB_005b4b94:
            *(int *)(in_ECX + 0x1b8) = *(int *)(in_ECX + 0x1b8) + local_14;
            goto LAB_005b4b9a;
          }
          break;
        case 8:
          iVar1 = FUN_005b05c0();
          if (iVar1 != 0) {
            local_14 = FUN_005b07c0();
            FUN_005af500(local_200,&DAT_0117d66c);
            if (iVar3 < 4) {
              uVar5 = 0xffffffff00000014;
              FUN_00547b90(0x14);
              FUN_007dedb0(uVar5);
              FUN_005b0cd0();
              FUN_00544b60();
              local_8 = 2;
              FUN_005b4340();
              local_8 = 0xffffffff;
              FUN_00544470();
            }
            *(int *)(in_ECX + 0x1ac) = iVar3;
            *(int *)(in_ECX + 0x1b0) = local_14;
            goto LAB_005b4b94;
          }
          break;
        case 9:
          if ((param_2 == 0) && (iVar1 = FUN_005b05c0(), iVar1 == 0)) {
            fVar4 = (float10)FUN_005b07d0();
            local_24 = (float)fVar4;
            if (param_1 == 0) {
              FUN_005af500(local_200);
            }
            else {
              FUN_005af500(local_200,&DAT_0117d648,(double)fVar4);
            }
            if (iVar3 < 4) {
              uVar5 = 0xffffffff00000002;
              FUN_00547b90(2);
              FUN_007dedb0(uVar5);
              FUN_005b0cd0();
              FUN_00544b60();
              local_8 = 0;
              FUN_005b4340();
              local_8 = 0xffffffff;
              FUN_00544470();
            }
            goto LAB_005b4b9a;
          }
          break;
        case 10:
          if (param_2 == 1) {
            fVar4 = (float10)FUN_005b07d0();
            local_24 = (float)fVar4;
            sprintf(local_ac,&DAT_0117d654,(double)fVar4);
            if (iVar3 < 4) {
              uVar5 = 0xffffffff00000007;
              FUN_00547b90(7);
              FUN_007dedb0(uVar5);
              FUN_005b0cd0();
              FUN_005b42f0();
            }
            goto LAB_005b4b9a;
          }
        }
        local_1c = local_1c + 1;
      } while (local_1c < local_2c);
    }
    iVar1 = FUN_005b05c0();
    if ((iVar1 == 0) && (iVar3 < 4)) {
      *(int *)(in_ECX + 0x1ac) = iVar3;
      iVar1 = FUN_007d65b0();
      if (param_2 == 0) {
        if (iVar1 == 0) {
          pcVar6 = "0";
        }
        else {
          pcVar6 = "0";
        }
        sprintf(local_ac,pcVar6);
        uVar5 = 0xffffffff00000008;
        FUN_00547b90(8,0xffffffff);
        FUN_007dedb0(uVar5);
        FUN_005b0cd0();
        FUN_005b42f0();
        uVar2 = FUN_00e6bbf0();
        *(undefined4 *)(in_ECX + 0x1b8) = uVar2;
      }
      else {
        if (iVar1 == 0) {
          pcVar6 = "0";
        }
        else {
          pcVar6 = "0";
        }
        sprintf(local_ac,pcVar6);
        uVar5 = 0xffffffff00000003;
        FUN_00547b90(3);
        FUN_007dedb0(uVar5);
        FUN_005b0cd0();
        FUN_005b42f0();
        uVar2 = FUN_00e6bbf0();
        *(undefined4 *)(in_ECX + 0x1b8) = uVar2;
        if (iVar3 + 1 < 4) {
          *(int *)(in_ECX + 0x1bc) = iVar3 + 1;
          *(undefined4 *)(in_ECX + 0x1c0) = 0;
          *(undefined4 *)(in_ECX + 0x1c4) = uVar2;
          FUN_005b0800();
          iVar1 = FUN_007d65b0();
          if (iVar1 == 0) {
            pcVar6 = "%d";
          }
          else {
            pcVar6 = "%d";
          }
          sprintf(local_ac,pcVar6);
          iVar1 = FUN_00601ad0();
          if (iVar1 == 0xb) {
            uVar5 = 0xffffffff0000002e;
          }
          else if (iVar1 == 0xc) {
            uVar5 = 0xffffffff0000002f;
          }
          else {
            uVar5 = 0xffffffff00000009;
          }
          FUN_00547b90(uVar5);
          FUN_007dedb0(uVar5);
          FUN_005b0cd0();
          FUN_005b42f0();
          ExceptionList = local_10;
          return;
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

