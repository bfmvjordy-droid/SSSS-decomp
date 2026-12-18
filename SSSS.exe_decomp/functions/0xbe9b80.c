// rea decompile_all
// name: FUN_00be9b80
// address: 0xbe9b80
// body: available
// range: 0xbe9b80-0xbea1cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be9b80(float *param_1,undefined4 *param_2,int param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *in_ECX;
  float *pfVar5;
  float10 fVar6;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  undefined4 uStack_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_40;
  
  uStack_114 = param_4;
  fStack_118 = (float)param_3;
  fStack_11c = 1.7504572e-38;
  fVar6 = (float10)(**(code **)(*in_ECX + 0x54))();
  fStack_78 = (float)fVar6;
  fStack_11c = param_4;
  fVar6 = (float10)(**(code **)(*in_ECX + 0x54))(param_3 + 1);
  fStack_78 = (float)fVar6;
  fVar6 = (float10)(**(code **)(*in_ECX + 0x54))(param_3 + 1,(int)param_4 + 1);
  fStack_84 = (float)fVar6;
  fVar6 = (float10)(**(code **)(*in_ECX + 0x54))(param_3,(int)param_4 + 1);
  fStack_ec = (float)fVar6;
  fStack_94 = (float)param_7[1];
  fStack_11c = fStack_88;
  if (fStack_90 <= fStack_88) {
    fStack_11c = fStack_90;
  }
  fVar1 = fStack_ec;
  if (fStack_8c <= fStack_ec) {
    fVar1 = fStack_8c;
  }
  fVar2 = fStack_88;
  if (fStack_88 < fStack_90) {
    fVar2 = fStack_90;
  }
  fVar3 = fStack_ec;
  if (fStack_ec < fStack_8c) {
    fVar3 = fStack_8c;
  }
  if (fStack_11c <= fVar1) {
    fVar1 = fStack_11c;
  }
  if (fVar3 < fVar2) {
    fVar3 = fVar2;
  }
  param_2[1] = fVar1;
  param_2[5] = fVar3;
  fStack_a0 = 0.0;
  uStack_114 = 4.2039e-45;
  pfVar5 = param_1;
  fStack_118 = fStack_94;
  do {
    fStack_9c = (*(float *)(((int)param_2 - (int)param_1) + (int)pfVar5) - *pfVar5) * pfVar5[8];
    fStack_98 = (*(float *)(((int)param_2 - (int)param_1) + 0x10 + (int)pfVar5) - *pfVar5) *
                pfVar5[8];
    if (fStack_9c <= fStack_98) {
      fVar1 = fStack_9c;
      if (fStack_9c < fStack_a0) {
        fVar1 = fStack_a0;
      }
      fVar2 = fStack_98;
      if (fStack_118 <= fStack_98) {
        fVar2 = fStack_118;
      }
      fStack_11c = fVar2;
      fStack_a0 = fVar1;
    }
    else {
      fVar1 = fStack_98;
      if (fStack_98 < fStack_a0) {
        fVar1 = fStack_a0;
      }
      fVar2 = fStack_9c;
      if (fStack_118 <= fStack_9c) {
        fVar2 = fStack_118;
      }
      fStack_a4 = fVar2;
      fStack_a0 = fVar1;
    }
    pfVar5 = pfVar5 + 1;
    uStack_114 = (float)((int)uStack_114 + -1);
    fStack_118 = fVar2;
  } while (uStack_114 != 0.0);
  if (fStack_a0 <= fVar2) {
    uStack_e0 = *param_2;
    uStack_d8 = param_2[2];
    fStack_dc = fStack_90;
    uStack_d4 = param_2[3];
    uStack_b8 = param_2[2];
    uStack_d0 = param_2[4];
    fStack_bc = fStack_88;
    uStack_b4 = param_2[3];
    uStack_c0 = param_2[4];
    uStack_c8 = param_2[6];
    uStack_f0 = *param_2;
    fStack_cc = fStack_8c;
    uStack_c4 = param_2[7];
    uStack_e4 = param_2[3];
    uStack_e8 = param_2[6];
    iStack_6c = -1;
    uStack_60 = 0xffffffff;
    fStack_70 = 1.0;
    uStack_40 = 0;
    uStack_114 = fStack_94;
    fStack_84 = fStack_ec;
    piVar4 = (int *)FUN_00ebfd20(&fStack_11c,param_1,&uStack_f0,&uStack_e0,
                                 (int)register0x00000010 + -0x110,0,&uStack_114,&fStack_80);
    if (*piVar4 != 0) {
      fStack_80 = (float)in_ECX[0x14] * fStack_80;
      fStack_7c = (float)in_ECX[0x15] * fStack_7c;
      fStack_78 = (float)in_ECX[0x16] * fStack_78;
      fVar1 = fStack_78 * fStack_78 + fStack_7c * fStack_7c + fStack_80 * fStack_80;
      fVar2 = fVar1 * 0.5;
      fStack_11c = (float)((int)fVar1 + 0x7f800000 >> 0x1f & 0x5f375a86U - ((int)fVar1 >> 1));
      iStack_6c = ((int)param_4 * 0x8000 + param_3) * 2;
      fVar1 = fStack_11c * 1.5 - fStack_11c * fVar2 * fStack_11c * fStack_11c;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
      fStack_80 = fVar1 * fStack_80;
      fStack_7c = fStack_7c * fVar1;
      fStack_78 = fStack_78 * fVar1;
      fStack_74 = fVar1 * (float)in_ECX[0x17] * fStack_74;
      fStack_70 = uStack_114;
      (**(code **)*param_7)(param_6,&fStack_80);
    }
    uStack_114 = fStack_94;
    piVar4 = (int *)FUN_00ebfd20(&fStack_11c,param_1,&uStack_c0,&uStack_d0,
                                 (int)register0x00000010 + -0x110,0,&uStack_114,&fStack_80);
    if (*piVar4 != 0) {
      fStack_80 = (float)in_ECX[0x14] * fStack_80;
      fStack_7c = (float)in_ECX[0x15] * fStack_7c;
      fStack_78 = (float)in_ECX[0x16] * fStack_78;
      fVar1 = fStack_78 * fStack_78 + fStack_7c * fStack_7c + fStack_80 * fStack_80;
      fVar2 = fVar1 * 0.5;
      fStack_11c = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
      iStack_6c = ((int)param_4 * 0x8000 + param_3) * 2 + 1;
      fVar1 = fStack_11c * 1.5 - fStack_11c * fVar2 * fStack_11c * fStack_11c;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
      fStack_80 = fVar1 * fStack_80;
      fStack_7c = fStack_7c * fVar1;
      fStack_78 = fStack_78 * fVar1;
      fStack_74 = fVar1 * (float)in_ECX[0x17] * fStack_74;
      fStack_70 = uStack_114;
      (**(code **)*param_7)(param_6,&fStack_80);
    }
  }
  return;
}

