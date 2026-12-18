// rea decompile_all
// name: FUN_00bf8e10
// address: 0xbf8e10
// body: available
// range: 0xbf8e10-0xbf8ff5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bf8e10(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  undefined4 local_ac;
  undefined **local_a8;
  char local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  int *local_6c;
  undefined **local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  int local_30;
  
  pvVar2 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar3 = "LtCvxList";
    puVar3[3] = "StcheckHull";
    uVar1 = rdtsc();
    puVar3[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar3 + 4;
  }
  local_a8 = hkpFlagCdBodyPairCollector::vftable;
  local_a4 = '\0';
  FUN_00c19aa0(param_1,param_2,param_3,&local_a8);
  if (local_a4 == '\0') {
    local_34 = DAT_01b057d0;
    local_5c = 0x7f7fffee;
    local_60 = hkpClosestCdPointCollector::vftable;
    local_30 = 0;
    FUN_00c19e90(param_1,param_2,param_3,&local_60);
    if (local_30 == 0) goto LAB_00bf8fbf;
    if (*(float *)(*param_2 + 0x18) < local_34) {
      local_a0 = local_50;
      local_94 = local_44;
      local_9c = local_4c;
      local_98 = local_48;
      local_8c = local_3c;
      local_7c = local_3c;
      local_88 = local_38;
      local_78 = local_38;
      local_90 = local_40;
      local_80 = local_40;
      local_6c = param_2;
      local_70 = param_1;
      local_84 = local_34;
      local_74 = local_34;
      (**(code **)(*param_4 + 4))(&local_a0);
      goto LAB_00bf8fbf;
    }
    pvVar2 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar2 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
      *puVar3 = "Stchildren";
      uVar1 = rdtsc();
      local_ac = (undefined4)uVar1;
      goto LAB_00bf8fa0;
    }
  }
  else {
    pvVar2 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar2 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
      *puVar3 = "Stchildren";
      uVar1 = rdtsc();
      local_ac = (undefined4)uVar1;
LAB_00bf8fa0:
      puVar3[1] = local_ac;
      *(undefined4 **)((int)pvVar2 + 4) = puVar3 + 3;
    }
  }
  FUN_00bf9f50(param_1,param_2,param_3,param_4);
LAB_00bf8fbf:
  pvVar2 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar3 = &DAT_019d89b0;
    uVar1 = rdtsc();
    puVar3[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar3 + 3;
  }
  return;
}

