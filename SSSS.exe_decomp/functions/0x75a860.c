// rea decompile_all
// name: FUN_0075a860
// address: 0x75a860
// body: available
// range: 0x75a860-0x75ab27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075a860(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  float10 fVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  float local_18;
  int local_14;
  
  iVar3 = FUN_00739d40();
  local_14 = iVar3;
  fVar6 = (float10)FUN_00503f80();
  local_18 = (float)fVar6;
  iVar3 = *(int *)(*(int *)(param_1 + 0x130) * 0xd0 + 0x100 + iVar3);
  *(undefined4 *)(iVar3 + 0x444) = 2;
  *(undefined4 *)(iVar3 + 0x440) = 1;
  local_1c = 0;
  FUN_0073b950(*(undefined4 *)(param_1 + 0x130),&local_1c,0);
  local_14 = FUN_00519b60();
  uVar4 = FUN_00742b00(4);
  uVar4 = FUN_00425180(uVar4);
  FUN_004cfb30(&local_30,uVar4);
  *(undefined4 *)(iVar3 + 0x70) = local_30;
  *(undefined4 *)(iVar3 + 0x74) = local_2c;
  *(undefined4 *)(iVar3 + 0x78) = local_28;
  *(undefined4 *)(iVar3 + 0x7c) = local_24;
  if ((*(short *)(param_1 + 0x14a) == 0) || (*(short *)(param_1 + 0x14a) == 4)) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar3 + 0x430);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar3 + 0x434);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar3 + 0x438);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar3 + 0x43c);
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar3 + 0x420);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar3 + 0x424);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar3 + 0x428);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar3 + 0x42c);
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x8c);
  uVar4 = FUN_00535010(&local_14,param_1 + 0x120);
  fVar6 = (float10)FUN_00534fc0(uVar4);
  bVar1 = true;
  switch(*(undefined2 *)(param_1 + 0x14a)) {
  case 0:
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + *(int *)(param_2 + 0x80);
    break;
  case 1:
    bVar1 = false;
    *(float *)(param_1 + 0xc0) = *(float *)(param_1 + 0xc0) + local_18;
    break;
  case 2:
    bVar1 = false;
    *(float *)(param_1 + 0xc4) = *(float *)(param_1 + 0xc4) + local_18;
    break;
  case 3:
    *(short *)(param_1 + 0x148) = *(short *)(param_1 + 0x148) + *(short *)(param_2 + 0x80);
    break;
  case 4:
    bVar1 = false;
    if ((float10)0.4 <= fVar6) {
      *(undefined2 *)(param_1 + 0x14a) = 5;
    }
    break;
  case 5:
    *(short *)(param_1 + 0x148) = *(short *)(param_1 + 0x148) - *(short *)(param_2 + 0x80);
    bVar1 = false;
    if (*(short *)(param_1 + 0x148) < 1) {
      *(undefined2 *)(param_1 + 0x14a) = 6;
    }
    break;
  case 6:
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) - *(int *)(param_2 + 0x80);
    bVar1 = false;
    if (*(int *)(param_1 + 0x144) < 1) {
      return 1;
    }
  }
  if (*(int *)(param_1 + 0x144) < 0) {
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  else if (1999 < *(int *)(param_1 + 0x144)) {
    *(undefined4 *)(param_1 + 0x144) = 1999;
  }
  if (*(short *)(param_1 + 0x148) < 0) {
    uVar5 = 0;
  }
  else {
    if (*(short *)(param_1 + 0x148) < 2000) goto LAB_0075ab01;
    uVar5 = 1999;
  }
  *(undefined2 *)(param_1 + 0x148) = uVar5;
LAB_0075ab01:
  cVar2 = FUN_006a80a0();
  if ((cVar2 == '\0') && (bVar1)) {
    FUN_007599e0();
    FUN_00759a70(param_1);
  }
  return 0;
}

