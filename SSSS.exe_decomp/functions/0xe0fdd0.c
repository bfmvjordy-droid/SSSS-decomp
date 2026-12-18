// rea decompile_all
// name: FUN_00e0fdd0
// address: 0xe0fdd0
// body: available
// range: 0xe0fdd0-0xe10278 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0fdd0(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  undefined4 local_194;
  float local_184;
  undefined4 *local_180;
  uint local_17c;
  uint local_178;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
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
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_50 [48];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*param_1 != 0.0) {
    local_1a0 = (float)in_EAX[8];
    local_19c = (float)in_EAX[9];
    local_198 = (float)in_EAX[10];
    local_194 = in_EAX[0xb];
    fVar1 = ABS(local_1a0 - DAT_01b055f0);
    fVar2 = ABS(local_198 - DAT_01b055f8);
    if (DAT_01b057f0 < ABS(local_19c - DAT_01b055f4)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 2;
    }
    if ((NAN(fVar2) || NAN(DAT_01b057f0)) || fVar2 < DAT_01b057f0 == (fVar2 == DAT_01b057f0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 4;
    }
    if ((byte)(bVar4 | bVar5 |
              ((!NAN(fVar1) && !NAN(DAT_01b057f0)) &&
              fVar1 < DAT_01b057f0 != (fVar1 == DAT_01b057f0))) != 7) {
      FUN_00e0f5a0(&local_1a0,param_1);
    }
    local_184 = *param_1 / param_1[1];
    local_1a4 = local_184 * param_1[1];
    FUN_009cb140(&local_184);
    local_180 = &local_170;
    param_1[1] = local_1a4;
    local_170 = 0;
    local_120 = DAT_01b05790;
    local_16c = 0;
    local_160 = 0;
    local_15c = 0;
    local_158 = 0;
    local_114 = DAT_01b0579c;
    local_154 = 0;
    local_150 = 0;
    local_11c = DAT_01b05794;
    local_14c = 0;
    local_148 = 0;
    local_118 = DAT_01b05798;
    local_144 = 0;
    local_140 = 0;
    local_108 = DAT_01b057a8;
    local_13c = 0;
    local_138 = 0;
    local_110 = DAT_01b057a0;
    local_134 = 0;
    local_130 = 0;
    local_10c = DAT_01b057a4;
    local_12c = 0;
    local_128 = 0;
    local_fc = DAT_01b057b4;
    local_124 = 0;
    local_f0 = 0;
    local_104 = DAT_01b057ac;
    local_ec = 0;
    local_100 = DAT_01b057b0;
    local_e8 = 0;
    local_e4 = 0;
    local_178 = 0x80000002;
    local_f8 = DAT_01b057b8;
    local_f4 = DAT_01b057bc;
    local_17c = 1;
    FUN_00e11450(param_2);
    local_120 = DAT_01b05790;
    local_11c = DAT_01b05794;
    local_118 = DAT_01b05798;
    local_114 = DAT_01b0579c;
    local_110 = DAT_01b057a0;
    local_10c = DAT_01b057a4;
    local_108 = DAT_01b057a8;
    local_f0 = 0;
    local_100 = DAT_01b057b0;
    local_ec = 0;
    local_e8 = 0;
    local_fc = DAT_01b057b4;
    local_e4 = 0;
    local_f4 = DAT_01b057bc;
    local_104 = DAT_01b057ac;
    local_f8 = DAT_01b057b8;
    if (local_17c == (local_178 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_180,0x90);
    }
    puVar3 = local_180 + local_17c * 0x24;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
      puVar3[0x14] = DAT_01b05790;
      puVar3[0x15] = DAT_01b05794;
      puVar3[0x16] = DAT_01b05798;
      puVar3[0x17] = DAT_01b0579c;
      puVar3[0x18] = DAT_01b057a0;
      puVar3[0x19] = DAT_01b057a4;
      puVar3[0x1a] = DAT_01b057a8;
      puVar3[0x1b] = DAT_01b057ac;
      puVar3[0x1c] = DAT_01b057b0;
      puVar3[0x1d] = DAT_01b057b4;
      puVar3[0x1e] = DAT_01b057b8;
      puVar3[0x1f] = DAT_01b057bc;
      puVar3[0x20] = 0;
      puVar3[0x21] = 0;
      puVar3[0x22] = 0;
      puVar3[0x23] = 0;
    }
    local_17c = local_17c + 1;
    FUN_00e11450(param_1);
    local_20 = *in_EAX;
    local_1c = in_EAX[1];
    local_18 = in_EAX[2];
    local_14 = in_EAX[3];
    FUN_009b6fd0(in_EAX + 4);
    FUN_0060c600(local_50);
    FUN_00ecfa50(&local_1a4,&local_180,param_2);
    local_17c = 0;
    if (-1 < (int)local_178) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))
                (local_180,((local_178 & 0x3fffffff) + local_178 * 8) * 0x10);
    }
  }
  return;
}

