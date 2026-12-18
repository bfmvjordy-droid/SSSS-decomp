// rea decompile_all
// name: FUN_00748cb0
// address: 0x748cb0
// body: available
// range: 0x748cb0-0x748e52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00748cb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined4 local_90 [6];
  undefined4 local_78;
  undefined4 local_68;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_006a9bf0();
  puVar5 = (undefined4 *)FUN_006022f0();
  sVar2 = *(short *)(param_1 + 0x1ee);
  fVar1 = *(float *)(param_1 + 0x1b4);
  puVar8 = local_90;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  local_18 = *(float *)(param_1 + 0x1b8);
  local_1c = *(float *)(param_1 + 0x1bc);
  local_28 = *(float *)(param_1 + 0x1e0);
  local_20 = *(float *)(param_1 + 0x1b0) * 11.0 * 0.5;
  if (sVar2 == 3) {
    local_18 = *(float *)(param_1 + 600);
  }
  local_14 = fVar1 + fVar1;
  puVar5 = (undefined4 *)FUN_00413370(local_50,param_3);
  local_40 = *puVar5;
  local_3c = puVar5[1];
  local_38 = puVar5[2];
  local_34 = puVar5[3];
  fVar9 = (float10)FUN_00413450();
  local_24 = (float)fVar9;
  FUN_004134e0(local_90[2],local_78,local_68,0);
  if (local_14 == 0.0) {
    local_14 = 0.001;
  }
  if (local_1c == 0.0) {
    fVar1 = 0.001;
  }
  else {
    fVar1 = local_1c;
  }
  if (local_24 < local_20) {
    fVar4 = local_20 * 0.5;
    if ((NAN(fVar4) || NAN(local_24)) || fVar4 < local_24 == (fVar4 == local_24)) {
      fVar4 = 1.0;
    }
    else {
      fVar4 = local_20 / (local_24 + 0.1);
    }
  }
  else {
    fVar4 = 0.0;
  }
  fVar3 = local_28 / local_14;
  local_14 = fVar4;
  FUN_00423760(&local_28,&local_24,fVar3 - local_24 / fVar1);
  uVar6 = FUN_0045f0f0(local_50,(local_14 + local_14) * local_18 * local_28 * local_24,&local_40);
  FUN_0041c180(uVar6);
  return;
}

