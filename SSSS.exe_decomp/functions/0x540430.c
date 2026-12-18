// rea decompile_all
// name: FUN_00540430
// address: 0x540430
// body: available
// range: 0x540430-0x540b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00540430(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  int *in_ECX;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f06530;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_34 = (float)FUN_00607c90();
  piVar2 = (int *)in_ECX[4];
  if (piVar2 != (int *)0x0) {
    cVar1 = FUN_0053ebb0();
    if (cVar1 == '\0') {
      cVar1 = FUN_0053ec30();
      if (cVar1 != '\0') {
        (**(code **)(*piVar2 + 0xa0))(0x20000,1);
        piVar2 = (int *)(**(code **)(*(int *)in_ECX[4] + 0x40))();
        (**(code **)(*piVar2 + 0x1c))();
        (**(code **)(*(int *)in_ECX[4] + 0x48))();
        FUN_0041c2b0(0xff,0xff,0xff,0xff);
        FUN_0041c2b0(0,0,0,0);
        FUN_0041c2b0(0,0,0,0xff);
        local_2c = 0.0;
        if (in_ECX[0x28] != 0) {
          (**(code **)(*(int *)in_ECX[4] + 0x5c))(in_ECX[0x28]);
        }
        if (in_ECX[6] == 0) {
          local_50 = (float)in_ECX[0x14];
          local_4c = (float)in_ECX[0x15];
          local_48 = (float)in_ECX[0x16];
          local_44 = (float)in_ECX[0x17];
          local_60 = in_ECX[0x1c];
          local_5c = in_ECX[0x1d];
          local_58 = in_ECX[0x1e];
          local_54 = in_ECX[0x1f];
        }
        else {
          cVar1 = FUN_0053ec10();
          if (cVar1 == '\0') {
            pfVar4 = (float *)FUN_0053ef40(&local_60);
            local_50 = *pfVar4;
            local_4c = pfVar4[1];
            local_48 = pfVar4[2];
            local_44 = pfVar4[3];
          }
          else {
            local_50 = (float)in_ECX[0x14];
            local_4c = (float)in_ECX[0x15];
            local_48 = (float)in_ECX[0x16];
            local_44 = (float)in_ECX[0x17];
          }
          piVar2 = (int *)FUN_0053eaf0();
          local_60 = *piVar2;
          local_5c = piVar2[1];
          local_58 = piVar2[2];
          local_54 = piVar2[3];
          uVar3 = FUN_0053eb40();
          FUN_00422c60(uVar3);
          uVar3 = FUN_0053eb10();
          FUN_00422c60(uVar3);
          fVar8 = (float10)FUN_0053eb00();
          local_2c = (float)fVar8;
        }
        local_80 = 0;
        local_7c = 0;
        local_78 = 0;
        local_74 = 0;
        local_70 = 0.0;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_38 = (float)FUN_00607c90();
        if (local_38 != 0.0) {
          uVar3 = 0x3f800000;
          fVar11 = local_48;
          fVar8 = (float10)FUN_0053ec80(local_48,0x3f800000);
          fVar10 = (float)(fVar8 + (float10)local_4c);
          fVar8 = (float10)FUN_0053ec70(fVar10);
          FUN_004134e0((float)(fVar8 + (float10)local_50),fVar10,fVar11,uVar3);
        }
        FUN_00496a20(&local_80);
        local_80 = 0x3f800000;
        local_7c = 0x3f800000;
        local_78 = local_60;
        local_74 = local_5c;
        local_70 = local_2c;
        local_6c = 0x3f800000;
        local_68 = 0x3f800000;
        local_64 = 0x3f800000;
        FUN_004969c0(&local_80);
        FUN_00422c60(in_ECX + 0x21);
        local_38 = (float)((uint)local_28 >> 0x18);
        FUN_0053e740((float)((uint)local_28 >> 0x10 & 0xff) *
                     (float)(local_24 >> 0x10 & 0xff) * 0.003921569 * 0.003921569,
                     (float)(local_24 >> 8 & 0xff) * 0.003921569 *
                     (float)((uint)local_28 >> 8 & 0xff) * 0.003921569,
                     (float)(local_24 & 0xff) * 0.003921569 * (float)((uint)local_28 & 0xff) *
                     0.003921569,
                     (float)(local_24 >> 0x18) * 0.003921569 * (float)(int)local_38 * 0.003921569);
        FUN_0053ff60(&local_60);
        FUN_0053e760(local_60,local_5c,local_58,local_54);
        fVar8 = (float10)FUN_0053e7e0();
        local_38 = (float)(fVar8 + (float10)(float)in_ECX[0x12]);
        fVar8 = (float10)FUN_007b7560();
        iVar6 = 0;
        local_38 = (float)((float10)local_38 / fVar8 - (float10)1.0);
        do {
          FUN_007b4dc0(in_ECX[4],iVar6,local_38,1);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 9);
        (**(code **)(*(int *)in_ECX[4] + 0xc))();
      }
      if ((in_ECX[5] & 0x4000U) == 0) {
        if (in_ECX[0x45] == 0) {
          if (in_ECX[0x46] != 0) {
            piVar2 = (int *)(**(code **)(*(int *)in_ECX[4] + 0x40))();
            (**(code **)(*piVar2 + 0x1c))();
            iVar6 = FUN_004968a0();
            local_30 = 5.60519e-45;
            pfVar4 = (float *)(in_ECX + 0x2a);
            local_28 = (float *)(iVar6 + 8);
            do {
              fVar8 = (float10)FUN_0053ec70();
              local_28[-2] = (float)(fVar8 + (float10)pfVar4[-1]);
              fVar8 = (float10)FUN_0053ec80();
              pfVar5 = local_28 + 7;
              local_28[-1] = (float)(fVar8 + (float10)*pfVar4);
              local_30 = (float)((int)local_30 + -1);
              *local_28 = pfVar4[1];
              local_28[3] = pfVar4[4];
              local_28[4] = pfVar4[5];
              pfVar4 = pfVar4 + 7;
              local_28 = pfVar5;
            } while (local_30 != 0.0);
          }
        }
        else {
          piVar2 = (int *)(**(code **)(*(int *)in_ECX[4] + 0x40))();
          (**(code **)(*piVar2 + 0x1c))();
          pfVar4 = (float *)FUN_004968a0();
          *pfVar4 = (float)in_ECX[0x29] + *pfVar4;
          pfVar4[1] = (float)in_ECX[0x2a] + pfVar4[1];
          pfVar4[2] = (float)in_ECX[0x2b] + pfVar4[2];
          pfVar4[5] = (float)in_ECX[0x2e] + pfVar4[5];
          pfVar4[6] = (float)in_ECX[0x2f] + pfVar4[6];
          pfVar4[7] = (float)in_ECX[0x30] + pfVar4[7];
          pfVar4[8] = (float)in_ECX[0x31] + pfVar4[8];
          pfVar4[9] = (float)in_ECX[0x32] + pfVar4[9];
          pfVar4[0xc] = (float)in_ECX[0x35] + pfVar4[0xc];
          pfVar4[0xd] = (float)in_ECX[0x36] + pfVar4[0xd];
          pfVar4[0xe] = (float)in_ECX[0x37] + pfVar4[0xe];
          pfVar4[0xf] = (float)in_ECX[0x38] + pfVar4[0xf];
          pfVar4[0x10] = (float)in_ECX[0x39] + pfVar4[0x10];
          pfVar4[0x13] = (float)in_ECX[0x3c] + pfVar4[0x13];
          pfVar4[0x14] = (float)in_ECX[0x3d] + pfVar4[0x14];
          pfVar4[0x15] = (float)in_ECX[0x3e] + pfVar4[0x15];
          pfVar4[0x16] = (float)in_ECX[0x3f] + pfVar4[0x16];
          pfVar4[0x17] = (float)in_ECX[0x40] + pfVar4[0x17];
          pfVar4[0x1a] = (float)in_ECX[0x43] + pfVar4[0x1a];
          pfVar4[0x1b] = (float)in_ECX[0x44] + pfVar4[0x1b];
        }
      }
      else {
        piVar2 = (int *)(**(code **)(*(int *)in_ECX[4] + 0x40))();
        (**(code **)(*piVar2 + 0x1c))();
        pfVar4 = (float *)FUN_004968a0();
        local_34 = (pfVar4[7] + *pfVar4 + pfVar4[0xe] + pfVar4[0x15]) * 0.25;
        local_30 = (pfVar4[8] + pfVar4[1] + pfVar4[0xf] + pfVar4[0x16]) * 0.25;
        FUN_0053ec40(&local_4c);
        pfVar5 = (float *)FUN_0053e830();
        if (0.0 < *pfVar5) {
          FUN_0053ec40(&local_4c);
          local_14 = 0;
          pfVar5 = (float *)FUN_0053e830();
          local_38 = *pfVar5;
          fVar8 = (float10)(**(code **)(*in_ECX + 0x74))();
          fVar8 = (float10)local_38 / fVar8;
          local_14 = 0xffffffff;
          fVar9 = ((float10)1 - fVar8) * (float10)local_34;
          *pfVar4 = (float)((float10)*pfVar4 * fVar8 + fVar9);
          pfVar4[7] = (float)((float10)pfVar4[7] * fVar8 + fVar9);
          pfVar4[0xe] = (float)((float10)pfVar4[0xe] * fVar8 + fVar9);
          pfVar4[0x15] = (float)(fVar9 + (float10)pfVar4[0x15] * fVar8);
        }
        FUN_0053ec40(&local_4c);
        pfVar5 = (float *)FUN_0053e840();
        if (0.0 < *pfVar5) {
          FUN_0053ec40(&local_4c);
          local_14 = 1;
          pfVar5 = (float *)FUN_0053e840();
          local_38 = *pfVar5;
          fVar8 = (float10)(**(code **)(*in_ECX + 0x78))();
          fVar8 = (float10)local_38 / fVar8;
          local_14 = 0xffffffff;
          fVar9 = ((float10)1 - fVar8) * (float10)local_30;
          pfVar4[1] = (float)(fVar8 * (float10)pfVar4[1] + fVar9);
          pfVar4[8] = (float)((float10)pfVar4[8] * fVar8 + fVar9);
          pfVar4[0xf] = (float)(fVar8 * (float10)pfVar4[0xf] + fVar9);
          pfVar4[0x16] = (float)(fVar8 * (float10)pfVar4[0x16] + fVar9);
        }
      }
      FUN_0053f380(in_ECX[4]);
      if ((in_ECX[5] & 0x8000U) != 0) {
        piVar2 = (int *)(**(code **)(*(int *)in_ECX[4] + 0x40))();
        (**(code **)(*piVar2 + 0x1c))();
        uVar3 = (**(code **)(*in_ECX + 0x84))(&local_50);
        FUN_0053e710(uVar3);
      }
    }
    if ((*(byte *)(in_ECX + 5) & 8) == 0) {
      (*(code *)**(undefined4 **)in_ECX[4])();
    }
    else {
      uVar7 = 1;
      uVar3 = FUN_0053ebe0();
      switch(uVar3) {
      case 0:
        uVar7 = 0;
        break;
      case 2:
        uVar7 = 2;
        break;
      case 3:
        uVar7 = 3;
        break;
      case 4:
        uVar7 = 4;
      }
      iVar6 = in_ECX[4];
      FUN_007b62a0(iVar6,uVar7);
      FUN_007b5550(iVar6,uVar7);
    }
    in_ECX[4] = 0;
  }
  ExceptionList = local_1c;
  return;
}

