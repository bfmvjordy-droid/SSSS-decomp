// rea decompile_all
// name: FUN_0087d7c0
// address: 0x87d7c0
// body: available
// range: 0x87d7c0-0x87d96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0087d7c0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [12];
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1cd93;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  iVar3 = FUN_00823010(local_24,"::m_pQueryLuminance");
  local_14 = *(undefined4 *)(iVar3 + 8);
  local_8 = 0;
  puVar4 = (undefined4 *)FUN_007e94b0(0x70,"..\\src\\Gpu\\GPUTextureLuminance.cpp",0x684,local_14);
  local_8._0_1_ = 1;
  local_18 = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00881670(0);
    local_8 = CONCAT31(local_8._1_3_,2);
    *puVar4 = PPFX::CTextureLuminance::vftable;
    FUN_0087c500(local_14);
  }
  *(undefined4 **)(in_ECX + 0x30) = puVar4;
  local_8 = 0xffffffff;
  FUN_008205e0(uVar2);
  iVar3 = FUN_00823010(local_24,"::m_pTargetTexture");
  uVar5 = *(undefined4 *)(iVar3 + 8);
  local_8 = 3;
  local_18 = (undefined4 *)uVar5;
  local_14 = FUN_007e94b0(0xc4,"..\\src\\Gpu\\GPUTextureLuminance.cpp",0x685,uVar5);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_14 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00826930(uVar5);
  }
  *(undefined4 *)(in_ECX + 0x34) = uVar5;
  local_8 = 0xffffffff;
  FUN_008205e0();
  local_3c = *(undefined4 *)(in_ECX + 0x28);
  local_40 = *(undefined4 *)(in_ECX + 0x24);
  local_44 = 0x400;
  local_38 = DAT_01b03058;
  local_34 = 1;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  uVar2 = FUN_008272f0(&local_44);
  if (-1 < (int)uVar2) {
    local_14 = *(int *)(in_ECX + 0x20);
    if (local_14 == 0) {
      local_14 = 0;
    }
    else if (local_14 == 1) {
      local_14 = 3;
    }
    else {
      local_14 = local_14 + -1;
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x2c);
    uVar1 = *(undefined4 *)(in_ECX + 0x34);
    iVar3 = *(int *)(in_ECX + 0x30);
    local_18 = *(undefined4 **)(iVar3 + 0x18);
    FUN_00881570();
    *(int *)(iVar3 + 0x24) = local_14;
    uVar2 = FUN_0087c600(uVar1,uVar5,0);
    if (-1 < (int)uVar2) {
      uVar2 = FUN_00881530(local_18);
    }
    uVar2 = uVar2 & (-1 < (int)uVar2) - 1;
  }
  ExceptionList = local_10;
  return uVar2;
}

