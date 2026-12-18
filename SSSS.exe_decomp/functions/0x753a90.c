// rea decompile_all
// name: FUN_00753a90
// address: 0x753a90
// body: available
// range: 0x753a90-0x753cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00753a90(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  undefined1 local_e0 [64];
  undefined1 local_a0 [16];
  undefined4 local_90 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_1c;
  uint local_18;
  int local_14;
  
  uVar5 = param_1[0x21];
  puVar2 = param_1;
  puVar3 = local_90;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0xc] = param_1[0x20];
  param_1[0xd] = uVar5;
  param_1[0xe] = param_1[0x22];
  param_1[0xf] = param_1[0x23];
  local_1c = param_1 + 0x20;
  FUN_00752700(param_1);
  param_1[0x20] = param_1[0xc];
  param_1[0x21] = param_1[0xd];
  param_1[0x22] = param_1[0xe];
  param_1[0x23] = param_1[0xf];
  puVar2 = local_90;
  puVar3 = param_1;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_14 = FUN_00735980(param_1);
  if (param_1[0x51] == 0) {
    iVar6 = FUN_0074ae90(param_1[0x52],0x34000000);
    if (iVar6 != 0) {
      puVar2 = param_1 + 0x24;
      FUN_004cce20(PTR_DAT_01ed7e14,puVar2);
      FUN_004298a0(&local_30);
      puVar3 = (undefined4 *)FUN_0074c080(local_40,puVar2);
      local_30 = *puVar3;
      local_2c = puVar3[1];
      local_28 = puVar3[2];
      local_24 = puVar3[3];
      FUN_006f7a90(puVar2);
      iVar6 = local_14;
      local_18 = param_1[0x53];
      uVar4 = local_18 & 0x80000001;
      bVar7 = uVar4 == 0;
      fVar1 = (1.0 - (float)(int)local_18 / *(float *)(local_14 + 0x7c)) *
              *(float *)(local_14 + 0x84);
      if ((int)uVar4 < 0) {
        bVar7 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar7) {
        fVar1 = -fVar1;
      }
      uVar5 = FUN_0041c140(local_a0,fVar1);
      puVar2 = (undefined4 *)FUN_0041c1a0(local_50,uVar5);
      param_1[0xc] = *puVar2;
      param_1[0xd] = puVar2[1];
      param_1[0xe] = puVar2[2];
      param_1[0xf] = puVar2[3];
      FUN_0074b990();
      param_1[0x53] = param_1[0x53] + 1;
      if (param_1[0x58] != 0) {
        param_1[0x4d] = param_1[0x4d] | 0x1000000;
      }
      uVar5 = *(undefined4 *)(iVar6 + 0x88);
      param_1[0x51] = 1;
      param_1[0x52] = uVar5;
    }
  }
  else if (param_1[0x51] == 1) {
    iVar6 = FUN_0074ae90(param_1[0x52],0x34000000);
    if (iVar6 != 0) {
      FUN_0074ae60(0,0,0);
      puVar2 = (undefined4 *)FUN_0041c4f0(local_e0,param_1);
      puVar3 = param_1;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      if (*(float *)(local_14 + 0x7c) <= (float)(int)param_1[0x53]) {
        param_1[0x4d] = param_1[0x4d] | 0x20;
      }
      param_1[0x4d] = param_1[0x4d] & 0xfeffffff;
      param_1[0x52] = *(undefined4 *)(local_14 + 0x8c);
      param_1[0x51] = 0;
    }
  }
  fVar8 = (float10)FUN_00503f80();
  param_1[0x52] = (float)((float10)(float)param_1[0x52] - fVar8);
  return;
}

