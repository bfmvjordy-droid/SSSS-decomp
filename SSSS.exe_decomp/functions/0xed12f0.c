// rea decompile_all
// name: FUN_00ed12f0
// address: 0xed12f0
// body: available
// range: 0xed12f0-0xed1760 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00ed158b) */

void FUN_00ed12f0(int param_1,float param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_168 [3];
  float local_15c [3];
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  undefined1 local_13c [12];
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_50;
  
  local_15c[0] = param_2;
  if (param_2 <= 0.0) {
    local_15c[0] = DAT_01b055f0;
  }
  FUN_00ed1070(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x10,&local_150,
               &local_130);
  local_120 = 0;
  local_11c = 0;
  local_110 = 0.0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_104 = 0.0;
  local_100 = 0.0;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0.0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0.0;
  local_d4 = 0;
  FUN_00ecf9c0(local_13c,&local_130,local_15c[0],&local_120);
  local_130 = -local_150;
  local_12c = -local_14c;
  local_10c = local_14c;
  local_110 = local_150;
  local_128 = -local_148;
  local_104 = local_144;
  local_124 = -local_144;
  local_108 = local_148;
  FUN_00ed0ba0(param_1,&local_130);
  local_168[0] = local_50;
  if (!(NAN(local_50) || local_50 < 0.0 == (local_50 == 0.0))) {
    FUN_00e11450(&local_120);
    return;
  }
  pfVar1 = param_3 + 8;
  local_168[0] = local_15c[0] / local_50;
  pfVar2 = param_3 + 4;
  *param_3 = local_50;
  param_3[1] = local_15c[0];
  FUN_00ecf370(local_15c,local_168,pfVar2,pfVar1);
  *pfVar2 = *pfVar2 + local_150;
  param_3[5] = param_3[5] + local_14c;
  param_3[6] = local_148 + param_3[6];
  param_3[7] = local_144 + param_3[7];
  fVar3 = *pfVar1;
  fVar4 = param_3[0xd];
  fVar5 = param_3[0x12];
  bVar6 = local_100 * 0.1 <= fVar3;
  bVar7 = local_ec * 0.1 <= fVar4;
  bVar8 = local_d8 * 0.1 <= fVar5;
  if (!bVar6) {
    fVar3 = local_100 * 0.1;
  }
  if (!bVar7) {
    fVar4 = local_ec * 0.1;
  }
  if (!bVar8) {
    fVar5 = local_d8 * 0.1;
  }
  if (bVar6) {
    local_150 = *pfVar2;
  }
  *pfVar2 = local_150;
  if (bVar7) {
    local_14c = param_3[5];
  }
  param_3[5] = local_14c;
  if (bVar8) {
    local_148 = param_3[6];
  }
  param_3[6] = local_148;
  param_3[7] = param_3[7];
  *pfVar1 = fVar3;
  param_3[0xd] = fVar4;
  param_3[0x12] = fVar5;
  fVar3 = param_3[9];
  if (param_3[9] < 0.0) {
    fVar3 = 0.0;
  }
  fVar4 = param_3[10];
  if (param_3[10] < 0.0) {
    fVar4 = 0.0;
  }
  fVar5 = param_3[0xc];
  if (param_3[0xc] < 0.0) {
    fVar5 = 0.0;
  }
  fVar9 = param_3[0xe];
  if (param_3[0xe] < 0.0) {
    fVar9 = 0.0;
  }
  fVar10 = param_3[0x10];
  if (param_3[0x10] < 0.0) {
    fVar10 = 0.0;
  }
  fVar11 = param_3[0x11];
  if (param_3[0x11] < 0.0) {
    fVar11 = 0.0;
  }
  if (!bVar6) {
    param_3[0xc] = fVar3;
    param_3[9] = fVar3;
    param_3[0x10] = fVar4;
    param_3[10] = fVar4;
  }
  if (!bVar7) {
    param_3[9] = fVar5;
    param_3[0xc] = fVar5;
    param_3[0x11] = fVar9;
    param_3[0xe] = fVar9;
  }
  if (!bVar8) {
    param_3[10] = fVar10;
    param_3[0x10] = fVar10;
    param_3[0xe] = fVar11;
    param_3[0x11] = fVar11;
  }
  return;
}

