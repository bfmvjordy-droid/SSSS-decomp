// rea decompile_all
// name: FUN_0074d7d0
// address: 0x74d7d0
// body: available
// range: 0x74d7d0-0x74da53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074d7d0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [4];
  float local_6c;
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_14;
  
  FUN_00745290();
  FUN_00739d40();
  FUN_0073cae0();
  if (*(int *)(param_1 + 0x144) != 3) {
    uVar3 = FUN_00535010(&local_14,param_1 + 0x120);
    fVar6 = (float10)FUN_00534fc0(uVar3);
    local_14 = (float)fVar6;
    puVar4 = (undefined4 *)FUN_00413370(local_60,param_1 + 0x80);
    local_50 = *puVar4;
    local_4c = puVar4[1];
    local_48 = puVar4[2];
    local_44 = puVar4[3];
    FUN_0041c0c0();
    FUN_0041bf80(PTR_DAT_01ed7e14,&local_50);
    uVar3 = FUN_00513960();
    iVar5 = FUN_00757a40(local_70,0,uVar3);
    if (iVar5 == 0) {
      local_6c = 0.0;
    }
    uVar3 = 0x3e800000;
    puVar4 = &local_50;
    FUN_00413370(local_c0,param_1 + 0x80);
    uVar3 = FUN_0041c140(puVar4,uVar3);
    puVar4 = (undefined4 *)FUN_00413370(local_a0,uVar3);
    local_30 = *puVar4;
    local_2c = (float)puVar4[1];
    local_28 = puVar4[2];
    uVar3 = 0x3e800000;
    local_24 = puVar4[3];
    puVar7 = local_60;
    fVar6 = (float10)FUN_00429d90(param_1 + 0x80);
    FUN_0041c140(local_90,(float)fVar6);
    uVar3 = FUN_0041c140(puVar7,uVar3);
    FUN_0041c180(uVar3);
    local_2c = local_6c + 0.5;
    puVar7 = local_b0;
    uVar3 = 0x3f000000;
    FUN_00413370(local_90,param_1 + 0x80);
    uVar3 = FUN_0041c140(puVar7,uVar3);
    puVar4 = (undefined4 *)FUN_00413370(local_80,uVar3);
    local_40 = *puVar4;
    local_3c = (float)puVar4[1];
    local_38 = puVar4[2];
    local_34 = puVar4[3];
    FUN_00429d90(param_1 + 0x80);
    local_40 = local_30;
    local_3c = local_2c;
    local_38 = local_28;
    local_34 = local_24;
    puVar4 = (undefined4 *)
             FUN_0071d620(local_80,param_1 + 0x80,&local_30,&local_40,param_1 + 0xb0,
                          *(float *)(param_1 + 0x150) * local_14);
    uVar3 = puVar4[1];
    uVar1 = puVar4[2];
    uVar2 = puVar4[3];
    *(undefined4 *)(param_1 + 0x30) = *puVar4;
    *(undefined4 *)(param_1 + 0x34) = uVar3;
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
  }
  if ((*(uint *)(param_1 + 0x134) & 0x20000) != 0) {
    if (*(char *)(param_1 + 0x148) == '\0') {
      FUN_00764a90();
      FUN_00763da0(param_1);
    }
    if (*(char *)(param_1 + 0x148) < *(char *)(param_1 + 0x149)) {
      *(undefined1 *)(param_1 + 0x148) = 1;
    }
    else {
      *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) & 0xfffdffff;
    }
  }
  iVar5 = FUN_0074acc0(param_1 + 0x120);
  if (iVar5 != 0) {
    FUN_0074b4e0(param_1);
  }
  return;
}

