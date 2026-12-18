// rea decompile_all
// name: FUN_00ca1c60
// address: 0xca1c60
// body: available
// range: 0xca1c60-0xca1ce7 inclusive
// range: 0xca1cf0-0xca220e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca1c60(undefined4 param_1,float *param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  float10 fVar11;
  undefined8 uVar12;
  float local_a0;
  char local_99;
  int local_98;
  float local_94;
  float *local_90;
  float local_8c;
  float local_88;
  int local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  int local_60;
  float *local_5c;
  char local_58;
  undefined1 local_57;
  undefined1 local_56;
  float *local_54;
  undefined4 local_50;
  float *local_4c;
  float local_48;
  float local_44;
  uint local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float *local_28;
  int local_24;
  undefined1 local_14 [16];
  
  fVar2 = param_2[0x13];
  local_3c = fVar2;
  uVar12 = FUN_00ca1c50();
  pfVar8 = (float *)((ulonglong)uVar12 >> 0x20);
  local_7c = (float)uVar12;
  fVar3 = *(float *)((int)fVar2 + 0x14);
  local_84 = *(int *)((int)fVar3 + 8);
  local_94 = *(float *)((int)fVar2 + 0x18);
  local_8c = pfVar8[0xc];
  local_88 = pfVar8[0xd];
  local_99 = (*(byte *)(*(int *)((int)fVar2 + 0x30) + 0x12) & 8) != 0;
  local_40 = (uint)*(byte *)(param_3 + 10);
  local_98 = param_3 + 0x30;
  iVar7 = *(ushort *)(param_3 + 4) - 1;
  local_90 = (float *)0x0;
  pfVar5 = (float *)((uint)*(ushort *)(param_3 + 6) * 0x20 + 0x30 + param_3);
  local_80 = iVar7;
  if (-1 < iVar7) {
    while( true ) {
      pfVar10 = pfVar5;
      if ((*(byte *)((int)pfVar10 + 0xf) & 1) == 0) {
        if (local_99 != '\0') {
          local_56 = iVar7 == 0;
          local_57 = iVar7 == local_80;
          local_68 = local_7c;
          local_6c = local_94;
          local_54 = (float *)0x0;
          local_50 = 0;
          local_4c = pfVar10 + 5;
          local_64 = param_4;
          local_48 = local_8c;
          local_60 = local_98;
          local_74 = 2.8026e-45;
          local_58 = '\x01';
          local_44 = local_88;
          local_70 = fVar3;
          local_5c = pfVar10;
          FUN_00c748e0(local_84,&local_74);
          local_74 = 0.0;
          if (*(short *)((int)fVar3 + 0x204) != 0) {
            FUN_00c77f30(fVar3,&local_74);
          }
          local_74 = 1.4013e-45;
          if (*(short *)((int)local_94 + 0x204) != 0) {
            FUN_00c77f30(local_94,&local_74);
          }
          if ((iVar7 < local_80) && (*(char *)((int)local_90 + 0xe) != '\0')) {
            *(byte *)((int)pfVar10 + 0xf) = *(byte *)((int)pfVar10 + 0xf) & 0xfd;
          }
        }
      }
      else {
        FUN_00ca3640(&local_78,fVar3,local_94,(int)pfVar8[0xc] + 0x70,(int)pfVar8[0xd] + 0x70,
                     local_98);
        local_a0 = local_78;
        local_68 = local_7c;
        local_6c = local_94;
        local_56 = iVar7 == 0;
        local_57 = iVar7 == local_80;
        local_64 = param_4;
        local_60 = local_98;
        local_58 = local_99;
        local_4c = pfVar10 + 5;
        local_54 = &local_a0;
        local_48 = local_8c;
        local_74 = 2.8026e-45;
        local_50 = 0;
        local_44 = local_88;
        local_70 = fVar3;
        local_5c = pfVar10;
        FUN_00c748e0(local_84,&local_74);
        local_74 = 0.0;
        if (*(short *)((int)fVar3 + 0x204) != 0) {
          FUN_00c77f30(fVar3,&local_74);
        }
        local_74 = 1.4013e-45;
        if (*(short *)((int)local_94 + 0x204) != 0) {
          FUN_00c77f30(local_94,&local_74);
        }
        fVar2 = local_a0;
        local_78 = local_a0;
        if ((iVar7 < local_80) && (*(char *)((int)local_90 + 0xe) != '\0')) {
          *(byte *)((int)pfVar10 + 0xf) = *(byte *)((int)pfVar10 + 0xf) & 0xfd;
        }
        if (*(float *)((int)local_8c + 0x34) == 0.0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 2;
        }
        local_a0 = 0.0;
        if (*(float *)((int)local_8c + 0x38) != 0.0) {
          local_a0 = 5.60519e-45;
        }
        if (*(float *)((int)local_8c + 0x3c) == 0.0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 8;
        }
        local_90 = (float *)(*(float *)((int)local_8c + 0x30) != 0.0 | uVar9 | (uint)local_a0 |
                            uVar6);
        local_a0 = (float)(uint)(*(float *)((int)local_88 + 0x30) != 0.0);
        if ((((((*(float *)((int)local_88 + 0x3c) == 0.0 && *(float *)((int)local_88 + 0x38) == 0.0)
               && *(float *)((int)local_88 + 0x34) == 0.0) && local_a0 == 0.0) &&
              local_90 == (float *)0x0) || ((*(byte *)((int)pfVar10 + 0xf) & 8) != 0)) ||
           ((*(short **)((int)local_7c + 0x54) != (short *)0x0 &&
            (**(short **)((int)local_7c + 0x54) == 0x23)))) {
          *pfVar10 = 0.0;
          pfVar10[1] = 0.0;
          pfVar10[4] = 0.0;
          *(byte *)((int)pfVar10 + 0xf) = *(byte *)((int)pfVar10 + 0xf) & 0xfe;
        }
        else {
          local_a0 = (float)(uint)*(byte *)((int)pfVar10 + 0xd);
          local_38 = (float)(int)local_a0 * 0.0078125;
          if ((-*(float *)(*(int *)(*(int *)(local_84 + 0x70) + 0x68) + 0x70) <= fVar2) ||
             (local_38 <= 0.3)) {
            local_a0 = *(float *)((int)local_94 + 0x1ac) + *(float *)((int)fVar3 + 0x1ac) + 1e-10;
            local_34 = (float)((int)((int)local_a0 + 0x7f800000U ^ (uint)local_a0) >> 0x1f &
                              0x7f000000U - (int)local_a0);
            fVar4 = (2.0 - local_34 * local_a0) * local_34;
            fVar4 = (2.0 - fVar4 * local_a0) * fVar4;
            *pfVar10 = (local_38 + DAT_01b055f0) * fVar4 * (2.0 - fVar4 * local_a0) * -0.2 * fVar2;
            fVar2 = local_38 * fVar2 * *param_2 * -1.3;
            pfVar10[1] = fVar2;
            if (0.0 < local_38) {
              pfVar10[4] = *(float *)(local_98 + 0x1c) - fVar2;
              *(byte *)((int)pfVar10 + 0xf) = *(byte *)((int)pfVar10 + 0xf) & 0xfe;
            }
            else {
              pfVar10[4] = 0.0;
              *(byte *)((int)pfVar10 + 0xf) = *(byte *)((int)pfVar10 + 0xf) & 0xfe;
            }
          }
          else {
            fVar11 = (float10)FUN_00c69840();
            local_74 = (float)fVar11;
            local_70 = local_38;
            local_64 = 0;
            local_60 = 0;
            local_68 = local_78;
            local_6c = 3.40282e+38;
            if (*(char *)((int)pfVar10 + 0xe) != '\0') {
              fVar11 = (float10)FUN_00ca27d0();
              local_6c = (float)fVar11;
            }
            FUN_00c9f3c0(param_1,local_98,&local_74,fVar3,local_94,param_2[0xc],param_2[0xd],
                         local_14);
            if ((char)local_5c != '\0') {
              local_2c = param_2[0x13];
              local_30 = 0x10001;
              local_24 = local_98;
              local_28 = pfVar10;
              FUN_00c75270(local_84,&local_30,1);
            }
            *pfVar10 = 0.0;
            pfVar10[4] = 0.0;
            *(byte *)((int)pfVar10 + 0xf) = *(byte *)((int)pfVar10 + 0xf) & 0xfe;
          }
        }
      }
      local_98 = local_98 + 0x20;
      iVar7 = iVar7 + -1;
      if (iVar7 < 0) break;
      pfVar8 = param_2;
      pfVar5 = (float *)((int)pfVar10 + local_40);
      local_90 = pfVar10;
    }
  }
  pbVar1 = (byte *)(*(int *)((int)local_3c + 0x30) + 0x12);
  *pbVar1 = *pbVar1 & 0xf6;
  return;
}

