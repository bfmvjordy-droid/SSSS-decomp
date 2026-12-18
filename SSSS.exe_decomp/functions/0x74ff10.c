// rea decompile_all
// name: FUN_0074ff10
// address: 0x74ff10
// body: available
// range: 0x74ff10-0x750161 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074ff10(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_18;
  float local_14;
  
  FUN_00745290();
  FUN_00739d40();
  local_18 = FUN_00735980(param_1);
  fVar5 = (float10)FUN_00743880(param_1,*(undefined4 *)(param_1 + 0x150),0xffffffff);
  local_14 = (float)fVar5;
  if (fVar5 <= (float10)0) {
    local_14 = 0.001;
  }
  local_40 = *(undefined4 *)(param_1 + 0x80);
  local_3c = *(undefined4 *)(param_1 + 0x84);
  local_38 = *(undefined4 *)(param_1 + 0x88);
  local_34 = *(undefined4 *)(param_1 + 0x8c);
  if (*(int *)(param_1 + 0xf0) != 0) {
    if (*(char *)(param_1 + 0x148) == '\0') {
      FUN_0074a980(param_1);
      fVar5 = (float10)FUN_00429d90(&local_40);
      if (((float10)5.0 <= fVar5) || (*(byte *)(param_1 + 0x149) < *(byte *)(param_1 + 0x14a))) {
        FUN_00413370(&local_30,&local_40);
        FUN_0041c0c0();
        puVar4 = (undefined4 *)
                 FUN_0074b2b0(local_50,&local_30,*(float *)(local_18 + 0x84) * local_14);
        local_2c = puVar4[1];
        local_30 = *puVar4;
        local_28 = puVar4[2];
        local_24 = puVar4[3];
        FUN_0041c180(&local_30);
        FUN_0041c0c0();
      }
      else {
        *(undefined1 *)(param_1 + 0x148) = 1;
      }
      if (*(byte *)(param_1 + 0x149) < *(byte *)(param_1 + 0x14a)) {
        *(byte *)(param_1 + 0x149) = *(byte *)(param_1 + 0x149) + 1;
      }
    }
    puVar4 = (undefined4 *)FUN_0074b2b0(local_50,param_1 + 0xb0,local_14);
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *(undefined4 *)(param_1 + 0x90) = *puVar4;
    *(undefined4 *)(param_1 + 0x94) = uVar1;
    *(undefined4 *)(param_1 + 0x98) = uVar2;
    *(undefined4 *)(param_1 + 0x9c) = uVar3;
  }
  puVar4 = (undefined4 *)FUN_0041c1a0(local_50,(undefined4 *)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 0x80) = *puVar4;
  *(undefined4 *)(param_1 + 0x84) = puVar4[1];
  *(undefined4 *)(param_1 + 0x88) = puVar4[2];
  uVar1 = puVar4[3];
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xbc);
  FUN_0041c0c0();
  if ((*(byte *)(param_1 + 0x134) & 0x10) == 0) {
    FUN_0074ec70();
    if (*(int *)(param_1 + 0x144) == 2) {
      puVar4 = (undefined4 *)FUN_0074b370(local_50,param_1,local_14);
      local_40 = *puVar4;
      local_3c = puVar4[1];
      local_38 = puVar4[2];
      local_34 = puVar4[3];
      FUN_00519850(&local_40);
    }
  }
  return;
}

