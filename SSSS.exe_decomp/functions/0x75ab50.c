// rea decompile_all
// name: FUN_0075ab50
// address: 0x75ab50
// body: available
// range: 0x75ab50-0x75ae02 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075ab50(int param_1,int param_2)

{
  float fVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_18;
  uint local_14;
  
  iVar4 = FUN_00739d40();
  fVar8 = (float10)FUN_00503f80();
  local_18 = (float)fVar8;
  iVar4 = *(int *)(*(int *)(param_1 + 0x130) * 0xd0 + 0x100 + iVar4);
  *(undefined4 *)(iVar4 + 0x444) = 2;
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar4 + 0x430);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar4 + 0x434);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar4 + 0x438);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar4 + 0x43c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar4 + 0x430);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar4 + 0x434);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar4 + 0x438);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar4 + 0x43c);
  uVar5 = FUN_00535010(&local_14,param_1 + 0x120);
  fVar8 = (float10)FUN_00534fc0(uVar5);
  local_14 = 1;
  switch(*(undefined2 *)(param_1 + 0x14a)) {
  case 0:
    local_14 = 0;
    iVar6 = FUN_00735980(param_1);
    uVar5 = FUN_0045f140(&local_18,*(undefined4 *)(iVar6 + 0x84));
    iVar6 = FUN_0045eed0(uVar5);
    if (iVar6 != 0) {
      return 0;
    }
    FUN_00739520();
    local_60 = *(undefined4 *)(param_1 + 0xf0);
    local_5c = FUN_00519bc0();
    local_54 = *(undefined4 *)(param_1 + 0x130);
    local_50 = FUN_005151d0();
    local_4c = FUN_005151e0();
    local_30 = *(undefined4 *)(iVar4 + 0x70);
    local_28 = *(undefined4 *)(iVar4 + 0x78);
    local_2c = *(undefined4 *)(iVar4 + 0x74);
    local_24 = *(undefined4 *)(iVar4 + 0x7c);
    local_48 = 0x56;
    FUN_0073c1d0(&local_60);
    puVar2 = PTR_DAT_01ed7834;
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)PTR_DAT_01ed7834;
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(puVar2 + 4);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(puVar2 + 8);
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(puVar2 + 0xc);
    *(undefined2 *)(param_1 + 0x14a) = 1;
    break;
  case 1:
    local_14 = 0;
    fVar1 = local_18 + *(float *)(param_1 + 0xc0);
    *(float *)(param_1 + 0xc0) = fVar1;
    if (0.5 <= fVar1) {
      *(undefined1 *)(param_1 + 0x14c) = 0;
      *(undefined2 *)(param_1 + 0x14a) = 2;
    }
    break;
  case 2:
    bVar7 = *(char *)(param_1 + 0x14c) == '\0';
    if (bVar7) {
      *(undefined1 *)(param_1 + 0x14c) = 1;
    }
    local_14 = (uint)!bVar7;
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + *(int *)(param_2 + 0x80);
    break;
  case 3:
    if ((float10)0.4 <= fVar8) {
      *(undefined2 *)(param_1 + 0x14a) = 4;
    }
    break;
  case 4:
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) - *(int *)(param_2 + 0x80);
    local_14 = 0;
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
  cVar3 = FUN_006a80a0();
  if ((cVar3 == '\0') && (local_14 != 0)) {
    FUN_007599e0();
    FUN_00759a70(param_1);
  }
  return 0;
}

