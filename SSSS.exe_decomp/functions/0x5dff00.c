// rea decompile_all
// name: FUN_005dff00
// address: 0x5dff00
// body: available
// range: 0x5dff00-0x5e01e4 inclusive
// range: 0x5e01f0-0x5e073c inclusive
// range: 0x5e0740-0x5e090f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005dff00(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = 0.0;
  puVar4 = (undefined4 *)(in_ECX + 0x178);
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x178) + 0x78))();
  local_1c = (float)fVar5;
  fVar5 = (float10)FUN_00543a90();
  local_20 = (float)fVar5;
  local_24 = 0.0;
  if (0 < *(int *)(in_ECX + 0x338)) {
    do {
      fVar5 = (float10)FUN_00543a90();
      if ((float10)local_20 < fVar5) {
        fVar5 = (float10)FUN_00543a90();
        local_20 = (float)fVar5;
      }
      fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x78))();
      local_24 = (float)((int)local_24 + 1);
      puVar4 = puVar4 + 1;
      local_14 = (float)(fVar5 + (float10)local_14);
    } while ((int)local_24 < *(int *)(in_ECX + 0x338));
  }
  fVar5 = (float10)(**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x31c) + 0x74))();
  local_24 = (float)(fVar5 + fVar5 + (float10)local_20);
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x1bc) + 0x74))();
  local_24 = (float)(fVar5 + (float10)local_24);
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c4) + 0x74))();
  local_18 = (float)(fVar5 + (float10)local_24);
  fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 8) + 0x78))();
  local_24 = (float)(fVar5 + (float10)local_14);
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_24 = (float)(fVar5 + (float10)local_24);
  fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 0xc) + 0x78))();
  local_24 = (float)(fVar5 + (float10)local_24);
  fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 0x10) + 0x78))();
  fVar5 = fVar5 + (float10)local_24;
  if (local_18 <= 354.0) {
    local_18 = 354.0;
  }
  if (fVar5 <= (float10)0) {
    fVar5 = (float10)0;
  }
  local_24 = (float)fVar5;
  iVar1 = FUN_00540b60(local_50);
  local_14 = local_18 * 0.5;
  local_3c = *(float *)(iVar1 + 4);
  local_38 = *(float *)(iVar1 + 8);
  local_40 = local_14 + *(float *)(in_ECX + 0x33c);
  local_34 = *(float *)(iVar1 + 0xc);
  fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 8) + 0x78))();
  local_20 = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x340));
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_3c = (float)(fVar5 * (float10)0.5 + (float10)local_20);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x34))(&local_40);
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x338)) {
    do {
      if (iVar1 == 0) {
        iVar2 = FUN_00540b60(local_50);
        local_40 = local_14 + *(float *)(in_ECX + 0x33c);
        local_3c = *(float *)(iVar2 + 4);
        local_38 = *(float *)(iVar2 + 8);
        local_34 = *(float *)(iVar2 + 0xc);
        fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 8) + 0x78))();
        local_20 = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x340));
        fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
        local_20 = (float)(fVar5 + (float10)local_20);
        fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 0xc) + 0x78))();
        local_20 = (float)(fVar5 + (float10)local_20);
        fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x178) + 0x78))();
        local_3c = (float)(fVar5 * (float10)0.5 + (float10)local_20);
        (**(code **)(**(int **)(in_ECX + 0x178) + 0x34))(&local_40);
      }
      else {
        pfVar3 = (float *)FUN_00540b60(local_60);
        local_40 = *pfVar3;
        local_38 = pfVar3[2];
        local_3c = pfVar3[1] + local_1c;
        local_34 = pfVar3[3];
        (**(code **)(**(int **)(in_ECX + 0x178 + iVar1 * 4) + 0x34))(&local_40);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x338));
  }
  local_14 = 0.0;
  if (0 < *(int *)(in_ECX + 0x338)) {
    do {
      local_20 = 0.0;
      puVar4 = (undefined4 *)(in_ECX + 0x2dc);
      do {
        if (local_14 == 0.0) {
          pfVar3 = (float *)FUN_00540b60(local_60);
          local_40 = *pfVar3;
          local_3c = pfVar3[1];
          local_38 = pfVar3[2];
          local_34 = pfVar3[3];
          fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x74))();
          local_28 = (float)(fVar5 * (float10)0.5);
          fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 4) + 0x74))();
          local_40 = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x33c) + (float10)local_28);
          iVar1 = FUN_00540b60(local_50);
          local_3c = *(float *)(iVar1 + 4);
          (**(code **)(*(int *)*puVar4 + 0x34))(&local_40);
        }
        else {
          pfVar3 = (float *)FUN_00540b60(local_70);
          local_40 = *pfVar3;
          local_38 = pfVar3[2];
          local_3c = pfVar3[1] + local_1c;
          local_34 = pfVar3[3];
          (**(code **)(**(int **)(in_ECX + 0x2dc + ((int)local_20 + (int)local_14 * 2) * 4) + 0x34))
                    (&local_40);
        }
        local_20 = (float)((int)local_20 + 1);
        puVar4 = puVar4 + 1;
      } while ((int)local_20 < 2);
      local_14 = (float)((int)local_14 + 1);
    } while ((int)local_14 < *(int *)(in_ECX + 0x338));
  }
  local_20 = 0.0;
  if (0 < *(int *)(in_ECX + 0x338)) {
    puVar4 = (undefined4 *)(in_ECX + 0x1c0);
    do {
      fVar5 = (float10)(**(code **)(*(int *)puVar4[-1] + 0x74))();
      local_28 = (float)((float10)local_18 - fVar5);
      fVar5 = (float10)(**(code **)(*(int *)puVar4[1] + 0x74))();
      local_28 = (float)((float10)local_28 - fVar5);
      fVar5 = (float10)(**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x31c) + 0x74))();
      fVar5 = (float10)local_28 - (fVar5 + fVar5);
      local_14 = (float)fVar5;
      FUN_00509f10((float)fVar5);
      pfVar3 = (float *)FUN_00540b60(local_70);
      local_40 = *pfVar3;
      local_3c = pfVar3[1];
      local_38 = pfVar3[2];
      local_34 = pfVar3[3];
      fVar5 = (float10)(**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x31c) + 0x74))();
      local_40 = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x33c));
      fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 8) + 0x78))();
      local_28 = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x340));
      fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
      local_28 = (float)(fVar5 + (float10)local_28);
      fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 0xc) + 0x78))();
      local_3c = (float)((float10)(int)local_20 * (float10)local_1c + fVar5 + (float10)local_28);
      (**(code **)(*(int *)puVar4[-1] + 0x34))(&local_40);
      fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x74))();
      local_28 = (float)(((float10)local_14 - fVar5) * (float10)0.5);
      fVar5 = (float10)(**(code **)(*(int *)puVar4[-1] + 0x74))();
      local_40 = (float)(fVar5 + (float10)local_28 + (float10)local_40);
      (**(code **)(*(int *)*puVar4 + 0x34))(&local_40);
      fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x74))();
      local_40 = (float)(((float10)local_14 - ((float10)local_14 - fVar5) * (float10)0.5) +
                        (float10)local_40);
      (**(code **)(*(int *)puVar4[1] + 0x34))(&local_40);
      local_20 = (float)((int)local_20 + 1);
      puVar4 = puVar4 + 3;
    } while ((int)local_20 < *(int *)(in_ECX + 0x338));
  }
  local_20 = 0.0;
  if (0 < *(int *)(in_ECX + 0x338)) {
    puVar4 = (undefined4 *)(in_ECX + 0x220);
    do {
      fVar5 = (float10)(**(code **)(*(int *)puVar4[-1] + 0x74))();
      local_28 = (float)((float10)local_18 - fVar5);
      fVar5 = (float10)(**(code **)(*(int *)puVar4[1] + 0x74))();
      local_28 = (float)((float10)local_28 - fVar5);
      fVar5 = (float10)(**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x31c) + 0x74))();
      fVar5 = (float10)local_28 - (fVar5 + fVar5);
      local_14 = (float)fVar5;
      FUN_00509f10((float)fVar5);
      pfVar3 = (float *)FUN_00540b60(local_70);
      local_40 = *pfVar3;
      local_3c = pfVar3[1];
      local_38 = pfVar3[2];
      local_34 = pfVar3[3];
      fVar5 = (float10)(**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x31c) + 0x74))();
      local_40 = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x33c));
      fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 8) + 0x78))();
      local_28 = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x340));
      fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
      local_28 = (float)(fVar5 + (float10)local_28);
      fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 0xc) + 0x78))();
      local_3c = (float)((float10)(int)local_20 * (float10)local_1c + fVar5 + (float10)local_28);
      (**(code **)(*(int *)puVar4[-1] + 0x34))(&local_40);
      fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x74))();
      local_28 = (float)(((float10)local_14 - fVar5) * (float10)0.5);
      fVar5 = (float10)(**(code **)(*(int *)puVar4[-1] + 0x74))();
      local_40 = (float)(fVar5 + (float10)local_28 + (float10)local_40);
      (**(code **)(*(int *)*puVar4 + 0x34))(&local_40);
      fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x74))();
      local_40 = (float)(((float10)local_14 - ((float10)local_14 - fVar5) * (float10)0.5) +
                        (float10)local_40);
      (**(code **)(*(int *)puVar4[1] + 0x34))(&local_40);
      local_20 = (float)((int)local_20 + 1);
      puVar4 = puVar4 + 3;
    } while ((int)local_20 < *(int *)(in_ECX + 0x338));
  }
  local_20 = 0.0;
  if (0 < *(int *)(in_ECX + 0x338)) {
    puVar4 = (undefined4 *)(in_ECX + 0x280);
    do {
      fVar5 = (float10)(**(code **)(*(int *)puVar4[-1] + 0x74))();
      local_28 = (float)((float10)local_18 - fVar5);
      fVar5 = (float10)(**(code **)(*(int *)puVar4[1] + 0x74))();
      local_28 = (float)((float10)local_28 - fVar5);
      fVar5 = (float10)(**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x31c) + 0x74))();
      fVar5 = (float10)local_28 - (fVar5 + fVar5);
      local_14 = (float)fVar5;
      FUN_00509f10((float)fVar5);
      pfVar3 = (float *)FUN_00540b60(local_70);
      local_40 = *pfVar3;
      local_3c = pfVar3[1];
      local_38 = pfVar3[2];
      local_34 = pfVar3[3];
      fVar5 = (float10)(**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x31c) + 0x74))();
      local_40 = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x33c));
      fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 8) + 0x78))();
      local_28 = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x340));
      fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
      local_28 = (float)(fVar5 + (float10)local_28);
      fVar5 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x31c) + 0xc) + 0x78))();
      local_3c = (float)((float10)(int)local_20 * (float10)local_1c + fVar5 + (float10)local_28);
      (**(code **)(*(int *)puVar4[-1] + 0x34))(&local_40);
      fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x74))();
      local_28 = (float)(((float10)local_14 - fVar5) * (float10)0.5);
      fVar5 = (float10)(**(code **)(*(int *)puVar4[-1] + 0x74))();
      local_40 = (float)(fVar5 + (float10)local_28 + (float10)local_40);
      (**(code **)(*(int *)*puVar4 + 0x34))(&local_40);
      fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x74))();
      local_40 = (float)(((float10)local_14 - ((float10)local_14 - fVar5) * (float10)0.5) +
                        (float10)local_40);
      (**(code **)(*(int *)puVar4[1] + 0x34))(&local_40);
      local_20 = (float)((int)local_20 + 1);
      puVar4 = puVar4 + 3;
    } while ((int)local_20 < *(int *)(in_ECX + 0x338));
  }
  puVar4 = (undefined4 *)(in_ECX + 0x19c);
  local_1c = 4.2039e-45;
  do {
    fVar5 = (float10)(**(code **)(*(int *)puVar4[-1] + 0x74))();
    local_28 = (float)((float10)local_18 - fVar5);
    fVar5 = (float10)(**(code **)(*(int *)puVar4[1] + 0x74))();
    local_20 = (float)((float10)local_28 - fVar5);
    FUN_00509f10((float)((float10)local_28 - fVar5));
    iVar1 = FUN_00540b60(local_70);
    local_40 = *(float *)(in_ECX + 0x33c);
    local_3c = *(float *)(iVar1 + 4);
    local_38 = *(float *)(iVar1 + 8);
    local_34 = *(float *)(iVar1 + 0xc);
    (**(code **)(*(int *)puVar4[-1] + 0x34))(&local_40);
    fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x74))();
    local_28 = (float)(((float10)local_20 - fVar5) * (float10)0.5);
    fVar5 = (float10)(**(code **)(*(int *)puVar4[-1] + 0x74))();
    local_40 = (float)(fVar5 + (float10)local_28 + (float10)local_40);
    (**(code **)(*(int *)*puVar4 + 0x34))(&local_40);
    fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x74))();
    local_40 = (float)(((float10)local_20 - ((float10)local_20 - fVar5) * (float10)0.5) +
                      (float10)local_40);
    (**(code **)(*(int *)puVar4[1] + 0x34))(&local_40);
    puVar4 = puVar4 + 3;
    local_1c = (float)((int)local_1c + -1);
  } while (local_1c != 0.0);
  puVar4 = (undefined4 *)(in_ECX + 0x1a4);
  local_1c = 4.2039e-45;
  do {
    fVar5 = (float10)(**(code **)(*(int *)puVar4[-3] + 0x78))();
    local_28 = (float)((float10)local_24 - fVar5);
    fVar5 = (float10)(**(code **)(*(int *)puVar4[3] + 0x78))();
    local_20 = (float)((float10)local_28 - fVar5);
    FUN_00509f30((float)((float10)local_28 - fVar5));
    pfVar3 = (float *)FUN_00540b60(local_70);
    local_3c = *(float *)(in_ECX + 0x340);
    local_40 = *pfVar3;
    local_38 = pfVar3[2];
    local_34 = pfVar3[3];
    (**(code **)(*(int *)puVar4[-3] + 0x34))(&local_40);
    fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x78))();
    local_28 = (float)(((float10)local_20 - fVar5) * (float10)0.5);
    fVar5 = (float10)(**(code **)(*(int *)puVar4[-3] + 0x78))();
    local_3c = (float)(fVar5 + (float10)local_28 + (float10)local_3c);
    (**(code **)(*(int *)*puVar4 + 0x34))(&local_40);
    fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x78))();
    local_3c = (float)(((float10)local_20 - ((float10)local_20 - fVar5) * (float10)0.5) +
                      (float10)local_3c);
    (**(code **)(*(int *)puVar4[3] + 0x34))(&local_40);
    puVar4 = puVar4 + 1;
    local_1c = (float)((int)local_1c + -1);
  } while (local_1c != 0.0);
  *(float *)(in_ECX + 0x344) = local_18;
  *(float *)(in_ECX + 0x348) = local_24;
  return;
}

