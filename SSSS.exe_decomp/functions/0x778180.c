// rea decompile_all
// name: FUN_00778180
// address: 0x778180
// body: available
// range: 0x778180-0x7783ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00778180(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_120 [64];
  undefined1 local_e0 [16];
  undefined1 local_d0 [64];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_60 + 0x5c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f18adb;
  local_1c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x20);
  uVar5 = 0;
  if (iVar2 == 0) {
    ExceptionList = &local_1c;
    local_24 = FUN_0061b880(0x20);
    local_14 = 0;
  }
  else {
    if (iVar2 == 1) {
      ExceptionList = &local_1c;
      puStack_20 = local_60 + 0x5c;
      FUN_0060fa00(0,0,0,0);
      FUN_0060fa00(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                   *(undefined4 *)(param_1 + 0x18),0);
      local_24 = FUN_0061b8e0(0x40);
      local_14 = 1;
      if (local_24 == 0) {
        ExceptionList = local_1c;
        return 0;
      }
      uVar5 = FUN_00bc7260(local_70,local_90,*(undefined4 *)(param_1 + 0x24));
      ExceptionList = local_1c;
      return uVar5;
    }
    if (iVar2 == 2) {
      ExceptionList = &local_1c;
      puStack_20 = local_60 + 0x5c;
      puVar3 = (undefined4 *)FUN_00413370(local_e0,param_1 + 0x10);
      local_40 = *puVar3;
      local_3c = puVar3[1];
      local_38 = (float)puVar3[2];
      local_34 = puVar3[3];
      FUN_0041c0c0();
      FUN_0074d030(local_80,&local_40,1,0,0);
      FUN_004298a0(local_80);
      fVar1 = *(float *)(param_1 + 0x30);
      if (0.0 <= local_38) {
        fVar1 = -fVar1;
      }
      FUN_0074cb40(fVar1);
      local_50 = *(undefined4 *)PTR_DAT_01ed9538;
      local_4c = *(undefined4 *)(PTR_DAT_01ed9538 + 4);
      local_48 = *(undefined4 *)(PTR_DAT_01ed9538 + 8);
      local_44 = *(undefined4 *)(PTR_DAT_01ed9538 + 0xc);
      uVar4 = FUN_00429670();
      FUN_00429680(uVar4);
      FUN_00610190(local_120,local_d0);
      FUN_0060fa00(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                   *(undefined4 *)(param_1 + 0x2c),0);
      local_24 = FUN_006110f0(0x30);
      local_14 = 2;
      if (local_24 != 0) {
        uVar5 = FUN_00bb75a0(local_60,_DAT_01ed049c);
      }
      local_14 = 0xffffffff;
      local_24 = FUN_0061a980(0x60);
      local_14 = 3;
      if (local_24 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00bbee40(uVar5,local_120,1);
      }
      local_14 = 0xffffffff;
      FUN_00536040();
      ExceptionList = local_1c;
      return uVar5;
    }
    ExceptionList = &local_1c;
    puStack_20 = local_60 + 0x5c;
    local_24 = FUN_0061b880(0x20);
    local_14 = 4;
  }
  if (local_24 == 0) {
    ExceptionList = local_1c;
    return 0;
  }
  uVar5 = FUN_00bcc340(*(undefined4 *)(param_1 + 0x24));
  ExceptionList = local_1c;
  return uVar5;
}

