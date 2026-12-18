// rea decompile_all
// name: FUN_0062f130
// address: 0x62f130
// body: available
// range: 0x62f130-0x62f386 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0062f130(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  undefined1 *puVar8;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f10e70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  FUN_00625280();
  local_8 = 0;
  FUN_006252a0();
  iVar2 = param_2;
  iVar3 = *(int *)(param_2 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar3 < 2) {
    puVar1 = (undefined4 *)(param_2 + 8);
    param_2 = iVar3;
    param_1 = FUN_00624d70(*puVar1);
    local_14 = FUN_00624df0(*(undefined4 *)(iVar2 + 0x10));
    if (param_1 != 0) {
      FUN_00629530(&param_1);
    }
    if (local_14 != 0) {
      FUN_00629750(&local_14);
    }
  }
  else {
    iVar7 = 0;
    param_2 = iVar3;
    if (0 < iVar3) {
      do {
        iVar3 = FUN_00622ec0(iVar2,*(undefined4 *)(iVar2 + 8));
        param_1 = FUN_00624d70(*(undefined4 *)(iVar3 + iVar7 * 4));
        FUN_006293a0(&param_1);
        iVar3 = FUN_00622ec0(iVar2,*(undefined4 *)(iVar2 + 0x10));
        local_18 = FUN_00624df0(*(undefined4 *)(iVar3 + iVar7 * 4));
        FUN_006295c0(&local_18);
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_2);
    }
    in_ECX = local_14;
  }
  param_1 = 0;
  if (((*(byte *)(iVar2 + 0x20) & 4) == 0) ||
     (param_1 = FUN_00624e70(*(undefined4 *)(iVar2 + 0x18)), param_1 == 0)) {
    local_14 = FUN_00624e30(*(undefined4 *)(iVar2 + 0x18));
  }
  else {
    local_14 = 0;
  }
  iVar7 = param_1;
  uVar4 = FUN_00624e30(*(undefined4 *)(iVar2 + 0x1c));
  iVar3 = local_14;
  uVar5 = FUN_00624d70(*(undefined4 *)(iVar2 + 0x14));
  puVar8 = local_28;
  uVar6 = FUN_00624db0(*(undefined4 *)(iVar2 + 0xc));
  FUN_0062e7e0(local_38,uVar6,puVar8,uVar5,iVar3,uVar4,iVar7);
  if (param_2 < 2) {
    if (*(int *)(iVar2 + 0x2c) == 0) {
      param_2 = 0x461c4000;
      FUN_00629970(&param_2);
    }
    else {
      FUN_006299f0(iVar2 + 0x2c);
    }
  }
  else {
    iVar3 = 0;
    if (-1 < param_2) {
      do {
        iVar7 = FUN_00619930(iVar2,*(undefined4 *)(iVar2 + 0x2c));
        FUN_006299f0(iVar7 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 <= param_2);
    }
  }
  *(uint *)(in_ECX + 0x100) = *(uint *)(iVar2 + 0x20) & 1;
  *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(iVar2 + 0x24);
  uVar4 = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x110) = uVar4;
  *(undefined4 *)(in_ECX + 0x114) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(uint *)(in_ECX + 0x118) = *(uint *)(iVar2 + 0x20) >> 1 & 1;
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(iVar2 + 0x28);
  local_8 = local_8 & 0xffffff00;
  uVar4 = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 0x128) = uVar4;
  *(undefined4 *)(in_ECX + 300) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  thunk_FUN_00625760();
  local_8 = 0xffffffff;
  thunk_FUN_00625680();
  ExceptionList = local_10;
  return;
}

