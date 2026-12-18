// rea decompile_all
// name: FUN_0050e140
// address: 0x50e140
// body: available
// range: 0x50e140-0x50e717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050e140(void)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_14;
  
  FUN_00404d30();
  FUN_0040e4f0();
  FUN_0040e500();
  local_30 = *(float *)PTR_DAT_01ed7834;
  local_2c = *(float *)(PTR_DAT_01ed7834 + 4);
  local_28 = *(float *)(PTR_DAT_01ed7834 + 8);
  local_24 = *(float *)(PTR_DAT_01ed7834 + 0xc);
  if (*(int *)(in_ECX + 0x80) == 1) {
    pfVar2 = (float *)FUN_0050a760(local_90,0);
    local_30 = *pfVar2;
    local_2c = pfVar2[1];
    local_28 = pfVar2[2];
    local_24 = pfVar2[3];
    if (*(uint *)(in_ECX + 0x20) < 0x6d) {
      pfVar2 = (float *)FUN_00540b60(local_b0);
      local_30 = *pfVar2 + local_30;
      iVar3 = FUN_00540b60(local_d0);
      local_2c = *(float *)(iVar3 + 4) + local_2c;
    }
    puVar4 = local_f0;
  }
  else if (*(int *)(in_ECX + 0x80) == 2) {
    pfVar2 = (float *)FUN_0050a760(local_40,1);
    local_30 = *pfVar2;
    local_2c = pfVar2[1];
    local_28 = pfVar2[2];
    local_24 = pfVar2[3];
    if (*(uint *)(in_ECX + 0x20) < 0x6d) {
      pfVar2 = (float *)FUN_00540b60(local_a0);
      local_30 = *pfVar2 + local_30;
      iVar3 = FUN_00540b60(local_50);
      local_2c = *(float *)(iVar3 + 4) + local_2c;
    }
    puVar4 = local_70;
  }
  else {
    pfVar2 = (float *)FUN_0050a760(local_c0,2);
    local_30 = *pfVar2;
    local_2c = pfVar2[1];
    local_28 = pfVar2[2];
    local_24 = pfVar2[3];
    if (*(uint *)(in_ECX + 0x20) < 0x6d) {
      pfVar2 = (float *)FUN_00540b60(local_60);
      local_30 = *pfVar2 + local_30;
      iVar3 = FUN_00540b60(local_e0);
      local_2c = *(float *)(iVar3 + 4) + local_2c;
    }
    puVar4 = local_80;
  }
  iVar3 = FUN_00540b60(puVar4);
  local_28 = *(float *)(iVar3 + 8);
  FUN_005090e0();
  FUN_0050ad10();
  FUN_00509130();
  iVar3 = FUN_00508eb0(1);
  if (iVar3 != 0) {
    puVar5 = (undefined4 *)(in_ECX + 0x114);
    cVar1 = FUN_00509f00();
    if (cVar1 == '\0') {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(1);
        FUN_00540c50(0);
        local_28 = 300.0;
        (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 0;
    }
    else {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(0);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    FUN_00508ec0(1);
  }
  iVar3 = FUN_00508eb0(2);
  if (iVar3 != 0) {
    puVar5 = (undefined4 *)(in_ECX + 0x154);
    cVar1 = FUN_00509f00();
    if (cVar1 == '\0') {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(1);
        FUN_00540c50(0);
        local_28 = 300.0;
        (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 0;
    }
    else {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(0);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    FUN_00508ec0(2);
  }
  iVar3 = FUN_00508eb0(4);
  if (iVar3 != 0) {
    puVar5 = (undefined4 *)(in_ECX + 0x194);
    cVar1 = FUN_00509f00();
    if (cVar1 == '\0') {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(1);
        FUN_00540c50(0);
        local_28 = 300.0;
        (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 0;
    }
    else {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(0);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    FUN_00508ec0(4);
  }
  iVar3 = FUN_00508eb0(8);
  if (iVar3 != 0) {
    puVar5 = (undefined4 *)(in_ECX + 0x1d4);
    cVar1 = FUN_00509f00();
    if (cVar1 == '\0') {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(1);
        FUN_00540c50(0);
        local_28 = 300.0;
        (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 0;
    }
    else {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(0);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    FUN_00508ec0(8);
  }
  iVar3 = FUN_00508eb0(0x10);
  if (iVar3 != 0) {
    puVar5 = (undefined4 *)(in_ECX + 0x214);
    cVar1 = FUN_00509f00();
    if (cVar1 == '\0') {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(1);
        FUN_00540c50(0);
        local_28 = 300.0;
        (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 0;
    }
    else {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(0);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    FUN_00508ec0(0x10);
  }
  iVar3 = FUN_00508eb0(0x20);
  if (iVar3 != 0) {
    puVar5 = (undefined4 *)(in_ECX + 0x254);
    cVar1 = FUN_00509f00();
    if (cVar1 == '\0') {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(1);
        FUN_00540c50(0);
        local_28 = 300.0;
        (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 0;
    }
    else {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(0);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    FUN_00508ec0(0x20);
  }
  iVar3 = FUN_00508eb0(0x40);
  if (iVar3 != 0) {
    puVar5 = (undefined4 *)(in_ECX + 0x294);
    cVar1 = FUN_00509f00();
    if (cVar1 == '\0') {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(1);
        FUN_00540c50(0);
        local_28 = 300.0;
        (**(code **)(*(int *)*puVar5 + 0x34))(&local_30);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = 0;
    }
    else {
      local_14 = 0x10;
      do {
        (**(code **)(*(int *)*puVar5 + 0x1c))(0);
        puVar5 = puVar5 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    FUN_00508ec0(0x40);
  }
  iVar3 = FUN_00508eb0(0x80);
  if (iVar3 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10c) + 0x1c))(1);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x10c) + 0x34))(&local_30);
    FUN_00508ec0(0x80);
  }
  iVar3 = FUN_00508eb0(0x100);
  if (iVar3 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x110) + 0x1c))(1);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x110) + 0x34))(&local_30);
    FUN_00508ec0(0x100);
  }
  return;
}

