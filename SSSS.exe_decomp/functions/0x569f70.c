// rea decompile_all
// name: FUN_00569f70
// address: 0x569f70
// body: available
// range: 0x569f70-0x56a388 inclusive
// range: 0x56a390-0x56a5a8 inclusive
// range: 0x56a5b0-0x56a7da inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00569f70(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_b0 [16];
  undefined1 local_a0 [32];
  undefined1 local_80 [20];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  int *local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int *local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_20;
  float local_1c;
  int *local_18;
  int *local_14;
  
  FUN_00404d30();
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  puVar2 = (undefined4 *)(in_ECX + 0x16c);
  local_1c = 1.05097e-43;
  do {
    (**(code **)(*(int *)puVar2[0x4b] + 0x1c))(0);
    (**(code **)(*(int *)puVar2[0x4b] + 0x14))(1);
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    (**(code **)(*(int *)*puVar2 + 0x14))(1);
    puVar2 = puVar2 + 1;
    local_1c = (float)((int)local_1c + -1);
  } while (local_1c != 0.0);
  puVar2 = (undefined4 *)(in_ECX + 0x41c);
  local_1c = 3.50325e-44;
  do {
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    (**(code **)(*(int *)*puVar2 + 0x14))(1);
    puVar2 = puVar2 + 1;
    local_1c = (float)((int)local_1c + -1);
  } while (local_1c != 0.0);
  if (param_1 == 0) {
    local_20 = (int *)0x0;
    iVar1 = FUN_005687d0();
    if (iVar1 != 0) {
      do {
        if (local_20 == (int *)0x0) {
          puVar2 = (undefined4 *)FUN_005687f0(0);
          fVar7 = (float10)(**(code **)(*(int *)*puVar2 + 0x74))();
          fVar7 = fVar7 * (float10)0.5;
          piVar6 = *(int **)(in_ECX + 0x3d8);
        }
        else {
          puVar2 = (undefined4 *)FUN_005687f0(local_20);
          fVar7 = (float10)(**(code **)(*(int *)*puVar2 + 0x74))();
          piVar6 = *(int **)(in_ECX + 0x3d4);
        }
        local_18 = (int *)(float)(fVar7 + (float10)(float)local_18);
        fVar7 = (float10)(**(code **)(*piVar6 + 0x74))();
        local_18 = (int *)(float)(fVar7 + (float10)(float)local_18);
        FUN_005687f0(local_20);
        fVar7 = (float10)FUN_00543a90();
        local_20 = (int *)((int)local_20 + 1);
        local_18 = (int *)(float)(fVar7 + (float10)(float)local_18);
        uVar3 = FUN_005687d0();
      } while (local_20 < uVar3);
    }
  }
  else {
    local_1c = (float)(*(int *)(in_ECX + 0x4a0) * 0x19);
    if ((int)local_1c < (int)local_1c + 0x19) {
      local_20 = (int *)0x0;
      do {
        if ((*(uint *)(&DAT_0117269c + (int)local_1c * 8) & param_1) != 0) {
          puVar2 = (undefined4 *)FUN_005698a0(local_a0,local_1c);
          local_6c = *puVar2;
          local_68 = puVar2[1];
          local_64 = puVar2[2];
          local_60 = puVar2[3];
          local_5c = puVar2[4];
          FUN_00569ea0(&local_6c);
          if (local_14 == (int *)0x0) {
            puVar2 = (undefined4 *)FUN_005687f0(0);
            fVar7 = (float10)(**(code **)(*(int *)*puVar2 + 0x74))();
            fVar7 = fVar7 * (float10)0.5;
            piVar6 = *(int **)(in_ECX + 0x3d8);
          }
          else {
            puVar2 = (undefined4 *)FUN_005687f0(local_14);
            fVar7 = (float10)(**(code **)(*(int *)*puVar2 + 0x74))();
            piVar6 = *(int **)(in_ECX + 0x3d4);
          }
          local_18 = (int *)(float)(fVar7 + (float10)(float)local_18);
          fVar7 = (float10)(**(code **)(*piVar6 + 0x74))();
          local_18 = (int *)(float)(fVar7 + (float10)(float)local_18);
          if (*(int *)(&DAT_0117269c + (int)local_1c * 8) != 0x1000000) {
            if (param_4 == 0) {
              iVar1 = *(int *)(in_ECX + 0x400);
            }
            else {
              iVar1 = *(int *)(in_ECX + 0x4c0);
            }
            if ((int)local_14 <= iVar1 + -1) {
              if (param_2 == 0) {
                if (param_4 == 0) {
                  uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x408) + (int)local_20);
                }
                else {
                  uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x4c8) + (int)local_20);
                }
                uVar4 = FUN_007dedb0(uVar4,0xffffffff);
                uVar11 = 0;
                uVar10 = 0;
                uVar9 = 1;
                uVar8 = 0;
                FUN_005687f0(local_14);
                FUN_00544e70(uVar4,uVar8,uVar9,uVar10,uVar11);
              }
              else {
                if (param_4 == 0) {
                  iVar1 = *(int *)(in_ECX + 0x404);
                }
                else {
                  iVar1 = *(int *)(in_ECX + 0x4c4);
                }
                uVar4 = *(undefined4 *)((int)local_20 + iVar1);
                uVar11 = 0;
                uVar10 = 0;
                uVar9 = 1;
                uVar8 = 0;
                FUN_005687f0(local_14);
                FUN_005450b0(uVar4,uVar8,uVar9,uVar10,uVar11);
              }
              FUN_005687f0(local_14);
              fVar7 = (float10)FUN_00543a90();
              local_18 = (int *)(float)(fVar7 + (float10)(float)local_18);
            }
            local_20 = (int *)((int)local_20 + 4);
          }
          local_14 = (int *)((int)local_14 + 1);
        }
        local_1c = (float)((int)local_1c + 1);
      } while ((int)local_1c < (*(int *)(in_ECX + 0x4a0) + 1) * 0x19);
    }
  }
  if (param_4 == 0) {
    local_20 = *(int **)(in_ECX + 0x3c8);
    local_14 = *(int **)(in_ECX + 0x3cc);
  }
  else {
    local_14 = *(int **)(in_ECX + 0x484);
    local_20 = *(int **)(in_ECX + 0x480);
  }
  fVar7 = (float10)(**(code **)(*local_20 + 0x74))();
  if (fVar7 * (float10)0.5 < (float10)(float)local_18) {
    fVar7 = (float10)(**(code **)(*local_20 + 0x74))();
    local_1c = (float)((float10)(float)local_18 - fVar7 * (float10)0.5);
    (**(code **)(*local_14 + 0x1c))(1);
    pfVar5 = (float *)(in_ECX + 0x3e0);
    if (param_4 != 0) {
      pfVar5 = (float *)(in_ECX + 0x490);
    }
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    local_30 = *pfVar5 - local_1c;
    local_24 = pfVar5[3];
    (**(code **)(*local_20 + 0x34))(&local_30);
    iVar1 = FUN_00540b60(local_80);
    local_48 = *(float *)(iVar1 + 8);
    local_50 = ((float)*(int *)(in_ECX + 0x414) - local_1c * 0.5) + 15.0;
    local_44 = *(float *)(iVar1 + 0xc);
    local_4c = local_2c;
    (**(code **)(*local_14 + 0x34))(&local_50);
    FUN_00509f10(local_1c + 30.0);
  }
  uVar3 = 0;
  local_14 = (int *)0x0;
  if (param_1 == 0) {
    iVar1 = FUN_005687d0();
    if (iVar1 != 0) {
      do {
        if (local_14 == (int *)0x0) {
          pfVar5 = (float *)FUN_00540b60(local_80);
          local_30 = *pfVar5;
          local_2c = pfVar5[1];
          local_28 = pfVar5[2];
          local_24 = pfVar5[3];
          FUN_005687f0(0);
          pfVar5 = (float *)FUN_00540b60(local_b0);
          local_50 = *pfVar5;
          local_4c = pfVar5[1];
          local_48 = pfVar5[2];
          local_44 = pfVar5[3];
          local_28 = local_48;
          puVar2 = (undefined4 *)FUN_005687f0(0);
          (**(code **)(*(int *)*puVar2 + 0x34))(&local_30);
          if (*(int *)(in_ECX + 0x4a0) == 2) {
            iVar1 = FUN_005687f0(0);
            (**(code **)(**(int **)(iVar1 + 0x10) + 0x34))(&local_30);
          }
          puVar2 = (undefined4 *)FUN_005687f0(0);
          fVar7 = (float10)(**(code **)(*(int *)*puVar2 + 0x74))();
          piVar6 = (int *)0;
        }
        else {
          FUN_005687f0((int)local_14 - 1);
          iVar1 = FUN_00569480();
          if (iVar1 == 0) {
            fVar7 = (float10)0;
          }
          else {
            fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x3d4) + 0x74))();
          }
          local_1c = (float)fVar7;
          FUN_005687f0((int)local_14 - 1);
          pfVar5 = (float *)FUN_00540b60(local_a0);
          local_30 = *pfVar5;
          local_2c = pfVar5[1];
          local_28 = pfVar5[2];
          local_24 = pfVar5[3];
          puVar2 = (undefined4 *)FUN_005687f0((int)local_14 - 1);
          local_18 = (int *)*puVar2;
          puVar2 = (undefined4 *)FUN_005687f0(local_14);
          local_54 = (int *)*puVar2;
          FUN_005687f0((int)local_14 - 1);
          fVar7 = (float10)FUN_00543a90();
          local_34 = (int *)(float)fVar7;
          fVar7 = (float10)(**(code **)(*local_18 + 0x74))();
          local_18 = (int *)(float)fVar7;
          fVar7 = (float10)(**(code **)(*local_54 + 0x74))();
          local_30 = (float)((fVar7 + (float10)(float)local_18) * (float10)0.5 +
                             (float10)(float)local_34 + (float10)local_1c + (float10)local_30);
          puVar2 = (undefined4 *)FUN_005687f0(local_14);
          (**(code **)(*(int *)*puVar2 + 0x34))(&local_30);
          if (*(int *)(in_ECX + 0x4a0) == 2) {
            iVar1 = FUN_005687f0(local_14);
            (**(code **)(**(int **)(iVar1 + 0x10) + 0x34))(&local_30);
          }
          puVar2 = (undefined4 *)FUN_005687f0(local_14);
          fVar7 = (float10)(**(code **)(*(int *)*puVar2 + 0x74))();
          piVar6 = local_14;
        }
        local_30 = (float)(fVar7 * (float10)0.5 + (float10)local_30);
        iVar1 = FUN_005687f0(piVar6);
        (**(code **)(**(int **)(iVar1 + 4) + 0x34))(&local_30);
        local_14 = (int *)((int)local_14 + 1);
        uVar3 = FUN_005687d0();
      } while (local_14 < uVar3);
    }
  }
  else {
    local_18 = (int *)(*(int *)(in_ECX + 0x4a0) * 0x19);
    if ((int)local_18 < (int)local_18 + 0x19) {
      do {
        if ((*(uint *)(&DAT_0117269c + (int)local_18 * 8) & param_1) != 0) {
          if (uVar3 == 0) {
            pfVar5 = (float *)FUN_00540b60(local_a0);
            local_30 = *pfVar5;
            local_2c = pfVar5[1];
            local_28 = pfVar5[2];
            local_24 = pfVar5[3];
            FUN_005687f0(0);
            pfVar5 = (float *)FUN_00540b60(local_b0);
            local_50 = *pfVar5;
            local_4c = pfVar5[1];
            local_48 = pfVar5[2];
            local_44 = pfVar5[3];
            local_28 = local_48;
            puVar2 = (undefined4 *)FUN_005687f0(0);
            (**(code **)(*(int *)*puVar2 + 0x34))(&local_30);
            if (*(int *)(in_ECX + 0x4a0) == 2) {
              iVar1 = FUN_005687f0(0);
              (**(code **)(**(int **)(iVar1 + 0x10) + 0x34))(&local_30);
            }
            puVar2 = (undefined4 *)FUN_005687f0(0);
            fVar7 = (float10)(**(code **)(*(int *)*puVar2 + 0x74))();
            piVar6 = (int *)0;
          }
          else {
            FUN_005687f0(uVar3 - 1);
            iVar1 = FUN_00569480();
            if (iVar1 == 0) {
              fVar7 = (float10)0;
            }
            else {
              fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x3d4) + 0x74))();
            }
            local_1c = (float)fVar7;
            FUN_005687f0((int)local_14 - 1);
            pfVar5 = (float *)FUN_00540b60(local_80);
            local_30 = *pfVar5;
            local_2c = pfVar5[1];
            local_28 = pfVar5[2];
            local_24 = pfVar5[3];
            puVar2 = (undefined4 *)FUN_005687f0((int)local_14 - 1);
            local_54 = (int *)*puVar2;
            puVar2 = (undefined4 *)FUN_005687f0(local_14);
            local_34 = (int *)*puVar2;
            FUN_005687f0((int)local_14 - 1);
            fVar7 = (float10)FUN_00543a90();
            local_58 = (float)fVar7;
            fVar7 = (float10)(**(code **)(*local_34 + 0x74))();
            local_34 = (int *)(float)fVar7;
            fVar7 = (float10)(**(code **)(*local_54 + 0x74))();
            local_30 = (float)((fVar7 + (float10)(float)local_34) * (float10)0.5 + (float10)local_58
                               + (float10)local_1c + (float10)local_30);
            puVar2 = (undefined4 *)FUN_005687f0(local_14);
            (**(code **)(*(int *)*puVar2 + 0x34))(&local_30);
            if (*(int *)(in_ECX + 0x4a0) == 2) {
              iVar1 = FUN_005687f0(local_14);
              (**(code **)(**(int **)(iVar1 + 0x10) + 0x34))(&local_30);
            }
            puVar2 = (undefined4 *)FUN_005687f0(local_14);
            fVar7 = (float10)(**(code **)(*(int *)*puVar2 + 0x74))();
            piVar6 = local_14;
          }
          local_30 = (float)(fVar7 * (float10)0.5 + (float10)local_30);
          iVar1 = FUN_005687f0(piVar6);
          (**(code **)(**(int **)(iVar1 + 4) + 0x34))(&local_30);
          uVar3 = (int)local_14 + 1;
          local_14 = (int *)uVar3;
        }
        local_18 = (int *)((int)local_18 + 1);
      } while ((int)local_18 < (*(int *)(in_ECX + 0x4a0) + 1) * 0x19);
    }
  }
  *(undefined4 *)(in_ECX + 0x410) = 1;
  return;
}

