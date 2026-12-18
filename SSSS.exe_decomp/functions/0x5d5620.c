// rea decompile_all
// name: FUN_005d5620
// address: 0x5d5620
// body: available
// range: 0x5d5620-0x5d5bac inclusive
// range: 0x5d5bb0-0x5d5eaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d5620(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  undefined4 *puVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 *local_28;
  float local_24;
  undefined4 *local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_28 = (undefined4 *)0x0;
  local_1c = 0.0;
  puVar3 = (undefined4 *)(in_ECX + 0x16c);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x16c) + 0x78))();
  local_24 = (float)fVar4;
  local_30 = 0.0;
  if (0 < *(int *)(in_ECX + 0x2ec)) {
    local_20 = puVar3;
    do {
      fVar4 = (float10)FUN_00543a90();
      if ((float10)(float)local_28 < fVar4) {
        fVar4 = (float10)FUN_00543a90();
        local_28 = (undefined4 *)(float)fVar4;
      }
      fVar4 = (float10)(**(code **)(*(int *)*local_20 + 0x78))();
      local_20 = local_20 + 1;
      local_30 = (float)((int)local_30 + 1);
      local_1c = (float)(fVar4 + (float10)local_1c);
    } while ((int)local_30 < *(int *)(in_ECX + 0x2ec));
  }
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d0) + 0x74))();
  local_30 = (float)(fVar4 + fVar4 + (float10)(float)local_28);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1b0) + 0x74))();
  local_30 = (float)(fVar4 + (float10)local_30);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1b8) + 0x74))();
  local_14 = (float)(fVar4 + (float10)local_30);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d4) + 0x78))();
  fVar4 = fVar4 + fVar4 + (float10)local_1c;
  if (local_14 <= 336.0) {
    local_14 = 336.0;
  }
  if (fVar4 <= (float10)176.0) {
    fVar4 = (float10)176.0;
  }
  local_30 = (float)fVar4;
  local_28 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  if (*(int *)(in_ECX + 0x2ec) < 3) {
    iVar1 = FUN_00540b60(local_60);
    local_4c = *(float *)(iVar1 + 4);
    local_50 = local_14 * 0.5 + *(float *)(in_ECX + 0x2f0);
    local_48 = *(float *)(iVar1 + 8);
    local_44 = *(float *)(iVar1 + 0xc);
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d4) + 0x78))();
    fVar5 = (float10)local_24;
    local_2c = (float)(*(int *)(in_ECX + 0x2ec) + 1);
    fVar6 = ((float10)3.0 * fVar5 - (float10)*(int *)(in_ECX + 0x2ec) * fVar5) /
            (float10)(int)local_2c;
    local_20 = (undefined4 *)(float)fVar6;
    local_4c = (float)(fVar6 + (float10)0.5 * fVar5 + fVar4 + (float10)*(float *)(in_ECX + 0x2f4));
    (**(code **)(*(int *)*puVar3 + 0x34))(&local_50);
    iVar1 = 1;
    if (1 < *(int *)(in_ECX + 0x2ec)) {
      local_28 = (undefined4 *)(in_ECX + 0x170);
      local_1c = (float)local_20 + local_24;
      do {
        local_4c = local_1c + local_4c;
        (**(code **)(*(int *)*local_28 + 0x34))(&local_50);
        local_28 = local_28 + 1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_ECX + 0x2ec));
    }
    local_28 = local_20;
  }
  else {
    local_1c = 0.0;
    if (0 < *(int *)(in_ECX + 0x2ec)) {
      do {
        if (local_1c == 0.0) {
          iVar1 = FUN_00540b60(local_60);
          local_4c = *(float *)(iVar1 + 4);
          local_50 = local_14 * 0.5 + *(float *)(in_ECX + 0x2f0);
          local_48 = *(float *)(iVar1 + 8);
          local_44 = *(float *)(iVar1 + 0xc);
          fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x78))();
          local_2c = (float)(fVar4 * (float10)0.5);
          fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d4) + 0x78))();
          local_4c = (float)(fVar4 + (float10)*(float *)(in_ECX + 0x2f4) + (float10)local_2c);
          (**(code **)(*(int *)*puVar3 + 0x34))(&local_50);
        }
        else {
          pfVar2 = (float *)FUN_00540b60(local_70);
          local_50 = *pfVar2;
          local_48 = pfVar2[2];
          local_4c = pfVar2[1] + local_24;
          local_44 = pfVar2[3];
          (**(code **)(**(int **)(in_ECX + 0x16c + (int)local_1c * 4) + 0x34))(&local_50);
        }
        local_1c = (float)((int)local_1c + 1);
      } while ((int)local_1c < *(int *)(in_ECX + 0x2ec));
    }
  }
  local_2c = 0.0;
  if (0 < *(int *)(in_ECX + 0x2ec)) {
    puVar3 = (undefined4 *)(in_ECX + 0x1b4);
    local_1c = (float)local_20 + local_24;
    do {
      fVar4 = (float10)(**(code **)(*(int *)puVar3[-1] + 0x74))();
      local_18 = (float)((float10)local_14 - fVar4);
      fVar4 = (float10)(**(code **)(*(int *)puVar3[1] + 0x74))();
      local_18 = (float)((float10)local_18 - fVar4);
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d0) + 0x74))();
      fVar4 = (float10)local_18 - (fVar4 + fVar4);
      local_18 = (float)fVar4;
      FUN_00509f10((float)fVar4);
      pfVar2 = (float *)FUN_00540b60(local_70);
      local_50 = *pfVar2;
      local_4c = pfVar2[1];
      local_48 = pfVar2[2];
      local_44 = pfVar2[3];
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d0) + 0x74))();
      local_50 = (float)(fVar4 + (float10)*(float *)(in_ECX + 0x2f0));
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d4) + 0x78))();
      local_4c = (float)((float10)(int)local_2c * (float10)local_1c +
                        fVar4 + (float10)*(float *)(in_ECX + 0x2f4) + (float10)(float)local_28);
      (**(code **)(*(int *)puVar3[-1] + 0x34))(&local_50);
      fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x74))();
      local_34 = (float)(((float10)local_18 - fVar4) * (float10)0.5);
      fVar4 = (float10)(**(code **)(*(int *)puVar3[-1] + 0x74))();
      local_50 = (float)(fVar4 + (float10)local_34 + (float10)local_50);
      (**(code **)(*(int *)*puVar3 + 0x34))(&local_50);
      fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x74))();
      local_50 = (float)(((float10)local_18 - ((float10)local_18 - fVar4) * (float10)0.5) +
                        (float10)local_50);
      (**(code **)(*(int *)puVar3[1] + 0x34))(&local_50);
      local_2c = (float)((int)local_2c + 1);
      puVar3 = puVar3 + 3;
    } while ((int)local_2c < *(int *)(in_ECX + 0x2ec));
  }
  local_2c = 0.0;
  if (0 < *(int *)(in_ECX + 0x2ec)) {
    puVar3 = (undefined4 *)(in_ECX + 0x214);
    local_1c = (float)local_20 + local_24;
    do {
      fVar4 = (float10)(**(code **)(*(int *)puVar3[-1] + 0x74))();
      local_34 = (float)((float10)local_14 - fVar4);
      fVar4 = (float10)(**(code **)(*(int *)puVar3[1] + 0x74))();
      local_34 = (float)((float10)local_34 - fVar4);
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d0) + 0x74))();
      fVar4 = (float10)local_34 - (fVar4 + fVar4);
      local_18 = (float)fVar4;
      FUN_00509f10((float)fVar4);
      pfVar2 = (float *)FUN_00540b60(local_70);
      local_50 = *pfVar2;
      local_4c = pfVar2[1];
      local_48 = pfVar2[2];
      local_44 = pfVar2[3];
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d0) + 0x74))();
      local_50 = (float)(fVar4 + (float10)*(float *)(in_ECX + 0x2f0));
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d4) + 0x78))();
      local_4c = (float)((float10)(int)local_2c * (float10)local_1c +
                        fVar4 + (float10)*(float *)(in_ECX + 0x2f4) + (float10)(float)local_28);
      (**(code **)(*(int *)puVar3[-1] + 0x34))(&local_50);
      fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x74))();
      local_34 = (float)(((float10)local_18 - fVar4) * (float10)0.5);
      fVar4 = (float10)(**(code **)(*(int *)puVar3[-1] + 0x74))();
      local_50 = (float)(fVar4 + (float10)local_34 + (float10)local_50);
      (**(code **)(*(int *)*puVar3 + 0x34))(&local_50);
      fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x74))();
      local_50 = (float)(((float10)local_18 - ((float10)local_18 - fVar4) * (float10)0.5) +
                        (float10)local_50);
      (**(code **)(*(int *)puVar3[1] + 0x34))(&local_50);
      local_2c = (float)((int)local_2c + 1);
      puVar3 = puVar3 + 3;
    } while ((int)local_2c < *(int *)(in_ECX + 0x2ec));
  }
  local_2c = 0.0;
  if (0 < *(int *)(in_ECX + 0x2ec)) {
    puVar3 = (undefined4 *)(in_ECX + 0x274);
    local_1c = (float)local_20 + local_24;
    do {
      fVar4 = (float10)(**(code **)(*(int *)puVar3[-1] + 0x74))();
      local_34 = (float)((float10)local_14 - fVar4);
      fVar4 = (float10)(**(code **)(*(int *)puVar3[1] + 0x74))();
      local_34 = (float)((float10)local_34 - fVar4);
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d0) + 0x74))();
      fVar4 = (float10)local_34 - (fVar4 + fVar4);
      local_18 = (float)fVar4;
      FUN_00509f10((float)fVar4);
      pfVar2 = (float *)FUN_00540b60(local_70);
      local_50 = *pfVar2;
      local_4c = pfVar2[1];
      local_48 = pfVar2[2];
      local_44 = pfVar2[3];
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d0) + 0x74))();
      local_50 = (float)(fVar4 + (float10)*(float *)(in_ECX + 0x2f0));
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x2d4) + 0x78))();
      local_4c = (float)((float10)(int)local_2c * (float10)local_1c +
                        fVar4 + (float10)*(float *)(in_ECX + 0x2f4) + (float10)(float)local_28);
      (**(code **)(*(int *)puVar3[-1] + 0x34))(&local_50);
      fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x74))();
      local_34 = (float)(((float10)local_18 - fVar4) * (float10)0.5);
      fVar4 = (float10)(**(code **)(*(int *)puVar3[-1] + 0x74))();
      local_50 = (float)(fVar4 + (float10)local_34 + (float10)local_50);
      (**(code **)(*(int *)*puVar3 + 0x34))(&local_50);
      fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x74))();
      local_50 = (float)(((float10)local_18 - ((float10)local_18 - fVar4) * (float10)0.5) +
                        (float10)local_50);
      (**(code **)(*(int *)puVar3[1] + 0x34))(&local_50);
      local_2c = (float)((int)local_2c + 1);
      puVar3 = puVar3 + 3;
    } while ((int)local_2c < *(int *)(in_ECX + 0x2ec));
  }
  puVar3 = (undefined4 *)(in_ECX + 400);
  local_28 = (undefined4 *)0x3;
  do {
    fVar4 = (float10)(**(code **)(*(int *)puVar3[-1] + 0x74))();
    local_34 = (float)((float10)local_14 - fVar4);
    fVar4 = (float10)(**(code **)(*(int *)puVar3[1] + 0x74))();
    local_2c = (float)((float10)local_34 - fVar4);
    FUN_00509f10((float)((float10)local_34 - fVar4));
    iVar1 = FUN_00540b60(local_70);
    local_50 = *(float *)(in_ECX + 0x2f0);
    local_4c = *(float *)(iVar1 + 4);
    local_48 = *(float *)(iVar1 + 8);
    local_44 = *(float *)(iVar1 + 0xc);
    (**(code **)(*(int *)puVar3[-1] + 0x34))(&local_50);
    fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x74))();
    local_34 = (float)(((float10)local_2c - fVar4) * (float10)0.5);
    fVar4 = (float10)(**(code **)(*(int *)puVar3[-1] + 0x74))();
    local_50 = (float)(fVar4 + (float10)local_34 + (float10)local_50);
    (**(code **)(*(int *)*puVar3 + 0x34))(&local_50);
    fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x74))();
    local_50 = (float)(((float10)local_2c - ((float10)local_2c - fVar4) * (float10)0.5) +
                      (float10)local_50);
    (**(code **)(*(int *)puVar3[1] + 0x34))(&local_50);
    puVar3 = puVar3 + 3;
    local_28 = (undefined4 *)((int)local_28 + -1);
  } while (local_28 != (undefined4 *)0x0);
  puVar3 = (undefined4 *)(in_ECX + 0x198);
  local_28 = (undefined4 *)0x3;
  do {
    fVar4 = (float10)(**(code **)(*(int *)puVar3[-3] + 0x78))();
    local_34 = (float)((float10)local_30 - fVar4);
    fVar4 = (float10)(**(code **)(*(int *)puVar3[3] + 0x78))();
    local_2c = (float)((float10)local_34 - fVar4);
    FUN_00509f30((float)((float10)local_34 - fVar4));
    pfVar2 = (float *)FUN_00540b60(local_70);
    local_4c = *(float *)(in_ECX + 0x2f4);
    local_50 = *pfVar2;
    local_48 = pfVar2[2];
    local_44 = pfVar2[3];
    (**(code **)(*(int *)puVar3[-3] + 0x34))(&local_50);
    fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x78))();
    local_34 = (float)(((float10)local_2c - fVar4) * (float10)0.5);
    fVar4 = (float10)(**(code **)(*(int *)puVar3[-3] + 0x78))();
    local_4c = (float)(fVar4 + (float10)local_34 + (float10)local_4c);
    (**(code **)(*(int *)*puVar3 + 0x34))(&local_50);
    fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x78))();
    local_4c = (float)(((float10)local_2c - ((float10)local_2c - fVar4) * (float10)0.5) +
                      (float10)local_4c);
    (**(code **)(*(int *)puVar3[3] + 0x34))(&local_50);
    puVar3 = puVar3 + 1;
    local_28 = (undefined4 *)((int)local_28 + -1);
  } while (local_28 != (undefined4 *)0x0);
  *(float *)(in_ECX + 0x2f8) = local_14;
  *(float *)(in_ECX + 0x2fc) = local_30;
  return;
}

