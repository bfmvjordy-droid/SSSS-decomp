// rea decompile_all
// name: FUN_0063f870
// address: 0x63f870
// body: available
// range: 0x63f870-0x63faca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0063f870(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t *psVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_80 [48];
  undefined1 local_50 [36];
  void *local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = local_50 + 0x4c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f11646;
  local_1c = ExceptionList;
  if (*(int *)(in_ECX + 0x30) != 0) {
    return *(int *)(in_ECX + 0x30);
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x24) < 2) {
    ExceptionList = &local_1c;
    uVar2 = FUN_00632e10();
    *(undefined4 *)(in_ECX + 0x30) = uVar2;
    FUN_0060bc10();
    goto LAB_0063fab5;
  }
  ExceptionList = &local_1c;
  puStack_20 = local_50 + 0x4c;
  FUN_0063e650();
  local_14 = 0;
  FUN_0061aed0(*(undefined4 *)(in_ECX + 0x24));
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    local_24 = 0;
    do {
      local_2c = (void *)FUN_00632e10();
      FUN_0063f3d0(&local_2c);
      local_24 = local_24 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x24));
  }
  local_2c = (void *)FUN_0061ca70(0x70);
  local_14._0_1_ = 1;
  if (local_2c == (void *)0x0) {
    local_24 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x24);
    uVar5 = 1;
    uVar1 = FUN_0061ca00(0);
    local_24 = FUN_00bcea80(uVar1,uVar2,uVar5);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  uVar2 = (**(code **)(*(int *)(local_24 + 0x10) + 8))();
  local_2c = (void *)0x0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    local_28 = 0;
    do {
      uVar1 = FUN_0061a530();
      FUN_00bcdf50(uVar2,uVar1);
      local_2c = (void *)((int)local_2c + 1);
      local_28 = local_28 + 0x10;
      uVar2 = (**(code **)(*(int *)(local_24 + 0x10) + 0xc))(uVar2);
    } while ((int)local_2c < *(int *)(in_ECX + 0x24));
  }
  FUN_00bc2420();
  FUN_0060a350(1);
  iVar4 = FUN_00617d40(*(int *)(in_ECX + 0x14),*(undefined4 *)(*(int *)(in_ECX + 0x14) + 0xc));
  iVar4 = FUN_00617d50(iVar4,*(undefined4 *)(iVar4 + 4));
  psVar3 = (size_t *)FUN_006179c0(iVar4,*(undefined4 *)(iVar4 + 4));
  if (psVar3 == (size_t *)0x0) {
LAB_0063fa31:
    iVar4 = FUN_00bc2320(local_24 + 0x10,local_80,0);
  }
  else {
    local_2c = (void *)FUN_00619930(psVar3,psVar3[1]);
    local_28 = FUN_0061b4f0(psVar3,psVar3[3]);
    memcpy(local_50,local_2c,*psVar3);
    iVar4 = FUN_0061ba00(0x30);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0061be50(local_50,local_28,psVar3[2],psVar3[4]);
    }
    if (iVar4 == 0) goto LAB_0063fa31;
  }
  local_2c = (void *)FUN_0061ba60(0x40);
  local_14._0_1_ = 2;
  if (local_2c == (void *)0x0) {
    local_2c = (void *)0x0;
  }
  else {
    local_2c = (void *)FUN_00bc1450(local_24,iVar4);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  FUN_00536040();
  if (iVar4 != 0) {
    FUN_00536040();
  }
  *(void **)(in_ECX + 0x30) = local_2c;
  local_14 = 0xffffffff;
  FUN_0063ec90();
LAB_0063fab5:
  ExceptionList = local_1c;
  return *(int *)(in_ECX + 0x30);
}

