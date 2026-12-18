// rea decompile_all
// name: FUN_007503e0
// address: 0x7503e0
// body: available
// range: 0x7503e0-0x7506c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007503e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  float local_1c;
  int local_18;
  float local_14;
  
  FUN_00745290();
  local_18 = FUN_00739d40();
  fVar5 = (float10)FUN_00743880(param_1,*(undefined4 *)(param_1 + 0x150),0xffffffff);
  local_14 = (float)fVar5;
  uVar3 = *(undefined4 *)(param_1 + 0x168);
  iVar4 = param_1 + 0xb0;
  FUN_00519b60(iVar4,uVar3);
  FUN_004cfb30(iVar4,uVar3);
  puVar2 = (undefined4 *)FUN_00413370(&local_30,param_1 + 0x80);
  puVar1 = (undefined4 *)(param_1 + 0x90);
  *puVar1 = *puVar2;
  *(undefined4 *)(param_1 + 0x94) = puVar2[1];
  *(undefined4 *)(param_1 + 0x98) = puVar2[2];
  *(undefined4 *)(param_1 + 0x9c) = puVar2[3];
  fVar5 = (float10)FUN_00413400();
  local_1c = (float)fVar5;
  uVar3 = FUN_00535010(local_20,param_1 + 0x120);
  fVar5 = (float10)FUN_00534fc0(uVar3);
  if ((fVar5 <= (float10)1) && (fVar5 <= (float10)0.9)) {
    if (4.0 < local_1c) {
      FUN_0041c0c0();
      puVar2 = (undefined4 *)FUN_0074b370(local_40,param_1,local_14);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      FUN_00519850(&local_30);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x3c);
    }
    else {
      *(undefined4 *)(param_1 + 0x94) = 0;
      FUN_0041c0c0();
      FUN_0041bf80(PTR_DAT_01ed7e14,puVar1);
      puVar2 = (undefined4 *)FUN_0074b2b0(local_40,&local_30,local_14);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      FUN_00519850(&local_30);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x3c);
    }
  }
  if (((((*(uint *)(param_1 + 0x134) & 0x4000) != 0) &&
       (iVar4 = FUN_0074acc0(param_1 + 0x120), iVar4 != 0)) &&
      (iVar4 = FUN_0074a900(param_1), iVar4 != 0)) && ((*(byte *)(iVar4 + 0x10) & 0x80) != 0)) {
    local_1c = (float)FUN_00764a90();
    *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
    if (*(int *)(param_1 + 0xf0) != 0) {
      iVar4 = param_1 + 0x80;
      puVar6 = local_40;
      FUN_0074a980(param_1,puVar6,iVar4);
      puVar2 = (undefined4 *)FUN_00413370(puVar6,iVar4);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      FUN_0074cf30();
      if (*(int *)(local_18 + 0x208 + *(int *)(param_1 + 0x130) * 4) == 0) {
        FUN_00783b50(2,4,0);
        *(undefined4 *)(local_18 + 0x208 + *(int *)(param_1 + 0x130) * 4) = 1;
      }
    }
    FUN_0074f200(local_40,&local_30,param_1);
    *puVar1 = local_30;
    *(undefined4 *)(param_1 + 0x94) = local_2c;
    *(undefined4 *)(param_1 + 0x98) = local_28;
    *(undefined4 *)(param_1 + 0x9c) = local_24;
    FUN_00763da0(param_1);
    *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x20;
  }
  return;
}

