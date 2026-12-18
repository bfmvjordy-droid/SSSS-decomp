// rea decompile_all
// name: FUN_005e69f0
// address: 0x5e69f0
// body: available
// range: 0x5e69f0-0x5e6e81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e69f0(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  undefined4 *puVar3;
  float10 fVar4;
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
  undefined4 *local_14;
  
  local_18 = 0.0;
  puVar3 = (undefined4 *)(in_ECX + 0x16c);
  local_1c = 4.2039e-45;
  local_14 = puVar3;
  do {
    fVar4 = (float10)FUN_00543a90();
    if ((float10)local_18 < fVar4) {
      fVar4 = (float10)FUN_00543a90();
      local_18 = (float)fVar4;
    }
    local_14 = local_14 + 1;
    local_1c = (float)((int)local_1c + -1);
  } while (local_1c != 0.0);
  fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x78))();
  local_1c = (float)fVar4;
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x170) + 0x78))();
  local_24 = (float)fVar4;
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_20 = (float)fVar4;
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x19c) + 0x74))();
  local_14 = (undefined4 *)(float)(fVar4 + fVar4 + (float10)local_18);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a0) + 0x78))();
  local_20 = (float)((float10)local_24 + (float10)local_1c + (float10)local_20 + fVar4);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a4) + 0x78))();
  local_20 = (float)(fVar4 + (float10)local_20);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a8) + 0x78))();
  local_20 = (float)(fVar4 + (float10)local_20);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1ac) + 0x78))();
  fVar4 = fVar4 + (float10)local_20;
  if ((float)local_14 <= 256.0) {
    local_14 = (undefined4 *)0x43800000;
  }
  if (fVar4 <= (float10)172.0) {
    fVar4 = (float10)172.0;
  }
  local_18 = (float)fVar4;
  iVar1 = FUN_00540b60(local_50);
  local_20 = (float)local_14 * 0.5;
  local_3c = *(float *)(iVar1 + 4);
  local_38 = *(float *)(iVar1 + 8);
  local_40 = local_20 + *(float *)(in_ECX + 0x1b0);
  local_34 = *(float *)(iVar1 + 0xc);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a0) + 0x78))();
  local_28 = (float)(fVar4 + (float10)*(float *)(in_ECX + 0x1b4));
  fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x78))();
  local_3c = (float)(fVar4 * (float10)0.5 + (float10)local_28);
  (**(code **)(*(int *)*puVar3 + 0x34))(&local_40);
  iVar1 = FUN_00540b60(local_50);
  local_40 = local_20 + *(float *)(in_ECX + 0x1b0);
  local_3c = *(float *)(iVar1 + 4);
  local_38 = *(float *)(iVar1 + 8);
  local_34 = *(float *)(iVar1 + 0xc);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a0) + 0x78))();
  local_28 = (float)(fVar4 + (float10)*(float *)(in_ECX + 0x1b4) + (float10)local_1c);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a4) + 0x78))();
  local_28 = (float)(fVar4 + (float10)local_28);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x170) + 0x78))();
  local_3c = (float)(fVar4 * (float10)0.5 + (float10)local_28);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x34))(&local_40);
  iVar1 = FUN_00540b60(local_50);
  local_40 = local_20 + *(float *)(in_ECX + 0x1b0);
  local_3c = *(float *)(iVar1 + 4);
  local_38 = *(float *)(iVar1 + 8);
  local_34 = *(float *)(iVar1 + 0xc);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a0) + 0x78))();
  local_28 = (float)(fVar4 + (float10)*(float *)(in_ECX + 0x1b4) + (float10)local_1c);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a4) + 0x78))();
  local_28 = (float)(fVar4 + (float10)local_28 + (float10)local_24);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a8) + 0x78))();
  local_28 = (float)(fVar4 + (float10)local_28);
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  local_3c = (float)(fVar4 * (float10)0.5 + (float10)local_28);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x34))(&local_40);
  puVar3 = (undefined4 *)(in_ECX + 0x17c);
  local_20 = 4.2039e-45;
  do {
    fVar4 = (float10)(**(code **)(*(int *)puVar3[-1] + 0x74))();
    local_28 = (float)((float10)(float)local_14 - fVar4);
    fVar4 = (float10)(**(code **)(*(int *)puVar3[1] + 0x74))();
    local_24 = (float)((float10)local_28 - fVar4);
    FUN_00509f10((float)((float10)local_28 - fVar4));
    iVar1 = FUN_00540b60(local_50);
    local_40 = *(float *)(in_ECX + 0x1b0);
    local_3c = *(float *)(iVar1 + 4);
    local_38 = *(float *)(iVar1 + 8);
    local_34 = *(float *)(iVar1 + 0xc);
    (**(code **)(*(int *)puVar3[-1] + 0x34))(&local_40);
    fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x74))();
    local_28 = (float)(((float10)local_24 - fVar4) * (float10)0.5);
    fVar4 = (float10)(**(code **)(*(int *)puVar3[-1] + 0x74))();
    local_40 = (float)(fVar4 + (float10)local_28 + (float10)local_40);
    (**(code **)(*(int *)*puVar3 + 0x34))(&local_40);
    fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x74))();
    local_40 = (float)(((float10)local_24 - ((float10)local_24 - fVar4) * (float10)0.5) +
                      (float10)local_40);
    (**(code **)(*(int *)puVar3[1] + 0x34))(&local_40);
    puVar3 = puVar3 + 3;
    local_20 = (float)((int)local_20 + -1);
  } while (local_20 != 0.0);
  puVar3 = (undefined4 *)(in_ECX + 0x184);
  local_20 = 4.2039e-45;
  do {
    fVar4 = (float10)(**(code **)(*(int *)puVar3[-3] + 0x78))();
    local_28 = (float)((float10)local_18 - fVar4);
    fVar4 = (float10)(**(code **)(*(int *)puVar3[3] + 0x78))();
    local_24 = (float)((float10)local_28 - fVar4);
    FUN_00509f30((float)((float10)local_28 - fVar4));
    pfVar2 = (float *)FUN_00540b60(local_50);
    local_3c = *(float *)(in_ECX + 0x1b4);
    local_40 = *pfVar2;
    local_38 = pfVar2[2];
    local_34 = pfVar2[3];
    (**(code **)(*(int *)puVar3[-3] + 0x34))(&local_40);
    fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x78))();
    local_28 = (float)(((float10)local_24 - fVar4) * (float10)0.5);
    fVar4 = (float10)(**(code **)(*(int *)puVar3[-3] + 0x78))();
    local_3c = (float)(fVar4 + (float10)local_28 + (float10)local_3c);
    (**(code **)(*(int *)*puVar3 + 0x34))(&local_40);
    fVar4 = (float10)(**(code **)(*(int *)*puVar3 + 0x78))();
    local_3c = (float)(((float10)local_24 - ((float10)local_24 - fVar4) * (float10)0.5) +
                      (float10)local_3c);
    (**(code **)(*(int *)puVar3[3] + 0x34))(&local_40);
    puVar3 = puVar3 + 1;
    local_20 = (float)((int)local_20 + -1);
  } while (local_20 != 0.0);
  *(undefined4 **)(in_ECX + 0x1b8) = local_14;
  *(float *)(in_ECX + 0x1bc) = local_18;
  return;
}

