// rea decompile_all
// name: FUN_00e02a70
// address: 0xe02a70
// body: available
// range: 0xe02a70-0xe02f68 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e02a70(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  int iVar6;
  int iStack_184;
  float fStack_17c;
  int *local_178;
  float local_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  undefined1 auStack_14c [12];
  float local_140;
  float local_13c;
  float local_138;
  int *local_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  int *piStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  int *piStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined1 auStack_d4 [48];
  undefined1 auStack_a4 [48];
  undefined1 auStack_74 [4];
  undefined1 local_70 [44];
  undefined1 auStack_44 [64];
  
  iVar6 = *(int *)(in_ECX + 0x18);
  FUN_009dab80(iVar6 + 0xf0,in_ECX + 0x20);
  local_e0 = local_140 - *(float *)(in_ECX + 0x30);
  local_dc = local_13c - *(float *)(in_ECX + 0x34);
  local_d8 = local_138 - *(float *)(in_ECX + 0x38);
  iVar3 = FUN_00c586f0();
  if (iVar3 == 0) {
    local_178 = (int *)(iVar6 + 0xe0);
  }
  else {
    local_178 = (int *)FUN_00c586f0();
  }
  local_174 = (float)local_178[0x33];
  local_100 = local_140 - *(float *)(iVar6 + 0x140);
  local_fc = local_13c - *(float *)(iVar6 + 0x144);
  local_f8 = local_138 - *(float *)(iVar6 + 0x148);
  local_f4 = (float)local_134 - *(float *)(iVar6 + 0x14c);
  FUN_009cac50(&local_100);
  (**(code **)(*local_178 + 0x34))(local_70);
  fStack_130 = 0.0;
  fStack_12c = 0.0;
  fStack_128 = 0.0;
  fStack_124 = 0.0;
  fStack_11c = 0.0;
  fStack_118 = 0.0;
  fStack_114 = 0.0;
  fStack_110 = 0.0;
  fStack_108 = 0.0;
  local_134 = local_178;
  piStack_120 = local_178;
  piStack_10c = local_178;
  FUN_009cc2f0(auStack_d4,auStack_74);
  FUN_009cc2f0(auStack_a4,auStack_d4);
  FUN_009cad10(auStack_44);
  FUN_009cb750(&fStack_e8,&local_134);
  if (fStack_e8 == 0.0) {
    fStack_168 = *(float *)(in_ECX + 0x4c);
    local_174 = *(float *)(iVar6 + 0x1b0) * fStack_168;
    fStack_170 = *(float *)(iVar6 + 0x1b4) * fStack_168;
    fStack_16c = *(float *)(iVar6 + 0x1b8) * fStack_168;
    fStack_168 = fStack_168 * *(float *)(iVar6 + 0x1bc);
    FUN_00c56270();
    (**(code **)(*(int *)(iVar6 + 0xe0) + 0x4c))(&local_174);
    fStack_168 = *(float *)(iVar6 + 0x1c0) * fStack_17c;
    fStack_164 = *(float *)(iVar6 + 0x1c4) * fStack_17c;
    fStack_160 = *(float *)(iVar6 + 0x1c8) * fStack_17c;
    fStack_15c = fStack_17c * *(float *)(iVar6 + 0x1cc);
    FUN_00c56270();
    (**(code **)(*(int *)(iVar6 + 0xe0) + 0x50))(&fStack_168);
    FUN_0063c630(auStack_14c,&piStack_10c);
    fVar5 = *(float *)(in_ECX + 0x44) * *(float *)(param_1 + 0xc);
    fVar1 = *(float *)(in_ECX + 0x40);
    fVar4 = (float)piStack_10c * fVar1 + fStack_ec * fVar5;
    fVar2 = fStack_108 * fVar1 + fStack_e8 * fVar5;
    fVar1 = fVar1 * fStack_104 + fStack_e4 * fVar5;
    fStack_15c = -(fStack_11c * fVar1 + fStack_12c * fVar2 + fVar4 * local_13c);
    fStack_158 = -(fStack_118 * fVar1 + fStack_128 * fVar2 + local_138 * fVar4);
    fStack_154 = -(fStack_114 * fVar1 + fStack_124 * fVar2 + (float)local_134 * fVar4);
    fStack_150 = -(fStack_110 * fVar1 + (float)piStack_120 * fVar2 + fStack_130 * fVar4);
    fVar5 = fStack_154 * fStack_154 + fStack_158 * fStack_158 + fStack_15c * fStack_15c;
    fVar1 = *(float *)(iStack_184 + 0xcc);
    if (fVar1 == 0.0) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                     0x7f000000U - (int)fVar1);
      fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
      fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
      fVar4 = fVar4 * (2.0 - fVar4 * fVar1);
    }
    fVar4 = *(float *)(in_ECX + 0x48) * *(float *)(param_1 + 8) * fVar4;
    if (fVar4 * fVar4 < fVar5) {
      if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
        fVar1 = fVar5 * 0.5;
        fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
        fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
        fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
        fVar1 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar1;
      }
      else {
        fVar1 = 0.0;
      }
      fVar1 = fVar1 * fVar4;
      fStack_15c = fVar1 * fStack_15c;
      fStack_158 = fStack_158 * fVar1;
      fStack_154 = fStack_154 * fVar1;
      fStack_150 = fVar1 * fStack_150;
    }
    FUN_00c56270();
    (**(code **)(*(int *)(iVar6 + 0xe0) + 0x60))(&fStack_15c,auStack_14c);
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x58)) {
      do {
        (**(code **)(*(int *)(in_ECX + 0x54) + iVar6 * 4))();
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(in_ECX + 0x58));
    }
  }
  return;
}

