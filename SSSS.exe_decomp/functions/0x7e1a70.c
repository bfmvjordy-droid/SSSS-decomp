// rea decompile_all
// name: FUN_007e1a70
// address: 0x7e1a70
// body: available
// range: 0x7e1a70-0x7e1d3c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007e1a70(int param_1,byte *param_2,int param_3)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  int in_ECX;
  bool bVar9;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1aa08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040ef70(&DAT_011ca472);
  local_8 = 0;
  uVar3 = FUN_007d65c0(DAT_01fe4be2);
  FUN_0040c290(uVar3);
  FUN_0040c290(&DAT_011ca498);
  FUN_0040ef70("resource/sound/");
  local_8._0_1_ = 1;
  FUN_0040e430(local_2c);
  FUN_0040c290(param_2);
  FUN_0040c290(&DAT_011ca4ac);
  uVar3 = FUN_0040e6b0();
  FUN_007dbee0(uVar3);
  iVar4 = FUN_007db4e0(uVar3);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0040e6c0();
  if (iVar4 == 0) {
    FUN_0044ced0(&DAT_011ca473);
  }
  if (param_3 != 0) {
    FUN_0040ef70("resource/sound/");
    local_8._0_1_ = 2;
    FUN_0040e430(local_2c);
    FUN_0040c290(param_2);
    FUN_0040c290(&DAT_011ca4c4);
    uVar3 = FUN_0040e6b0();
    FUN_007dbee0(uVar3);
    iVar4 = FUN_007db4e0(uVar3);
    if (iVar4 == 0) {
      param_3 = 0;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0040e6c0();
  }
  if (*(int *)(in_ECX + 0x214 + param_1 * 4) == 0) {
    pbVar5 = param_2;
    do {
      bVar2 = *pbVar5;
      pbVar5[(param_1 * 0x88 + 0x2b0 + in_ECX) - (int)param_2] = bVar2;
      pbVar5 = pbVar5 + 1;
    } while (bVar2 != 0);
    piVar1 = (int *)(param_1 * 0x88 + 0x334 + in_ECX);
    *piVar1 = *piVar1 + 1;
    *(int *)((param_1 + 6) * 0x88 + in_ECX) = param_3;
  }
  else {
    iVar4 = param_1 * 0x88 + in_ECX;
    pbVar7 = (byte *)(iVar4 + 0x2b0);
    pbVar5 = param_2;
    do {
      bVar2 = *pbVar7;
      bVar9 = bVar2 < *pbVar5;
      if (bVar2 != *pbVar5) {
LAB_007e1c96:
        iVar8 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_007e1c9b;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar9 = bVar2 < pbVar5[1];
      if (bVar2 != pbVar5[1]) goto LAB_007e1c96;
      pbVar7 = pbVar7 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar2 != 0);
    iVar8 = 0;
LAB_007e1c9b:
    if ((iVar8 == 0) && (*(int *)((param_1 + 6) * 0x88 + in_ECX) == param_3)) {
      piVar1 = (int *)(iVar4 + 0x334);
      *piVar1 = *piVar1 + 1;
      goto LAB_007e1d1d;
    }
  }
  FUN_0040ef70(in_ECX + 0x10);
  local_8._0_1_ = 3;
  FUN_0040e430(local_2c);
  FUN_0040c290(param_2);
  FUN_0040c290(&DAT_011ca4cc);
  FUN_0040ef70(in_ECX + 0x10);
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_0040e430(local_2c);
  FUN_0040c290(param_2);
  FUN_0040c290(&DAT_011ca4d4);
  uVar3 = *(undefined4 *)(in_ECX + 0x1b98);
  if (param_3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_0040e6b0(0,0);
  }
  uVar6 = FUN_0040e6b0(uVar3,uVar6);
  iVar4 = FUN_008d0b78(uVar3,uVar6);
  *(int *)(in_ECX + 0x214 + param_1 * 4) = iVar4;
  if (iVar4 == 0) {
    FUN_0040e6c0();
    FUN_0040e6c0();
    FUN_0040e6c0();
    ExceptionList = local_10;
    return 0;
  }
  FUN_0040e6c0();
  FUN_0040e6c0();
LAB_007e1d1d:
  FUN_0040e6c0();
  ExceptionList = local_10;
  return 1;
}

