// rea decompile_all
// name: FUN_005dcab0
// address: 0x5dcab0
// body: available
// range: 0x5dcab0-0x5dcefb inclusive
// range: 0x5dcf00-0x5dd60c inclusive
// range: 0x5dd610-0x5dd90c inclusive
// range: 0x5dd910-0x5ddae1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005dcab0(float param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_28;
  float local_24;
  undefined4 *local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_24 = 0.0;
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x184) + 0x78))();
  local_1c = (float)fVar7;
  fVar7 = (float10)FUN_00543a90();
  local_28 = (float)fVar7;
  FUN_00543a90();
  fVar7 = (float10)FUN_00543a90();
  local_18 = (float)fVar7;
  iVar5 = 0;
  local_28 = 0.0;
  if (0 < *(int *)(in_ECX + 0x378)) {
    do {
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 1;
      uVar9 = 0;
      if (*(int *)(in_ECX + 0x374) == 0) {
        uVar2 = FUN_007dedb0(*(undefined4 *)(iVar5 + 8 + *(int *)(in_ECX + 0x360)),0xffffffff);
        FUN_00544e70(uVar2,uVar9,uVar10,uVar11,uVar12);
      }
      else {
        FUN_005450b0(*(undefined4 *)(iVar5 + 4 + *(int *)(in_ECX + 0x360)),0,1,0,0);
      }
      fVar7 = (float10)FUN_00543a90();
      if ((float10)local_18 < fVar7) {
        fVar7 = (float10)FUN_00543a90();
        local_18 = (float)fVar7;
      }
      local_28 = (float)((int)local_28 + 1);
      iVar5 = iVar5 + 0x18;
    } while ((int)local_28 < *(int *)(in_ECX + 0x378));
  }
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 900)) {
    local_20 = (undefined4 *)(in_ECX + 0x184);
    do {
      fVar7 = (float10)(**(code **)(*(int *)*local_20 + 0x78))();
      local_20 = local_20 + 1;
      iVar5 = iVar5 + 1;
      local_24 = (float)(fVar7 + (float10)local_24);
    } while (iVar5 < *(int *)(in_ECX + 900));
  }
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x328) + 0x74))();
  local_14 = (float)(fVar7 + fVar7 + (float10)local_18);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x334) + 0x78))();
  local_28 = (float)(fVar7 + (float10)local_24);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_28 = (float)(fVar7 + (float10)local_28);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x338) + 0x78))();
  local_28 = (float)(fVar7 + (float10)local_28);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x17c) + 0x78))();
  local_28 = (float)(fVar7 + (float10)local_28);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x78))();
  local_28 = (float)(fVar7 + (float10)local_28);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x340) + 0x78))();
  fVar7 = fVar7 + (float10)local_28;
  if (local_14 <= 460.0) {
    local_14 = 460.0;
  }
  if (fVar7 <= (float10)428.0) {
    fVar7 = (float10)428.0;
  }
  local_28 = (float)fVar7;
  if (0.0 < param_1) {
    local_14 = param_1;
  }
  iVar5 = FUN_00540b60(local_50);
  local_24 = local_14 * 0.5;
  local_3c = *(float *)(iVar5 + 4);
  local_38 = *(float *)(iVar5 + 8);
  local_40 = local_24 + *(float *)(in_ECX + 0x38c);
  local_34 = *(float *)(iVar5 + 0xc);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x334) + 0x78))();
  local_20 = (undefined4 *)(float)(fVar7 + (float10)*(float *)(in_ECX + 0x390));
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_3c = (float)(fVar7 * (float10)0.5 + (float10)(float)local_20);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x34))(&local_40);
  iVar5 = FUN_00540b60(local_50);
  local_40 = local_24 + *(float *)(in_ECX + 0x38c);
  local_3c = *(float *)(iVar5 + 4);
  local_38 = *(float *)(iVar5 + 8);
  local_34 = *(float *)(iVar5 + 0xc);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x334) + 0x78))();
  local_20 = (undefined4 *)(float)(fVar7 + (float10)*(float *)(in_ECX + 0x390));
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x338) + 0x78))();
  local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x17c) + 0x78))();
  local_3c = (float)(fVar7 * (float10)0.5 + (float10)(float)local_20);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x34))(&local_40);
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 900)) {
    do {
      if (iVar5 == 0) {
        iVar3 = FUN_00540b60(local_50);
        local_40 = local_24 + *(float *)(in_ECX + 0x38c);
        local_3c = *(float *)(iVar3 + 4);
        local_38 = *(float *)(iVar3 + 8);
        local_34 = *(float *)(iVar3 + 0xc);
        fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x334) + 0x78))();
        local_20 = (undefined4 *)(float)(fVar7 + (float10)*(float *)(in_ECX + 0x390));
        fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
        local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
        fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x338) + 0x78))();
        local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
        fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x17c) + 0x78))();
        local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
        fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x78))();
        local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
        fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x184) + 0x78))();
        local_3c = (float)(fVar7 * (float10)0.5 + (float10)(float)local_20);
        (**(code **)(**(int **)(in_ECX + 0x184) + 0x34))(&local_40);
      }
      else {
        pfVar4 = (float *)FUN_00540b60(local_60);
        local_40 = *pfVar4;
        local_38 = pfVar4[2];
        local_3c = pfVar4[1] + local_1c;
        local_34 = pfVar4[3];
        (**(code **)(**(int **)(in_ECX + 0x184 + iVar5 * 4) + 0x34))(&local_40);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 900));
  }
  local_18 = 0.0;
  if (0 < *(int *)(in_ECX + 900)) {
    do {
      local_20 = (undefined4 *)0x0;
      puVar6 = (undefined4 *)(in_ECX + 0x2d8);
      do {
        if (local_18 == 0.0) {
          pfVar4 = (float *)FUN_00540b60(local_60);
          local_40 = *pfVar4;
          local_3c = pfVar4[1];
          local_38 = pfVar4[2];
          local_34 = pfVar4[3];
          fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x74))();
          local_24 = (float)(fVar7 * (float10)0.5);
          fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x338) + 0x74))();
          local_40 = (float)(fVar7 + (float10)*(float *)(in_ECX + 0x38c) + (float10)local_24);
          iVar5 = FUN_00540b60(local_50);
          local_3c = *(float *)(iVar5 + 4);
          (**(code **)(*(int *)*puVar6 + 0x34))(&local_40);
        }
        else {
          pfVar4 = (float *)FUN_00540b60(local_70);
          local_40 = *pfVar4;
          local_38 = pfVar4[2];
          local_3c = pfVar4[1] + local_1c;
          local_34 = pfVar4[3];
          (**(code **)(**(int **)(in_ECX + ((int)local_20 + 0xb6 + (int)local_18 * 2) * 4) + 0x34))
                    (&local_40);
        }
        local_20 = (undefined4 *)((int)local_20 + 1);
        puVar6 = puVar6 + 1;
      } while ((int)local_20 < 2);
      local_18 = (float)((int)local_18 + 1);
    } while ((int)local_18 < *(int *)(in_ECX + 900));
  }
  pfVar4 = (float *)FUN_00540b60(local_70);
  local_40 = *pfVar4;
  local_24 = local_14 + *(float *)(in_ECX + 0x38c);
  local_3c = pfVar4[1];
  local_38 = pfVar4[2];
  local_34 = pfVar4[3];
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x330) + 0x74))();
  local_24 = (float)((float10)local_24 - fVar7);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x74))();
  local_40 = (float)((float10)local_24 - fVar7 * (float10)0.5);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x334) + 0x78))();
  local_24 = (float)(fVar7 + (float10)*(float *)(in_ECX + 0x390));
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_24 = (float)(fVar7 + (float10)local_24);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x338) + 0x78))();
  local_24 = (float)(fVar7 + (float10)local_24);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x17c) + 0x78))();
  local_24 = (float)(fVar7 + (float10)local_24);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x78))();
  local_24 = (float)(fVar7 + (float10)local_24);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x78))();
  local_3c = (float)(fVar7 * (float10)0.5 + (float10)local_24);
  (**(code **)(**(int **)(in_ECX + 0x344) + 0x34))(&local_40);
  local_24 = local_14 + *(float *)(in_ECX + 0x38c);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x348) + 0x74))();
  local_24 = (float)((float10)local_24 - fVar7 * (float10)0.5);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x330) + 0x74))();
  local_24 = (float)((float10)local_24 - fVar7);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x74))();
  piVar1 = *(int **)(in_ECX + 0x344);
  local_40 = (float)((float10)local_24 - fVar7 * (float10)0.5);
  fVar7 = (float10)(**(code **)(*piVar1 + 0x78))();
  local_24 = (float)fVar7;
  fVar7 = (float10)(**(code **)(*piVar1 + 0x78))();
  local_3c = (float)(((float10)local_24 - fVar7) + (float10)local_3c);
  (**(code **)(**(int **)(in_ECX + 0x348) + 0x34))(&local_40);
  local_24 = local_14 + *(float *)(in_ECX + 0x38c);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x330) + 0x74))();
  local_24 = (float)((float10)local_24 - fVar7);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x74))();
  local_40 = (float)((float10)local_24 - fVar7 * (float10)0.5);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x348) + 0x78))();
  local_3c = (float)(fVar7 + (float10)local_3c);
  (**(code **)(**(int **)(in_ECX + 0x34c) + 0x34))(&local_40);
  pfVar4 = (float *)FUN_00540b60(local_70);
  local_40 = *pfVar4;
  local_3c = pfVar4[1];
  local_38 = pfVar4[2];
  local_34 = pfVar4[3];
  pfVar4 = (float *)FUN_00540b60(local_70);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x348) + 0x74))();
  local_40 = (float)((float10)*pfVar4 - fVar7 * (float10)0.5);
  iVar5 = FUN_00540b60(local_70);
  local_3c = *(float *)(iVar5 + 4);
  (**(code **)(**(int **)(in_ECX + 0x358) + 0x34))(&local_40);
  local_24 = (float)(*(int *)(in_ECX + 0x378) + -1);
  FUN_00541ae0((99.0 / (float)(int)local_24) * (float)*(int *)(in_ECX + 0x37c));
  pfVar4 = (float *)FUN_00540b60(local_70);
  local_40 = *pfVar4;
  local_3c = pfVar4[1];
  local_38 = pfVar4[2];
  local_34 = pfVar4[3];
  pfVar4 = (float *)FUN_00540b60(local_70);
  local_40 = *pfVar4;
  iVar5 = FUN_00540b60(local_70);
  local_3c = *(float *)(iVar5 + 4);
  (**(code **)(**(int **)(in_ECX + 0x354) + 0x34))(&local_40);
  pfVar4 = (float *)FUN_00540b60(local_70);
  local_40 = *pfVar4;
  local_3c = pfVar4[1];
  local_38 = pfVar4[2];
  local_34 = pfVar4[3];
  pfVar4 = (float *)FUN_00540b60(local_70);
  local_40 = *pfVar4;
  iVar5 = FUN_00540b60(local_70);
  local_3c = *(float *)(iVar5 + 4);
  (**(code **)(**(int **)(in_ECX + 0x350) + 0x34))(&local_40);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c4) + 0x74))();
  local_24 = (float)((float10)local_14 - fVar7);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x1cc) + 0x74))();
  local_24 = (float)((float10)local_24 - fVar7);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x324) + 0x74))();
  fVar7 = (float10)local_24 - (fVar7 + fVar7);
  local_24 = (float)fVar7;
  FUN_00509f10((float)fVar7);
  pfVar4 = (float *)FUN_00540b60(local_70);
  local_40 = *pfVar4;
  local_3c = pfVar4[1];
  local_38 = pfVar4[2];
  local_34 = pfVar4[3];
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x324) + 0x74))();
  local_40 = (float)(fVar7 + (float10)*(float *)(in_ECX + 0x38c));
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x334) + 0x78))();
  local_20 = (undefined4 *)(float)(fVar7 + (float10)*(float *)(in_ECX + 0x390));
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x338) + 0x78))();
  local_3c = (float)(fVar7 + (float10)(float)local_20);
  (**(code **)(**(int **)(in_ECX + 0x1c4) + 0x34))(&local_40);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c8) + 0x74))();
  local_20 = (undefined4 *)(float)(((float10)local_24 - fVar7) * (float10)0.5);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c4) + 0x74))();
  local_40 = (float)(fVar7 + (float10)(float)local_20 + (float10)local_40);
  (**(code **)(**(int **)(in_ECX + 0x1c8) + 0x34))(&local_40);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c8) + 0x74))();
  local_40 = (float)(((float10)local_24 - ((float10)local_24 - fVar7) * (float10)0.5) +
                    (float10)local_40);
  (**(code **)(**(int **)(in_ECX + 0x1cc) + 0x34))(&local_40);
  local_24 = 0.0;
  if (0 < *(int *)(in_ECX + 900)) {
    puVar6 = (undefined4 *)(in_ECX + 0x1d4);
    do {
      fVar7 = (float10)(**(code **)(*(int *)puVar6[-1] + 0x74))();
      local_20 = (undefined4 *)(float)((float10)local_14 - fVar7);
      fVar7 = (float10)(**(code **)(*(int *)puVar6[1] + 0x74))();
      local_20 = (undefined4 *)(float)((float10)(float)local_20 - fVar7);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x328) + 0x74))();
      fVar7 = (float10)(float)local_20 - (fVar7 + fVar7);
      local_18 = (float)fVar7;
      FUN_00509f10((float)fVar7);
      pfVar4 = (float *)FUN_00540b60(local_70);
      local_40 = *pfVar4;
      local_3c = pfVar4[1];
      local_38 = pfVar4[2];
      local_34 = pfVar4[3];
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x328) + 0x74))();
      local_40 = (float)(fVar7 + (float10)*(float *)(in_ECX + 0x38c));
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x334) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)*(float *)(in_ECX + 0x390));
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x338) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x17c) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x78))();
      local_3c = (float)((float10)(int)local_24 * (float10)local_1c +
                        fVar7 + (float10)(float)local_20);
      (**(code **)(*(int *)puVar6[-1] + 0x34))(&local_40);
      fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x74))();
      local_20 = (undefined4 *)(float)(((float10)local_18 - fVar7) * (float10)0.5);
      fVar7 = (float10)(**(code **)(*(int *)puVar6[-1] + 0x74))();
      local_40 = (float)(fVar7 + (float10)(float)local_20 + (float10)local_40);
      (**(code **)(*(int *)*puVar6 + 0x34))(&local_40);
      fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x74))();
      local_40 = (float)(((float10)local_18 - ((float10)local_18 - fVar7) * (float10)0.5) +
                        (float10)local_40);
      (**(code **)(*(int *)puVar6[1] + 0x34))(&local_40);
      local_24 = (float)((int)local_24 + 1);
      puVar6 = puVar6 + 3;
    } while ((int)local_24 < *(int *)(in_ECX + 900));
  }
  local_24 = 0.0;
  if (0 < *(int *)(in_ECX + 900)) {
    puVar6 = (undefined4 *)(in_ECX + 0x228);
    do {
      fVar7 = (float10)(**(code **)(*(int *)puVar6[-1] + 0x74))();
      local_20 = (undefined4 *)(float)((float10)local_14 - fVar7);
      fVar7 = (float10)(**(code **)(*(int *)puVar6[1] + 0x74))();
      local_20 = (undefined4 *)(float)((float10)(float)local_20 - fVar7);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x328) + 0x74))();
      fVar7 = (float10)(float)local_20 - (fVar7 + fVar7);
      local_18 = (float)fVar7;
      FUN_00509f10((float)fVar7);
      pfVar4 = (float *)FUN_00540b60(local_70);
      local_40 = *pfVar4;
      local_3c = pfVar4[1];
      local_38 = pfVar4[2];
      local_34 = pfVar4[3];
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x328) + 0x74))();
      local_40 = (float)(fVar7 + (float10)*(float *)(in_ECX + 0x38c));
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x334) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)*(float *)(in_ECX + 0x390));
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x338) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x17c) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x78))();
      local_3c = (float)((float10)(int)local_24 * (float10)local_1c +
                        fVar7 + (float10)(float)local_20);
      (**(code **)(*(int *)puVar6[-1] + 0x34))(&local_40);
      fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x74))();
      local_20 = (undefined4 *)(float)(((float10)local_18 - fVar7) * (float10)0.5);
      fVar7 = (float10)(**(code **)(*(int *)puVar6[-1] + 0x74))();
      local_40 = (float)(fVar7 + (float10)(float)local_20 + (float10)local_40);
      (**(code **)(*(int *)*puVar6 + 0x34))(&local_40);
      fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x74))();
      local_40 = (float)(((float10)local_18 - ((float10)local_18 - fVar7) * (float10)0.5) +
                        (float10)local_40);
      (**(code **)(*(int *)puVar6[1] + 0x34))(&local_40);
      local_24 = (float)((int)local_24 + 1);
      puVar6 = puVar6 + 3;
    } while ((int)local_24 < *(int *)(in_ECX + 900));
  }
  local_24 = 0.0;
  if (0 < *(int *)(in_ECX + 900)) {
    puVar6 = (undefined4 *)(in_ECX + 0x288);
    do {
      fVar7 = (float10)(**(code **)(*(int *)puVar6[-1] + 0x74))();
      local_20 = (undefined4 *)(float)((float10)local_14 - fVar7);
      fVar7 = (float10)(**(code **)(*(int *)puVar6[1] + 0x74))();
      local_20 = (undefined4 *)(float)((float10)(float)local_20 - fVar7);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x328) + 0x74))();
      fVar7 = (float10)(float)local_20 - (fVar7 + fVar7);
      local_18 = (float)fVar7;
      FUN_00509f10((float)fVar7);
      pfVar4 = (float *)FUN_00540b60(local_70);
      local_40 = *pfVar4;
      local_3c = pfVar4[1];
      local_38 = pfVar4[2];
      local_34 = pfVar4[3];
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x328) + 0x74))();
      local_40 = (float)(fVar7 + (float10)*(float *)(in_ECX + 0x38c));
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x334) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)*(float *)(in_ECX + 0x390));
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x338) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x17c) + 0x78))();
      local_20 = (undefined4 *)(float)(fVar7 + (float10)(float)local_20);
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x78))();
      local_3c = (float)((float10)(int)local_24 * (float10)local_1c +
                        fVar7 + (float10)(float)local_20);
      (**(code **)(*(int *)puVar6[-1] + 0x34))(&local_40);
      fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x74))();
      local_20 = (undefined4 *)(float)(((float10)local_18 - fVar7) * (float10)0.5);
      fVar7 = (float10)(**(code **)(*(int *)puVar6[-1] + 0x74))();
      local_40 = (float)(fVar7 + (float10)(float)local_20 + (float10)local_40);
      (**(code **)(*(int *)*puVar6 + 0x34))(&local_40);
      fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x74))();
      local_40 = (float)(((float10)local_18 - ((float10)local_18 - fVar7) * (float10)0.5) +
                        (float10)local_40);
      (**(code **)(*(int *)puVar6[1] + 0x34))(&local_40);
      local_24 = (float)((int)local_24 + 1);
      puVar6 = puVar6 + 3;
    } while ((int)local_24 < *(int *)(in_ECX + 900));
  }
  puVar6 = (undefined4 *)(in_ECX + 0x1a4);
  local_20 = (undefined4 *)0x3;
  do {
    fVar7 = (float10)(**(code **)(*(int *)puVar6[-1] + 0x74))();
    local_24 = (float)((float10)local_14 - fVar7);
    fVar8 = (float10)(**(code **)(*(int *)puVar6[1] + 0x74))();
    fVar7 = (float10)local_24;
    local_24 = (float)(fVar7 - fVar8);
    FUN_00509f10((float)(fVar7 - fVar8));
    iVar5 = FUN_00540b60(local_70);
    local_40 = *(float *)(in_ECX + 0x38c);
    local_3c = *(float *)(iVar5 + 4);
    local_38 = *(float *)(iVar5 + 8);
    local_34 = *(float *)(iVar5 + 0xc);
    (**(code **)(*(int *)puVar6[-1] + 0x34))(&local_40);
    fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x74))();
    local_1c = (float)(((float10)local_24 - fVar7) * (float10)0.5);
    fVar7 = (float10)(**(code **)(*(int *)puVar6[-1] + 0x74))();
    local_40 = (float)(fVar7 + (float10)local_1c + (float10)local_40);
    (**(code **)(*(int *)*puVar6 + 0x34))(&local_40);
    fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x74))();
    local_40 = (float)(((float10)local_24 - ((float10)local_24 - fVar7) * (float10)0.5) +
                      (float10)local_40);
    (**(code **)(*(int *)puVar6[1] + 0x34))(&local_40);
    puVar6 = puVar6 + 3;
    local_20 = (undefined4 *)((int)local_20 + -1);
  } while (local_20 != (undefined4 *)0x0);
  puVar6 = (undefined4 *)(in_ECX + 0x1ac);
  local_20 = (undefined4 *)0x3;
  do {
    fVar7 = (float10)(**(code **)(*(int *)puVar6[-3] + 0x78))();
    local_24 = (float)((float10)local_28 - fVar7);
    fVar8 = (float10)(**(code **)(*(int *)puVar6[3] + 0x78))();
    fVar7 = (float10)local_24;
    local_24 = (float)(fVar7 - fVar8);
    FUN_00509f30((float)(fVar7 - fVar8));
    pfVar4 = (float *)FUN_00540b60(local_70);
    local_3c = *(float *)(in_ECX + 0x390);
    local_40 = *pfVar4;
    local_38 = pfVar4[2];
    local_34 = pfVar4[3];
    (**(code **)(*(int *)puVar6[-3] + 0x34))(&local_40);
    fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x78))();
    local_1c = (float)(((float10)local_24 - fVar7) * (float10)0.5);
    fVar7 = (float10)(**(code **)(*(int *)puVar6[-3] + 0x78))();
    local_3c = (float)(fVar7 + (float10)local_1c + (float10)local_3c);
    (**(code **)(*(int *)*puVar6 + 0x34))(&local_40);
    fVar7 = (float10)(**(code **)(*(int *)*puVar6 + 0x78))();
    local_3c = (float)(((float10)local_24 - ((float10)local_24 - fVar7) * (float10)0.5) +
                      (float10)local_3c);
    (**(code **)(*(int *)puVar6[3] + 0x34))(&local_40);
    puVar6 = puVar6 + 1;
    local_20 = (undefined4 *)((int)local_20 + -1);
  } while (local_20 != (undefined4 *)0x0);
  *(float *)(in_ECX + 0x394) = local_14;
  *(float *)(in_ECX + 0x398) = local_28;
  return;
}

