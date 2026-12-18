// rea decompile_all
// name: FUN_005e2ce0
// address: 0x5e2ce0
// body: available
// range: 0x5e2ce0-0x5e2d8a inclusive
// range: 0x5e2d90-0x5e36ac inclusive
// range: 0x5e36b0-0x5e388b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e2ce0(void)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = FUN_00540b60(local_40);
  local_2c = *(float *)(iVar1 + 4);
  local_30 = *(float *)(in_ECX + 0x3a0) * 0.5 + *(float *)(in_ECX + 0x390);
  local_28 = *(float *)(iVar1 + 8);
  local_24 = *(float *)(iVar1 + 0xc);
  fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x78))();
  local_18 = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x394));
  fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_2c = (float)(fVar6 * (float10)0.5 + (float10)local_18);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x34))(&local_30);
  local_14 = 0.0;
  if (0 < *(int *)(in_ECX + 0x38c)) {
    do {
      if (local_14 == 0.0) {
        pfVar2 = (float *)FUN_00540b60(local_40);
        local_30 = *pfVar2;
        local_2c = pfVar2[1];
        local_28 = pfVar2[2];
        local_24 = pfVar2[3];
        iVar1 = FUN_005e1a50(*(undefined4 *)(in_ECX + 0x388));
        if (*(int *)(iVar1 + 0x2c) == 0) {
          iVar1 = FUN_005e1a50(*(undefined4 *)(in_ECX + 0x388));
          iVar1 = *(int *)(iVar1 + 0x1c);
        }
        else {
          FUN_005e1a50(*(undefined4 *)(in_ECX + 0x388));
          iVar1 = FUN_0044ad40();
        }
        if (iVar1 == 0) {
          iVar1 = FUN_005e1a50(0);
          if (*(int *)(iVar1 + 0x28) == 0) {
            fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
            local_18 = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x390));
            fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x340) + 0x74))();
            fVar6 = fVar6 + (float10)local_18;
          }
          else {
            fVar6 = (float10)*(float *)(in_ECX + 0x3a0) * (float10)0.5 +
                    (float10)*(float *)(in_ECX + 0x390);
          }
          local_30 = (float)fVar6;
          iVar1 = FUN_005e1a50(0);
          uVar7 = *(undefined4 *)(iVar1 + 0x28);
        }
        else {
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
          local_18 = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x390));
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x340) + 0x74))();
          uVar7 = 0;
          local_30 = (float)(fVar6 + (float10)local_18);
        }
        FUN_00542d50(uVar7);
        fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x78))();
        local_18 = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x394));
        fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
        local_18 = (float)(fVar6 + (float10)local_18);
        fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x348) + 0x78))();
        local_18 = (float)(fVar6 + (float10)local_18);
        fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x178) + 0x78))();
        piVar4 = *(int **)(in_ECX + 0x178);
        fVar6 = fVar6 * (float10)0.5 + (float10)local_18;
      }
      else {
        pfVar2 = (float *)FUN_00540b60(local_50);
        local_30 = *pfVar2;
        local_2c = pfVar2[1];
        local_28 = pfVar2[2];
        local_24 = pfVar2[3];
        local_18 = (float)(*(int *)(in_ECX + 0x388) + (int)local_14);
        iVar1 = FUN_005e1a50(local_18);
        if (*(int *)(iVar1 + 0x2c) == 0) {
          iVar1 = FUN_005e1a50(local_18);
          iVar1 = *(int *)(iVar1 + 0x1c);
        }
        else {
          FUN_005e1a50(local_18);
          iVar1 = FUN_0044ad40();
        }
        if (iVar1 == 0) {
          iVar1 = FUN_005e1a50(local_14);
          if (*(int *)(iVar1 + 0x28) == 0) {
            fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
            local_18 = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x390));
            fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x340) + 0x74))();
            fVar6 = fVar6 + (float10)local_18;
          }
          else {
            fVar6 = (float10)*(float *)(in_ECX + 0x3a0) * (float10)0.5 +
                    (float10)*(float *)(in_ECX + 0x390);
          }
          local_30 = (float)fVar6;
          iVar1 = FUN_005e1a50(local_14);
          uVar7 = *(undefined4 *)(iVar1 + 0x28);
        }
        else {
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
          local_18 = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x390));
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x340) + 0x74))();
          local_30 = (float)(fVar6 + (float10)local_18);
          uVar7 = 0;
        }
        FUN_00542d50(uVar7);
        fVar6 = (float10)*(float *)(in_ECX + 0x3b0) + (float10)local_2c;
        piVar4 = *(int **)(in_ECX + 0x178 + (int)local_14 * 4);
      }
      local_2c = (float)fVar6;
      (**(code **)(*piVar4 + 0x34))(&local_30);
      local_14 = (float)((int)local_14 + 1);
    } while ((int)local_14 < *(int *)(in_ECX + 0x38c));
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x38c)) {
    do {
      local_18 = (float)(*(int *)(in_ECX + 0x388) + iVar1);
      iVar3 = FUN_005e1a50(local_18);
      if (*(int *)(iVar3 + 0x2c) == 0) {
        iVar3 = FUN_005e1a50(local_18);
        iVar3 = *(int *)(iVar3 + 0x1c);
      }
      else {
        FUN_005e1a50(local_18);
        iVar3 = FUN_0044ad40();
      }
      if (iVar3 != 0) {
        if (iVar1 == 0) {
          pfVar2 = (float *)FUN_00540b60(local_50);
          local_30 = *pfVar2;
          local_18 = *(float *)(in_ECX + 0x390) + *(float *)(in_ECX + 0x3a0);
          local_2c = pfVar2[1];
          local_28 = pfVar2[2];
          local_24 = pfVar2[3];
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
          local_18 = (float)((float10)local_18 - fVar6);
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x350) + 0x74))();
          local_18 = (float)((float10)local_18 - fVar6);
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x300) + 0x74))();
          local_30 = (float)(((float10)local_18 - fVar6) -
                            (float10)*(float *)(in_ECX + 0x3b4) * (float10)0.5);
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x78))();
          local_18 = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x394));
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
          local_18 = (float)(fVar6 + (float10)local_18);
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x348) + 0x78))();
          local_18 = (float)(fVar6 + (float10)local_18);
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x178) + 0x78))();
          local_2c = (float)(fVar6 * (float10)0.5 + (float10)local_18);
          (**(code **)(**(int **)(in_ECX + 0x198) + 0x34))(&local_30);
        }
        else {
          pfVar2 = (float *)FUN_00540b60(local_40);
          local_30 = *pfVar2;
          local_18 = *(float *)(in_ECX + 0x390) + *(float *)(in_ECX + 0x3a0);
          local_2c = pfVar2[1];
          local_28 = pfVar2[2];
          local_24 = pfVar2[3];
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
          local_18 = (float)((float10)local_18 - fVar6);
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x350) + 0x74))();
          local_18 = (float)((float10)local_18 - fVar6);
          fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x300 + iVar1 * 8) + 0x74))();
          local_30 = (float)(((float10)local_18 - fVar6) -
                            (float10)*(float *)(in_ECX + 0x3b4) * (float10)0.5);
          local_2c = *(float *)(in_ECX + 0x3b0) + local_2c;
          (**(code **)(**(int **)(in_ECX + 0x198 + iVar1 * 4) + 0x34))(&local_30);
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x38c));
  }
  FUN_005e2a40();
  local_18 = 0.0;
  if (0 < *(int *)(in_ECX + 0x38c)) {
    puVar5 = (undefined4 *)(in_ECX + 0x1e0);
    do {
      fVar6 = (float10)(**(code **)(*(int *)puVar5[-1] + 0x74))();
      local_14 = (float)((float10)*(float *)(in_ECX + 0x3a0) - fVar6);
      fVar6 = (float10)(**(code **)(*(int *)puVar5[1] + 0x74))();
      local_14 = (float)((float10)local_14 - fVar6);
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
      fVar6 = (float10)local_14 - (fVar6 + fVar6);
      local_14 = (float)fVar6;
      FUN_00509f10((float)fVar6);
      pfVar2 = (float *)FUN_00540b60(local_50);
      local_30 = *pfVar2;
      local_2c = pfVar2[1];
      local_28 = pfVar2[2];
      local_24 = pfVar2[3];
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
      local_30 = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x390));
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x78))();
      local_1c = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x394));
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
      local_1c = (float)(fVar6 + (float10)local_1c);
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x348) + 0x78))();
      local_2c = (float)((float10)(int)local_18 * (float10)*(float *)(in_ECX + 0x3b0) +
                        fVar6 + (float10)local_1c);
      (**(code **)(*(int *)puVar5[-1] + 0x34))(&local_30);
      fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x74))();
      local_1c = (float)(((float10)local_14 - fVar6) * (float10)0.5);
      fVar6 = (float10)(**(code **)(*(int *)puVar5[-1] + 0x74))();
      local_30 = (float)(fVar6 + (float10)local_1c + (float10)local_30);
      (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
      fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x74))();
      local_30 = (float)(((float10)local_14 - ((float10)local_14 - fVar6) * (float10)0.5) +
                        (float10)local_30);
      (**(code **)(*(int *)puVar5[1] + 0x34))(&local_30);
      local_18 = (float)((int)local_18 + 1);
      puVar5 = puVar5 + 3;
    } while ((int)local_18 < *(int *)(in_ECX + 0x38c));
  }
  local_18 = 0.0;
  if (0 < *(int *)(in_ECX + 0x38c)) {
    puVar5 = (undefined4 *)(in_ECX + 0x240);
    do {
      fVar6 = (float10)(**(code **)(*(int *)puVar5[-1] + 0x74))();
      local_1c = (float)((float10)*(float *)(in_ECX + 0x3a0) - fVar6);
      fVar6 = (float10)(**(code **)(*(int *)puVar5[1] + 0x74))();
      local_1c = (float)((float10)local_1c - fVar6);
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
      fVar6 = (float10)local_1c - (fVar6 + fVar6);
      local_14 = (float)fVar6;
      FUN_00509f10((float)fVar6);
      pfVar2 = (float *)FUN_00540b60(local_50);
      local_30 = *pfVar2;
      local_2c = pfVar2[1];
      local_28 = pfVar2[2];
      local_24 = pfVar2[3];
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
      local_30 = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x390));
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x78))();
      local_1c = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x394));
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
      local_1c = (float)(fVar6 + (float10)local_1c);
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x348) + 0x78))();
      local_2c = (float)((float10)(int)local_18 * (float10)*(float *)(in_ECX + 0x3b0) +
                        fVar6 + (float10)local_1c);
      (**(code **)(*(int *)puVar5[-1] + 0x34))(&local_30);
      fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x74))();
      local_1c = (float)(((float10)local_14 - fVar6) * (float10)0.5);
      fVar6 = (float10)(**(code **)(*(int *)puVar5[-1] + 0x74))();
      local_30 = (float)(fVar6 + (float10)local_1c + (float10)local_30);
      (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
      fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x74))();
      local_30 = (float)(((float10)local_14 - ((float10)local_14 - fVar6) * (float10)0.5) +
                        (float10)local_30);
      (**(code **)(*(int *)puVar5[1] + 0x34))(&local_30);
      local_18 = (float)((int)local_18 + 1);
      puVar5 = puVar5 + 3;
    } while ((int)local_18 < *(int *)(in_ECX + 0x38c));
  }
  local_18 = 0.0;
  if (0 < *(int *)(in_ECX + 0x38c)) {
    puVar5 = (undefined4 *)(in_ECX + 0x2a0);
    do {
      fVar6 = (float10)(**(code **)(*(int *)puVar5[-1] + 0x74))();
      local_1c = (float)((float10)*(float *)(in_ECX + 0x3a0) - fVar6);
      fVar6 = (float10)(**(code **)(*(int *)puVar5[1] + 0x74))();
      local_1c = (float)((float10)local_1c - fVar6);
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
      fVar6 = (float10)local_1c - (fVar6 + fVar6);
      local_14 = (float)fVar6;
      FUN_00509f10((float)fVar6);
      pfVar2 = (float *)FUN_00540b60(local_50);
      local_30 = *pfVar2;
      local_2c = pfVar2[1];
      local_28 = pfVar2[2];
      local_24 = pfVar2[3];
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
      local_30 = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x390));
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x78))();
      local_1c = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x394));
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
      local_1c = (float)(fVar6 + (float10)local_1c);
      fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x348) + 0x78))();
      local_2c = (float)((float10)(int)local_18 * (float10)*(float *)(in_ECX + 0x3b0) +
                        fVar6 + (float10)local_1c);
      (**(code **)(*(int *)puVar5[-1] + 0x34))(&local_30);
      fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x74))();
      local_1c = (float)(((float10)local_14 - fVar6) * (float10)0.5);
      fVar6 = (float10)(**(code **)(*(int *)puVar5[-1] + 0x74))();
      local_30 = (float)(fVar6 + (float10)local_1c + (float10)local_30);
      (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
      fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x74))();
      local_30 = (float)(((float10)local_14 - ((float10)local_14 - fVar6) * (float10)0.5) +
                        (float10)local_30);
      (**(code **)(*(int *)puVar5[1] + 0x34))(&local_30);
      local_18 = (float)((int)local_18 + 1);
      puVar5 = puVar5 + 3;
    } while ((int)local_18 < *(int *)(in_ECX + 0x38c));
  }
  puVar5 = (undefined4 *)(in_ECX + 0x1bc);
  local_14 = 4.2039e-45;
  do {
    fVar6 = (float10)(**(code **)(*(int *)puVar5[-1] + 0x74))();
    local_1c = (float)((float10)*(float *)(in_ECX + 0x3a0) - fVar6);
    fVar6 = (float10)(**(code **)(*(int *)puVar5[1] + 0x74))();
    local_18 = (float)((float10)local_1c - fVar6);
    FUN_00509f10((float)((float10)local_1c - fVar6));
    iVar1 = FUN_00540b60(local_50);
    local_30 = *(float *)(in_ECX + 0x390);
    local_2c = *(float *)(iVar1 + 4);
    local_28 = *(float *)(iVar1 + 8);
    local_24 = *(float *)(iVar1 + 0xc);
    (**(code **)(*(int *)puVar5[-1] + 0x34))(&local_30);
    fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x74))();
    local_1c = (float)(((float10)local_18 - fVar6) * (float10)0.5);
    fVar6 = (float10)(**(code **)(*(int *)puVar5[-1] + 0x74))();
    local_30 = (float)(fVar6 + (float10)local_1c + (float10)local_30);
    (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
    fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x74))();
    local_30 = (float)(((float10)local_18 - ((float10)local_18 - fVar6) * (float10)0.5) +
                      (float10)local_30);
    (**(code **)(*(int *)puVar5[1] + 0x34))(&local_30);
    puVar5 = puVar5 + 3;
    local_14 = (float)((int)local_14 + -1);
  } while (local_14 != 0.0);
  puVar5 = (undefined4 *)(in_ECX + 0x1c4);
  local_14 = 4.2039e-45;
  do {
    fVar6 = (float10)(**(code **)(*(int *)puVar5[-3] + 0x78))();
    local_1c = (float)((float10)*(float *)(in_ECX + 0x3a4) - fVar6);
    fVar6 = (float10)(**(code **)(*(int *)puVar5[3] + 0x78))();
    local_18 = (float)((float10)local_1c - fVar6);
    FUN_00509f30((float)((float10)local_1c - fVar6));
    pfVar2 = (float *)FUN_00540b60(local_50);
    local_2c = *(float *)(in_ECX + 0x394);
    local_30 = *pfVar2;
    local_28 = pfVar2[2];
    local_24 = pfVar2[3];
    (**(code **)(*(int *)puVar5[-3] + 0x34))(&local_30);
    fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x78))();
    local_1c = (float)(((float10)local_18 - fVar6) * (float10)0.5);
    fVar6 = (float10)(**(code **)(*(int *)puVar5[-3] + 0x78))();
    local_2c = (float)(fVar6 + (float10)local_1c + (float10)local_2c);
    (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
    fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x78))();
    local_2c = (float)(((float10)local_18 - ((float10)local_18 - fVar6) * (float10)0.5) +
                      (float10)local_2c);
    (**(code **)(*(int *)puVar5[3] + 0x34))(&local_30);
    puVar5 = puVar5 + 1;
    local_14 = (float)((int)local_14 + -1);
  } while (local_14 != 0.0);
  *(undefined4 *)(in_ECX + 0x398) = *(undefined4 *)(in_ECX + 0x3a0);
  *(undefined4 *)(in_ECX + 0x39c) = *(undefined4 *)(in_ECX + 0x3a4);
  return;
}

