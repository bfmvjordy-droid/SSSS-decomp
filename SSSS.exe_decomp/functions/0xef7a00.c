// rea decompile_all
// name: FUN_00ef7a00
// address: 0xef7a00
// body: available
// range: 0xef7a00-0xef7bfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ef7a00(int param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined ****ppppuVar4;
  undefined1 *local_160;
  undefined4 local_15c;
  int *local_158;
  undefined4 local_154;
  int local_150 [2];
  undefined4 *local_148;
  undefined4 local_144;
  int local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined **local_100 [2];
  undefined **local_f8;
  undefined **local_f4;
  undefined **local_f0;
  undefined **local_ec;
  undefined4 local_e0;
  undefined1 local_d0 [8];
  byte local_c8;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_84;
  int local_80;
  undefined4 uStack_74;
  undefined ***local_60 [23];
  
  FUN_00bcc340(0x3c23d70a);
  local_84 = DAT_01b057d0;
  local_110 = *param_3;
  local_10c = param_3[1];
  local_ac = 0x7f7fffee;
  local_108 = param_3[2];
  local_104 = param_3[3];
  local_13c = DAT_01b05794;
  local_140 = DAT_01b05790;
  local_130 = DAT_01b057a0;
  local_138 = DAT_01b05798;
  local_134 = DAT_01b0579c;
  local_124 = DAT_01b057ac;
  local_12c = DAT_01b057a4;
  local_128 = DAT_01b057a8;
  local_118 = DAT_01b057b8;
  local_120 = DAT_01b057b0;
  local_11c = DAT_01b057b4;
  local_114 = DAT_01b057bc;
  local_160 = local_d0;
  local_158 = local_150 + 4;
  local_150[0] = param_2;
  local_15c = 0xffffffff;
  local_150[1] = 0xffffffff;
  local_154 = 0;
  local_144 = 0;
  local_80 = 0;
  local_148 = &DAT_01b05790;
  local_b0 = hkpClosestCdPointCollector::vftable;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x78) + 0xb3c +
                     (uint)*(byte *)(*(byte *)(param_2 + 8) + 0x1a0 +
                                    (uint)local_c8 * 0x23 + *(int *)(param_1 + 0x78)) * 0x14);
  puVar3 = *(undefined4 **)(param_1 + 0x70);
  ppppuVar4 = local_60;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppppuVar4 = (undefined ***)*puVar3;
    puVar3 = puVar3 + 1;
    ppppuVar4 = ppppuVar4 + 1;
  }
  local_60[3] = (undefined ***)0x7effffee;
  FUN_00bcf390();
  local_100[0] = hkpNullCollisionFilter::vftable;
  local_f8 = hkpNullCollisionFilter::vftable;
  local_f4 = hkpNullCollisionFilter::vftable;
  local_f0 = hkpNullCollisionFilter::vftable;
  local_60[4] = local_100;
  local_ec = hkpNullCollisionFilter::vftable;
  local_e0 = 1;
  (*pcVar1)(&local_160,local_150,local_60,&local_b0);
  if (local_80 == 0) {
    FUN_00be1cd0();
    return 0;
  }
  FUN_00be1cd0();
  return uStack_74;
}

