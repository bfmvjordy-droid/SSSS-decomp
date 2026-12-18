// rea decompile_all
// name: FUN_00870ca0
// address: 0x870ca0
// body: available
// range: 0x870ca0-0x870e1e inclusive
// range: 0x870e20-0x871138 inclusive
// range: 0x871140-0x871423 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00870ca0(void)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  int in_ECX;
  float fVar7;
  float fVar8;
  int iVar9;
  float10 extraout_ST0;
  float10 fVar10;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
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
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_28 = FUN_0080c120();
  piVar1 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar1);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_24 = 0;
  if (0 < *(int *)(in_ECX + 0x1c8)) {
    fVar10 = (float10)0;
    local_1c = 0.0;
    local_2c = (undefined4 *)&DAT_01b02f80;
    do {
      local_8 = 1.0;
      if ((*(char *)(in_ECX + 0x111) == '\0') || (local_24 < 2)) {
switchD_00870d46_default:
      }
      else {
        switch(local_24) {
        case 2:
        case 3:
          local_8 = (float)fVar10;
          break;
        case 6:
          local_8 = 2.0;
        case 4:
        case 5:
          break;
        default:
          goto switchD_00870d46_default;
        }
        iVar4 = FUN_00e6bbf0();
        local_30 = *(int *)(in_ECX + 0x370) + (int)local_1c;
        if ((extraout_ST0 == (float10)*(float *)(in_ECX + 0x19c)) ||
           (local_8 = *(float *)(iVar4 * 4 + *(int *)(in_ECX + 0x354)), local_8 == 0.0)) {
          local_8 = *(float *)(iVar4 * 4 + *(int *)(in_ECX + 0x344));
        }
        if ((extraout_ST0 == (float10)*(float *)(in_ECX + 0x19c)) ||
           (local_18 = *(float *)(iVar4 * 4 + *(int *)(in_ECX + 0x350)), local_18 == 0.0)) {
          local_18 = *(float *)(iVar4 * 4 + *(int *)(in_ECX + 0x340));
        }
        local_14 = *(float *)(local_30 + 0x6c);
        fVar10 = extraout_ST0;
        if (local_24 < *(int *)(in_ECX + 0x1cc)) {
          iVar4 = *(int *)(local_30 + 0x68);
          FUN_00826540(0,0,1,0,0);
          fVar5 = *(float *)((int)local_8 + 0x44);
          if (*(float *)(iVar4 + 0x44) != fVar5) {
            fVar7 = local_1c;
            iVar9 = iVar4;
            while( true ) {
              local_10 = (float)*(int *)(iVar9 + 0x44);
              if (*(int *)(iVar9 + 0x44) < 0) {
                local_10 = local_10 + 4.2949673e+09;
              }
              fVar8 = (float)(int)fVar5;
              if ((int)fVar5 < 0) {
                fVar8 = fVar8 + 4.2949673e+09;
              }
              local_10 = local_10 - fVar8;
              if (local_10 <= 0.0) {
                local_10 = -local_10;
              }
              iVar4 = iVar9;
              local_c = fVar5;
              if (local_10 <= 2.0) break;
              iVar4 = *(int *)(*(int *)(in_ECX + 0x370) + -0x58 + (int)fVar7);
              piVar1 = *(int **)(*(int *)(in_ECX + 0x370) + -0x6c + (int)fVar7);
              local_10 = (float)((int)fVar7 + -0xc0);
              if (piVar1 != (int *)0x0) {
                iVar4 = *piVar1;
              }
              local_20 = (float)(**(code **)(**(int **)(iVar9 + 0x84) + 0x38))();
              (**(code **)(**(int **)(iVar9 + 0x84) + 0x34))(8);
              local_34 = 0;
              local_38 = 0;
              local_3c = 0;
              local_40 = 0;
              local_54 = 0x3f800000;
              local_58 = 0x3f800000;
              local_5c = 0x3f800000;
              local_60 = 0x3f800000;
              FUN_00851c40(iVar9,iVar4,0,&local_60,0,0,0,0,0,1,0x3f800000,0x3f800000,&local_40,0);
              (**(code **)(**(int **)(iVar9 + 0x84) + 0x34))(local_20);
              fVar5 = *(float *)((int)local_8 + 0x44);
              if (*(float *)(iVar4 + 0x44) == fVar5) break;
              fVar7 = local_10;
              iVar9 = iVar4;
            }
          }
          (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))(2);
          (**(code **)(**(int **)(in_ECX + 0x18) + 0xc0))(1);
          fVar7 = local_8;
          fVar5 = (float)*(int *)((int)local_8 + 0x44);
          if (*(int *)((int)local_8 + 0x44) < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          local_10 = fVar5 * *(float *)((int)local_8 + 0x68) + *(float *)((int)local_8 + 0x70);
          fVar5 = (float)*(int *)((int)local_8 + 0x48);
          if (*(int *)((int)local_8 + 0x48) < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          local_20 = fVar5 * *(float *)((int)local_8 + 0x6c) + *(float *)((int)local_8 + 0x74);
          local_c = (float)*(int *)(iVar4 + 0x44);
          if (*(int *)(iVar4 + 0x44) < 0) {
            local_c = local_c + 4.2949673e+09;
          }
          local_8 = (float)*(int *)(iVar4 + 0x48);
          if (*(int *)(iVar4 + 0x48) < 0) {
            local_8 = local_8 + 4.2949673e+09;
          }
          if (*(char *)(in_ECX + 0x144) == '\0') {
            puVar6 = &local_e0;
            local_e0 = 0x3f800000;
            local_dc = 0x3f800000;
            local_d8 = 0x3f800000;
            local_d4 = 0x3f800000;
          }
          else {
            puVar6 = local_2c;
          }
          local_80 = *puVar6;
          local_7c = puVar6[1];
          local_78 = puVar6[2];
          local_74 = puVar6[3];
          FUN_00843830(0,0,local_c,local_8,0,0,local_10,local_20,1,0,&local_80,
                       *(undefined4 *)((int)fVar7 + 0x84),0,0);
          (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))(0);
          (**(code **)(**(int **)(in_ECX + 0x18) + 0xc0))(0);
          local_c = *(float *)(local_30 + 0x2c) * 0.25 + 0.25;
          local_b4 = 0;
          local_b8 = 0;
          local_bc = 0;
          local_c0 = 0;
          if (0.0 <= local_c) {
            if (local_c <= 1.0) {
              local_8 = local_c;
            }
            else {
              local_8 = 1.0;
            }
          }
          else {
            local_8 = 0.0;
          }
          local_94 = 0x3f800000;
          local_98 = 0x3f800000;
          local_9c = 0x3f800000;
          local_a0 = 0x3f800000;
          FUN_00851c40(iVar4,*(undefined4 *)(local_30 + 0x70),0,&local_a0,0,0,0,0,0,1,local_8,
                       0x3f800000,&local_c0,0);
          fVar10 = (float10)0;
        }
        fVar5 = local_14;
        fVar7 = local_18;
        if (local_24 < *(int *)(in_ECX + 0x1d0)) {
          local_8 = local_14;
          FUN_00826540(0,0,1,0,0);
          iVar4 = *(int *)((int)fVar7 + 0x44);
          if (*(int *)((int)local_14 + 0x44) != iVar4) {
            fVar8 = local_1c;
            while( true ) {
              local_c = (float)*(int *)((int)local_8 + 0x44);
              if (*(int *)((int)local_8 + 0x44) < 0) {
                local_c = local_c + 4.2949673e+09;
              }
              fVar3 = (float)iVar4;
              if (iVar4 < 0) {
                fVar3 = fVar3 + 4.2949673e+09;
              }
              local_c = local_c - fVar3;
              local_14 = local_c;
              if (local_c <= 0.0) {
                local_14 = -local_c;
              }
              if (local_14 <= 2.0) break;
              fVar5 = *(float *)(*(int *)(in_ECX + 0x370) + -0x58 + (int)fVar8);
              pfVar2 = *(float **)(*(int *)(in_ECX + 0x370) + -0x6c + (int)fVar8);
              local_c = (float)((int)fVar8 + -0xc0);
              if (pfVar2 != (float *)0x0) {
                fVar5 = *pfVar2;
              }
              local_44 = 0;
              local_48 = 0;
              local_4c = 0;
              local_50 = 0;
              local_64 = 0x3f800000;
              local_68 = 0x3f800000;
              local_6c = 0x3f800000;
              local_70 = 0x3f800000;
              FUN_00851c40(local_8,fVar5,0,&local_70,0,0,0,0,0,1,0x3f800000,0x3f800000,&local_50,0);
              iVar4 = *(int *)((int)fVar7 + 0x44);
              local_8 = fVar5;
              if (*(int *)((int)fVar5 + 0x44) == iVar4) break;
              fVar8 = local_c;
            }
          }
          (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))(2);
          (**(code **)(**(int **)(in_ECX + 0x18) + 0xc0))(1);
          fVar8 = (float)*(int *)((int)fVar7 + 0x44);
          if (*(int *)((int)fVar7 + 0x44) < 0) {
            fVar8 = fVar8 + 4.2949673e+09;
          }
          local_20 = fVar8 * *(float *)((int)fVar7 + 0x68) + *(float *)((int)fVar7 + 0x70);
          fVar8 = (float)*(int *)((int)fVar7 + 0x48);
          if (*(int *)((int)fVar7 + 0x48) < 0) {
            fVar8 = fVar8 + 4.2949673e+09;
          }
          local_c = fVar8 * *(float *)((int)fVar7 + 0x6c) + *(float *)((int)fVar7 + 0x74);
          local_10 = (float)*(int *)((int)fVar5 + 0x44);
          if (*(int *)((int)fVar5 + 0x44) < 0) {
            local_10 = local_10 + 4.2949673e+09;
          }
          local_14 = (float)*(int *)((int)fVar5 + 0x48);
          if (*(int *)((int)fVar5 + 0x48) < 0) {
            local_14 = local_14 + 4.2949673e+09;
          }
          if (*(char *)(in_ECX + 0x144) == '\0') {
            puVar6 = &local_90;
            local_90 = 0x3f800000;
            local_8c = 0x3f800000;
            local_88 = 0x3f800000;
            local_84 = 0x3f800000;
          }
          else {
            puVar6 = local_2c;
          }
          local_b0 = *puVar6;
          local_a8 = puVar6[2];
          local_ac = puVar6[1];
          local_a4 = puVar6[3];
          FUN_00843830(0,0,local_10,local_14,0,0,local_20,local_c,1,0,&local_b0,
                       *(undefined4 *)((int)fVar7 + 0x84),0,0);
          (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))(0);
          (**(code **)(**(int **)(in_ECX + 0x18) + 0xc0))(0);
          local_c = *(float *)(local_30 + 0x2c) * 0.25 + 0.25;
          local_c4 = 0;
          local_c8 = 0;
          local_cc = 0;
          local_d0 = 0;
          if (0.0 <= local_c) {
            if (local_c <= 1.0) {
              local_18 = local_c;
            }
            else {
              local_18 = 1.0;
            }
          }
          else {
            local_18 = 0.0;
          }
          local_e4 = 0x3f800000;
          local_e8 = 0x3f800000;
          local_ec = 0x3f800000;
          local_f0 = 0x3f800000;
          FUN_00851c40(local_8,*(undefined4 *)(local_30 + 0x74),0,&local_f0,0,0,0,0,0,1,local_18,
                       0x3f800000,&local_d0,0);
          fVar10 = (float10)0;
        }
      }
      local_1c = (float)((int)local_1c + 0xc0);
      local_2c = local_2c + 4;
      local_24 = local_24 + 1;
    } while (local_24 < *(int *)(in_ECX + 0x1c8));
  }
  return 0;
}

