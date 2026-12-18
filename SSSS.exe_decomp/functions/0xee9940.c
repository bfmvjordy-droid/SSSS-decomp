// rea decompile_all
// name: FUN_00ee9940
// address: 0xee9940
// body: available
// range: 0xee9940-0xeea53e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee9940(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int aiStack_120 [4];
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int aiStack_e0 [4];
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_98;
  int iStack_94;
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [76];
  
  while ((iVar1 = (**(code **)(*param_1 + 0x10))(), iVar1 == 0xd ||
         (iVar1 = (**(code **)(*param_1 + 0x10))(), iVar1 == 0xc))) {
    param_1 = (int *)(**(code **)(*param_1 + 0x6c))();
  }
  if (param_3 == 0) {
    FUN_0060c600(param_2);
    param_2 = &DAT_01b05790;
  }
  else {
    FUN_0060c600(&DAT_01b05790);
  }
  FUN_0060c600(param_2);
  uVar2 = (**(code **)(*param_1 + 0x10))();
  switch(uVar2) {
  case 0:
    FUN_009dab80(auStack_50,param_1 + 8);
    FUN_009dab80(auStack_90,param_1 + 0xc);
    FUN_00c30f60(param_1 + 8,param_1 + 0xc);
    return;
  case 1:
    piVar3 = param_1 + 8;
    piVar4 = aiStack_e0;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    piVar3 = param_1 + 0x18;
    piVar4 = aiStack_120;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    iStack_180 = aiStack_e0[0];
    iStack_178 = aiStack_e0[2];
    iStack_174 = aiStack_e0[3];
    iStack_17c = aiStack_e0[1];
    uStack_15c = aiStack_120[1];
    uStack_158 = aiStack_120[2];
    iStack_160 = aiStack_120[0];
    uStack_154 = aiStack_120[3];
    FUN_009dab80(auStack_50,&iStack_b0);
    FUN_009dab80(auStack_90,&iStack_f0);
    FUN_009daaf0(auStack_50,&iStack_180);
    FUN_009daaf0(auStack_90,&iStack_160);
    FUN_00c31eb0(&iStack_b0,&iStack_f0,&iStack_180,&iStack_160);
    return;
  case 2:
    piVar3 = param_1 + 8;
    piVar4 = aiStack_e0;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    piVar3 = param_1 + 0x18;
    piVar4 = aiStack_120;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    iStack_16c = aiStack_e0[1];
    iStack_168 = aiStack_e0[2];
    iStack_170 = aiStack_e0[0];
    iStack_150 = aiStack_120[0];
    iStack_14c = aiStack_120[1];
    iStack_164 = aiStack_e0[3];
    iStack_144 = aiStack_120[3];
    iStack_160 = iStack_d0;
    iStack_148 = aiStack_120[2];
    uStack_158 = uStack_c8;
    uStack_154 = uStack_c4;
    uStack_15c = uStack_cc;
    iStack_17c = uStack_10c;
    iStack_178 = uStack_108;
    iStack_180 = iStack_110;
    iStack_174 = uStack_104;
    FUN_009dab80(auStack_50,&iStack_b0);
    FUN_009dab80(auStack_90,&iStack_f0);
    FUN_009daaf0(auStack_50,&iStack_170);
    FUN_009daaf0(auStack_90,&iStack_150);
    FUN_009daaf0(auStack_50,&iStack_160);
    FUN_009daaf0(auStack_90,&iStack_180);
    FUN_00c32c30(&iStack_b0,&iStack_f0,&iStack_170,&iStack_150,&iStack_160,&iStack_180);
    return;
  case 6:
    piVar3 = param_1 + 8;
    piVar4 = aiStack_e0;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    iStack_160 = aiStack_e0[0];
    uStack_154 = aiStack_e0[3];
    piVar3 = param_1 + 0x18;
    piVar4 = aiStack_120;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    uStack_15c = aiStack_e0[1];
    iStack_150 = iStack_d0;
    uStack_158 = aiStack_e0[2];
    iStack_148 = uStack_c8;
    iStack_144 = uStack_c4;
    iStack_14c = uStack_cc;
    iStack_12c = uStack_ac;
    iStack_128 = uStack_a8;
    iStack_130 = iStack_b0;
    iStack_180 = aiStack_120[0];
    iStack_17c = aiStack_120[1];
    iStack_124 = uStack_a4;
    iStack_174 = aiStack_120[3];
    iStack_170 = iStack_110;
    iStack_178 = aiStack_120[2];
    iStack_168 = uStack_108;
    iStack_164 = uStack_104;
    iStack_16c = uStack_10c;
    iStack_13c = uStack_ec;
    iStack_138 = uStack_e8;
    iStack_140 = iStack_f0;
    iStack_134 = uStack_e4;
    FUN_009dab80(auStack_50,&iStack_130);
    FUN_009dab80(auStack_90,&iStack_140);
    FUN_009daaf0(auStack_50,&iStack_160);
    FUN_009daaf0(auStack_90,&iStack_180);
    FUN_009daaf0(auStack_50,&iStack_150);
    FUN_009daaf0(auStack_90,&iStack_170);
    FUN_00c38700(&iStack_130,&iStack_140,&iStack_160,&iStack_180,&iStack_150,&iStack_170);
    return;
  case 7:
    piVar3 = param_1 + 8;
    piVar4 = aiStack_120;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    iStack_160 = iStack_f0;
    uStack_154 = uStack_e4;
    piVar3 = param_1 + 0x18;
    piVar4 = aiStack_e0;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    uStack_15c = uStack_ec;
    iStack_140 = aiStack_120[0];
    uStack_158 = uStack_e8;
    iStack_138 = aiStack_120[2];
    iStack_134 = aiStack_120[3];
    iStack_13c = aiStack_120[1];
    iStack_14c = uStack_10c;
    iStack_148 = uStack_108;
    iStack_150 = iStack_110;
    iStack_180 = iStack_b0;
    iStack_17c = uStack_ac;
    iStack_144 = uStack_104;
    iStack_174 = uStack_a4;
    iStack_130 = aiStack_e0[0];
    iStack_178 = uStack_a8;
    iStack_128 = aiStack_e0[2];
    iStack_124 = aiStack_e0[3];
    iStack_12c = aiStack_e0[1];
    iStack_16c = uStack_cc;
    iStack_168 = uStack_c8;
    iStack_170 = iStack_d0;
    iStack_164 = uStack_c4;
    FUN_009dab80(auStack_50,&iStack_160);
    FUN_009dab80(auStack_90,&iStack_180);
    FUN_009daaf0(auStack_50,&iStack_150);
    FUN_009daaf0(auStack_90,&iStack_170);
    FUN_009daaf0(auStack_50,&iStack_140);
    FUN_009daaf0(auStack_90,&iStack_130);
    FUN_00c33f00(&iStack_160,&iStack_180,&iStack_150,&iStack_170,&iStack_140,&iStack_130);
    return;
  case 8:
    iStack_140 = param_1[8];
    iStack_94 = param_1[0x18];
    iStack_138 = param_1[10];
    iStack_13c = param_1[9];
    iStack_98 = param_1[0x19];
    iStack_134 = param_1[0xb];
    iStack_130 = param_1[0xc];
    iStack_12c = param_1[0xd];
    iStack_128 = param_1[0xe];
    iStack_124 = param_1[0xf];
    FUN_009dab80(auStack_50,&iStack_140);
    FUN_009dab80(auStack_90,&iStack_130);
    FUN_0061e150(&iStack_140,&iStack_130,iStack_94,iStack_98);
    return;
  case 9:
    iStack_134 = param_1[0x1b];
    piVar3 = param_1 + 8;
    piVar4 = aiStack_120;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    iStack_160 = iStack_f0;
    piVar3 = param_1 + 0x18;
    piVar4 = aiStack_e0;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    uStack_15c = uStack_ec;
    uStack_154 = uStack_e4;
    uStack_158 = uStack_e8;
    iStack_17c = uStack_ac;
    iStack_180 = iStack_b0;
    iStack_174 = uStack_a4;
    iStack_13c = param_1[0x19];
    iStack_178 = uStack_a8;
    iStack_140 = param_1[0x18];
    iStack_150 = param_1[0x3c];
    iStack_138 = param_1[0x1a];
    iStack_148 = param_1[0x3e];
    iStack_144 = param_1[0x3f];
    iStack_14c = param_1[0x3d];
    iStack_16c = param_1[0x49];
    iStack_168 = param_1[0x4a];
    iStack_170 = param_1[0x48];
    iStack_164 = param_1[0x4b];
    FUN_009dab80(auStack_50,&iStack_160);
    FUN_009dab80(auStack_90,&iStack_180);
    iStack_12c = param_1[0x4d];
    iStack_130 = param_1[0x4c];
    iStack_128 = param_1[0x4e];
    iStack_124 = param_1[0x4f];
    FUN_009daaf0(auStack_90,&iStack_140);
    FUN_009daaf0(auStack_50,&iStack_150);
    FUN_009daaf0(auStack_90,&iStack_170);
    FUN_009daaf0(auStack_90,&iStack_130);
    FUN_00c35860(&iStack_160,&iStack_180,&iStack_150,&iStack_170,&iStack_140,&iStack_130);
    break;
  case 0xe:
    iStack_178 = param_1[0x16];
    iStack_180 = param_1[0x14];
    iStack_17c = param_1[0x15];
    iStack_14c = param_1[0x25];
    iStack_174 = param_1[0x17];
    iStack_150 = param_1[0x24];
    iStack_148 = param_1[0x26];
    iStack_144 = param_1[0x27];
    param_1 = param_1 + (*(byte *)((int)param_1 + 0xa2) + 6) * 4;
    iStack_170 = *param_1;
    iStack_16c = param_1[1];
    iStack_168 = param_1[2];
    iStack_164 = param_1[3];
    FUN_009dab80(auStack_50,&iStack_180);
    FUN_009dab80(auStack_90,&iStack_150);
    FUN_009daaf0(auStack_90,&iStack_170);
    FUN_00c39250(&iStack_180,&iStack_150,&iStack_170);
    return;
  case 0x17:
    FUN_009ae8f0(auStack_50,param_1 + 8);
    FUN_009ae8f0(auStack_90,param_1 + 0x18);
    FUN_00c3af60(aiStack_e0,aiStack_120);
    return;
  case 0x18:
    FUN_009ae8f0(auStack_50,param_1 + 8);
    FUN_009ae8f0(auStack_90,param_1 + 0x18);
    FUN_00c3b560(aiStack_e0,aiStack_120);
    return;
  case 0x1b:
    piVar3 = param_1 + 0xc;
    piVar4 = aiStack_120;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    iStack_160 = iStack_f0;
    uStack_154 = uStack_e4;
    piVar3 = param_1 + 0x1c;
    piVar4 = aiStack_e0;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    uStack_15c = uStack_ec;
    iStack_150 = aiStack_120[0];
    uStack_158 = uStack_e8;
    iStack_148 = aiStack_120[2];
    iStack_144 = aiStack_120[3];
    iStack_14c = aiStack_120[1];
    iStack_13c = uStack_10c;
    iStack_138 = uStack_108;
    iStack_140 = iStack_110;
    iStack_180 = iStack_b0;
    iStack_17c = uStack_ac;
    iStack_134 = uStack_104;
    iStack_174 = uStack_a4;
    iStack_170 = aiStack_e0[0];
    iStack_178 = uStack_a8;
    iStack_168 = aiStack_e0[2];
    iStack_164 = aiStack_e0[3];
    iStack_16c = aiStack_e0[1];
    iStack_12c = uStack_cc;
    iStack_128 = uStack_c8;
    iStack_130 = iStack_d0;
    iStack_124 = uStack_c4;
    FUN_009dab80(auStack_50,&iStack_160);
    FUN_009dab80(auStack_90,&iStack_180);
    FUN_009daaf0(auStack_50,&iStack_140);
    FUN_009daaf0(auStack_90,&iStack_130);
    FUN_009daaf0(auStack_50,&iStack_150);
    FUN_009daaf0(auStack_90,&iStack_170);
    FUN_00c3e0e0(&iStack_160,&iStack_180,&iStack_150,&iStack_170,&iStack_140,&iStack_130);
    (**(code **)(*param_1 + 0x58))();
    return;
  }
  return;
}

