// rea decompile_all
// name: FUN_00ef1100
// address: 0xef1100
// body: available
// range: 0xef1100-0xef1395 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef1100(byte *param_1,char param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_a0 [4];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar1 = *param_1;
  if (bVar1 != 0) {
    puVar5 = (undefined4 *)(param_4 + 0x60);
    puVar6 = local_a0;
    for (iVar4 = 0xc; uVar3 = local_88, uVar2 = local_a0[2], iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_70 = local_a0[0];
    local_6c = local_90;
    local_68 = local_80;
    local_60 = local_a0[1];
    local_5c = local_8c;
    local_58 = local_7c;
    puVar5 = (undefined4 *)(param_4 + 0x90);
    puVar6 = local_40;
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_a0[0] = local_40[0];
    local_a0[1] = local_30;
    local_a0[2] = local_20;
    local_90 = local_40[1];
    local_8c = local_2c;
    local_88 = local_1c;
    if ((bVar1 & 3) != 0) {
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      if (param_2 == '\0') {
        local_a0[0] = DAT_01b05790;
        local_a0[1] = DAT_01b05794;
        local_a0[2] = DAT_01b05798;
      }
      else {
        local_a0[0] = 0;
        local_a0[1] = 0;
        local_a0[2] = 0;
      }
    }
    if ((bVar1 & 0xc) != 0) {
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      if (param_2 == '\0') {
        local_90 = DAT_01b057a0;
        local_8c = DAT_01b057a4;
        local_88 = DAT_01b057a8;
      }
      else {
        local_90 = 0;
        local_8c = 0;
        local_88 = 0;
      }
    }
    if ((bVar1 & 0x30) == 0) {
    }
    else if (param_2 == '\0') {
      uVar2 = 0;
      local_78 = 0;
      uVar3 = 0;
      local_18 = DAT_01b057b8;
      local_28 = DAT_01b057b4;
      local_40[2] = DAT_01b057b0;
    }
    else {
      uVar2 = 0;
      uVar3 = 0;
      local_78 = 0;
      local_18 = 0;
      local_28 = 0;
      local_40[2] = 0;
    }
    *(undefined4 *)(param_4 + 0x60) = local_70;
    *(undefined4 *)(param_4 + 100) = local_60;
    *(undefined4 *)(param_4 + 0x68) = uVar2;
    *(undefined4 *)(param_4 + 0x6c) = uVar2;
    *(undefined4 *)(param_4 + 0x70) = local_6c;
    *(undefined4 *)(param_4 + 0x74) = local_5c;
    *(undefined4 *)(param_4 + 0x78) = uVar3;
    *(undefined4 *)(param_4 + 0x7c) = uVar3;
    *(undefined4 *)(param_4 + 0x80) = local_68;
    *(undefined4 *)(param_4 + 0x84) = local_58;
    *(undefined4 *)(param_4 + 0x88) = local_78;
    *(undefined4 *)(param_4 + 0x8c) = local_78;
    *(undefined4 *)(param_4 + 0x90) = local_a0[0];
    *(undefined4 *)(param_4 + 0x94) = local_90;
    *(undefined4 *)(param_4 + 0x98) = local_40[2];
    *(undefined4 *)(param_4 + 0x9c) = local_40[2];
    *(undefined4 *)(param_4 + 0xa0) = local_a0[1];
    *(undefined4 *)(param_4 + 0xa4) = local_8c;
    *(undefined4 *)(param_4 + 0xa8) = local_28;
    *(undefined4 *)(param_4 + 0xac) = local_28;
    *(undefined4 *)(param_4 + 0xb0) = local_a0[2];
    *(undefined4 *)(param_4 + 0xb4) = local_88;
    *(undefined4 *)(param_4 + 0xb8) = local_18;
    *(undefined4 *)(param_4 + 0xbc) = local_18;
  }
  return;
}

