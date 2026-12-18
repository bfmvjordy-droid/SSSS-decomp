// rea decompile_all
// name: FUN_0079b960
// address: 0x79b960
// body: available
// range: 0x79b960-0x79bc42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0079b960(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *in_ECX;
  float10 fVar3;
  float10 fVar4;
  undefined1 local_d0 [16];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f1913b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00785e80(&local_60,1);
  FUN_00785e80(&local_70,1);
  puVar2 = (undefined4 *)FUN_00413370(&local_90,in_ECX + 0x3c);
  local_c0 = *puVar2;
  local_bc = puVar2[1];
  local_b8 = puVar2[2];
  local_b4 = puVar2[3];
  FUN_0041c0c0();
  FUN_00529c60();
  local_14 = 0;
  puVar2 = (undefined4 *)FUN_0045ef00();
  local_50 = *puVar2;
  local_4c = puVar2[1];
  local_48 = puVar2[2];
  local_44 = puVar2[3];
  puVar2 = (undefined4 *)FUN_00413370(&local_90,&local_50);
  local_a0 = *puVar2;
  local_98 = puVar2[2];
  local_94 = puVar2[3];
  local_9c = 0;
  puVar2 = (undefined4 *)FUN_00413370(&local_90,&local_50);
  local_b0 = *puVar2;
  local_a8 = puVar2[2];
  local_a4 = puVar2[3];
  local_ac = 0;
  FUN_007216c0(&local_a0,0,&local_a0,&local_c0);
  FUN_007216c0(&local_b0,0,&local_b0,&local_c0);
  fVar3 = (float10)FUN_00413400();
  local_24 = (float)fVar3;
  fVar3 = (float10)FUN_00413400();
  bVar1 = fVar3 < (float10)local_24;
  if (bVar1) {
    local_40 = local_70;
    local_3c = local_6c;
    local_38 = local_68;
    local_34 = local_64;
    local_80 = local_60;
    local_7c = local_5c;
    local_78 = local_58;
    local_74 = local_54;
  }
  else {
    local_40 = local_60;
    local_3c = local_5c;
    local_38 = local_58;
    local_34 = local_54;
    local_80 = local_70;
    local_7c = local_6c;
    local_78 = local_68;
    local_74 = local_64;
  }
  puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0x28))(local_d0);
  local_90 = *puVar2;
  local_8c = puVar2[1];
  local_88 = puVar2[2];
  local_84 = puVar2[3];
  puVar2 = (undefined4 *)FUN_00413370(local_d0,&local_50);
  local_40 = *puVar2;
  local_3c = puVar2[1];
  local_38 = puVar2[2];
  local_34 = puVar2[3];
  FUN_0041c0c0();
  fVar3 = (float10)FUN_004239a0(&local_40);
  local_24 = (float)fVar3;
  puVar2 = (undefined4 *)FUN_00413370(local_d0,&local_50);
  local_50 = *puVar2;
  local_4c = puVar2[1];
  local_48 = puVar2[2];
  local_44 = puVar2[3];
  FUN_0041c0c0();
  fVar4 = (float10)FUN_004239a0(&local_50);
  fVar3 = (float10)local_24;
  if (param_1 == 0) {
    if (!bVar1) goto LAB_0079bc17;
  }
  else if (bVar1) {
LAB_0079bc17:
    if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
      ExceptionList = local_1c;
      return 0;
    }
    ExceptionList = local_1c;
    return 1;
  }
  if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
    ExceptionList = local_1c;
    return 1;
  }
  ExceptionList = local_1c;
  return 0;
}

