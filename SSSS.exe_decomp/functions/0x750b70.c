// rea decompile_all
// name: FUN_00750b70
// address: 0x750b70
// body: available
// range: 0x750b70-0x750f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00750e7f) */

void FUN_00750b70(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_00745290();
  FUN_00739d40();
  local_20 = FUN_0073cae0();
  fVar7 = (float10)FUN_00743880(param_1,*(undefined4 *)(param_1 + 0x150),0xffffffff);
  local_14 = (float)fVar7;
  if (fVar7 <= (float10)0) {
    local_14 = 0.001;
  }
  local_1c = (float)FUN_00735980(param_1);
  local_18 = *(float *)((int)local_1c + 0x58);
  local_3c = *(undefined4 *)(param_1 + 0x84);
  local_38 = *(undefined4 *)(param_1 + 0x88);
  puVar5 = (undefined4 *)(param_1 + 0x80);
  local_40 = *puVar5;
  local_34 = *(undefined4 *)(param_1 + 0x8c);
  if (*(char *)(param_1 + 0x148) == '\0') {
    if (*(int *)(param_1 + 0xf0) == 0) {
      FUN_004cfb30(param_1 + 0xc0,*(undefined4 *)(param_1 + 0x16c));
      FUN_00413370(&local_30,puVar5);
      FUN_0041c0c0();
      puVar5 = (undefined4 *)FUN_0074b2b0(local_50,&local_30,local_18 * 0.3 * local_14);
      local_30 = *puVar5;
      local_2c = puVar5[1];
      local_28 = puVar5[2];
      local_24 = puVar5[3];
    }
    else {
      fVar7 = (float10)FUN_00534fc0(param_1 + 0x118);
      if (fVar7 < (float10)*(float *)((int)local_1c + 0x84)) {
        puVar4 = (undefined4 *)FUN_0074a980(param_1);
        *(undefined4 *)(param_1 + 0xc0) = *puVar4;
        *(undefined4 *)(param_1 + 0xc4) = puVar4[1];
        *(undefined4 *)(param_1 + 200) = puVar4[2];
        *(undefined4 *)(param_1 + 0xcc) = 0x3f800000;
      }
      FUN_00413370(&local_30,puVar5);
      local_1c = local_14 + 0.2;
      fVar7 = (float10)FUN_00413400();
      if (fVar7 <= (float10)local_1c * (float10)local_1c) {
        *(undefined1 *)(param_1 + 0x148) = 1;
        goto LAB_00750d71;
      }
      FUN_0041c0c0();
      puVar5 = (undefined4 *)FUN_0074b2b0(local_50,&local_30,local_18 * 0.3 * local_14);
      local_30 = *puVar5;
      local_2c = puVar5[1];
      local_28 = puVar5[2];
      local_24 = puVar5[3];
    }
    FUN_0041c180(&local_30);
    FUN_0041c0c0();
  }
LAB_00750d71:
  if (*(byte *)(param_1 + 0x149) < *(byte *)(param_1 + 0x14a)) {
    *(byte *)(param_1 + 0x149) = *(byte *)(param_1 + 0x149) + 1;
  }
  puVar5 = (undefined4 *)FUN_0074b2b0(local_50,param_1 + 0xb0,local_14);
  local_28 = puVar5[2];
  uVar1 = puVar5[1];
  uVar2 = puVar5[3];
  *(undefined4 *)(param_1 + 0x90) = *puVar5;
  puVar5 = (undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  *(undefined4 *)(param_1 + 0x98) = local_28;
  *(undefined4 *)(param_1 + 0x9c) = uVar2;
  puVar4 = (undefined4 *)FUN_0041c1a0(local_50,puVar5);
  *(undefined4 *)(param_1 + 0x80) = *puVar4;
  *(undefined4 *)(param_1 + 0x84) = puVar4[1];
  *(undefined4 *)(param_1 + 0x88) = puVar4[2];
  uVar1 = puVar4[3];
  *puVar5 = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xbc);
  FUN_0041c0c0();
  local_30 = *puVar5;
  local_2c = *(undefined4 *)(param_1 + 0x94);
  local_28 = *(undefined4 *)(param_1 + 0x98);
  local_24 = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x94) = 0;
  FUN_0041c0c0();
  FUN_0074ec70();
  fVar7 = (float10)FUN_0074aae0(local_2c);
  FUN_0074cb20((float)fVar7);
  local_1c = (float)(uint)*(byte *)(param_1 + 0x14b);
  fVar3 = (float)(int)local_1c;
  if ((*(byte *)(param_1 + 0x14b) & 1) != 0) {
    fVar3 = -fVar3;
  }
  fVar7 = (float10)FUN_00413a60(fVar3);
  FUN_0074cb40((float)fVar7);
  if (*(int *)(param_1 + 0x144) == 2) {
    FUN_00519850(puVar5);
  }
  *puVar5 = local_30;
  *(undefined4 *)(param_1 + 0x94) = local_2c;
  *(undefined4 *)(param_1 + 0x98) = local_28;
  *(undefined4 *)(param_1 + 0x9c) = local_24;
  iVar6 = FUN_0074acc0(param_1 + 0x120);
  if ((iVar6 != 0) || ((*(uint *)(param_1 + 0x134) & 0x20000) != 0)) {
    *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x20;
    FUN_0073c370(*(undefined4 *)(param_1 + 0x130),(int)*(short *)(param_1 + 0x188),0,0);
  }
  return;
}

