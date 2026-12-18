// rea decompile_all
// name: FUN_00ee38b0
// address: 0xee38b0
// body: available
// range: 0xee38b0-0xee3bd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ee38b0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  LPVOID pvVar5;
  float *pfVar6;
  int local_13c;
  int local_138;
  undefined **local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b0;
  undefined1 auStack_ac [12];
  undefined **local_a0;
  undefined4 local_9c;
  undefined ***local_98;
  float local_94;
  uint local_90;
  undefined4 local_78;
  float local_74;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtCollQueryWorldLinearCast";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  local_130 = 0x7f7fffee;
  local_20 = 1.1920929e-07;
  local_134 = hkpFixedBufferCdPointCollector::vftable;
  local_12c = 0.0;
  local_128 = 1.4013e-45;
  local_124 = 0.0;
  local_a0 = hkCpuWorldLinearCastCollector::vftable;
  local_78 = 0;
  local_9c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
  local_98 = &local_134;
  FUN_00c5f3f0(*(int *)(param_2 + 0x18));
  local_18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x70);
  local_138 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    local_13c = 0;
    do {
      local_1c = 0.0;
      pfVar6 = (float *)(*(int *)(param_2 + 0x24) + local_13c);
      local_128 = pfVar6[10];
      local_12c = pfVar6[9];
      local_130 = 0x7f7fffee;
      local_134 = hkpFixedBufferCdPointCollector::vftable;
      local_124 = 0.0;
      local_94 = pfVar6[8];
      iVar2 = *(int *)((int)local_94 + 8);
      local_120 = *pfVar6 - *(float *)(iVar2 + 0x30);
      local_11c = pfVar6[1] - *(float *)(iVar2 + 0x34);
      local_118 = pfVar6[2] - *(float *)(iVar2 + 0x38);
      local_114 = pfVar6[3] - *(float *)(iVar2 + 0x3c);
      local_90 = (uint)*(byte *)(*(int *)pfVar6[8] + 8);
      local_20 = pfVar6[4];
      local_74 = pfVar6[5];
      fVar4 = local_118 * local_118 + local_120 * local_120 + local_11c * local_11c;
      if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
        local_1c = SQRT(fVar4);
      }
      local_b0 = 0;
      local_30 = local_120;
      local_2c = local_11c;
      local_28 = local_118;
      local_24 = local_114;
      (**(code **)(**(int **)pfVar6[8] + 0x14))(((undefined4 *)pfVar6[8])[2],pfVar6[5],&local_100);
      uStack_bc = 0;
      local_118 = fStack_f8 - fStack_108;
      local_114 = fStack_f4 - fStack_104;
      fStack_110 = fStack_f0 - local_100;
      fStack_ec = _DAT_01b056e0 * (fStack_fc - fStack_10c) + fStack_10c;
      fStack_e8 = local_118 * _DAT_01b056e0 + fStack_108;
      fStack_e4 = local_114 * _DAT_01b056e0 + fStack_104;
      fStack_e0 = fStack_110 * _DAT_01b056e0 + local_100;
      fStack_dc = fStack_ec + local_12c;
      fStack_d8 = fStack_e8 + local_128;
      fStack_d4 = fStack_e4 + local_124;
      fStack_d0 = fStack_e0 + local_120;
      fStack_cc = _DAT_01b056e0 * (fStack_fc - fStack_10c);
      fStack_c8 = local_118 * _DAT_01b056e0;
      fStack_c4 = local_114 * _DAT_01b056e0;
      fStack_c0 = fStack_110 * _DAT_01b056e0;
      (**(code **)(**(int **)(param_2 + 0x2c) + 0x78))(&fStack_ec,auStack_ac);
      local_13c = local_13c + 0x30;
      local_138 = local_138 + 1;
      pfVar6[0xb] = local_124;
    } while (local_138 < *(int *)(param_2 + 0x28));
  }
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  FUN_009b0a60(param_2,param_2,0);
  return;
}

