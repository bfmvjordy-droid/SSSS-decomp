// rea decompile_all
// name: FUN_00ed4390
// address: 0xed4390
// body: available
// range: 0xed4390-0xed496b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_00ed4390(undefined4 *param_1,float *param_2,float *param_3,float param_4,float param_5,
            undefined4 param_6)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [4];
  float local_10c;
  float local_108;
  float local_f4;
  float *local_f0;
  undefined4 local_ec;
  uint local_e8;
  float local_e0;
  float local_dc;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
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
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_f4 = param_5;
  fVar6 = (float10)0;
  if ((fVar6 < (float10)param_5) &&
     (fVar1 = (float10)param_4, (NAN(fVar1) || NAN(fVar6)) || fVar1 < fVar6 == (fVar1 == fVar6))) {
    fVar1 = (float10)*param_3 - (float10)*param_2;
    fVar2 = (float10)param_3[1] - (float10)param_2[1];
    fVar3 = (float10)param_3[2] - (float10)param_2[2];
    local_108 = (float)fVar3;
    fVar7 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
    if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
      fVar4 = SQRT(fVar7);
      local_124 = (float)fVar4;
      if ((NAN(fVar4) || NAN(fVar6)) || fVar4 < fVar6 == (fVar4 == fVar6)) {
        fVar4 = (float10)1.5;
        if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
          fVar3 = fVar7 * (float10)0.5;
          local_148 = (float)(0x5f375a86U - ((int)(float)fVar7 >> 1) &
                             (int)(float)fVar7 + 0x7f800000 >> 0x1f);
          fVar7 = (float10)local_148;
          fVar7 = fVar7 * fVar4 - fVar7 * fVar3 * fVar7 * fVar7;
          fVar7 = fVar7 * fVar4 - fVar7 * fVar3 * fVar7 * fVar7;
          fVar7 = fVar7 * fVar4 - fVar7 * fVar7 * fVar7 * fVar3;
          fVar3 = (float10)local_108;
          fVar2 = (float10)(float)fVar2;
        }
        else {
          fVar7 = fVar6;
        }
        local_10c = (float)(fVar2 * fVar7);
        fVar3 = fVar3 * fVar7;
        if ((float10)0.99999 <= ABS(fVar3)) {
          local_50 = DAT_01b05790;
          local_4c = DAT_01b05794;
          local_48 = DAT_01b05798;
          local_44 = DAT_01b0579c;
          local_40 = DAT_01b057a0;
          local_3c = DAT_01b057a4;
          local_38 = DAT_01b057a8;
          local_34 = DAT_01b057ac;
          local_30 = DAT_01b057b0;
          local_2c = DAT_01b057b4;
          local_28 = DAT_01b057b8;
          local_24 = DAT_01b057bc;
        }
        else {
          local_13c = DAT_01b057b4;
          local_138 = DAT_01b057b8;
          local_140 = DAT_01b057b0;
          local_134 = (float)DAT_01b057bc;
          fVar8 = (float10)DAT_01b057b4 * fVar3 - (float10)DAT_01b057b8 * fVar2 * fVar7;
          fVar2 = (float10)DAT_01b057b8 * fVar7 * fVar1 - fVar3 * (float10)DAT_01b057b0;
          fVar1 = (float10)local_10c * (float10)DAT_01b057b0 - (float10)DAT_01b057b4 * fVar7 * fVar1
          ;
          fVar7 = fVar1 * fVar1 + fVar2 * fVar2 + fVar8 * fVar8;
          if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
            fVar5 = fVar7 * (float10)0.5;
            local_148 = (float)(0x5f375a86U - ((int)(float)fVar7 >> 1) &
                               (int)(float)fVar7 + 0x7f800000 >> 0x1f);
            fVar7 = (float10)local_148;
            fVar7 = fVar7 * fVar4 - fVar7 * fVar5 * fVar7 * fVar7;
            fVar7 = fVar7 * fVar4 - fVar7 * fVar5 * fVar7 * fVar7;
            fVar7 = fVar7 * fVar4 - fVar7 * fVar7 * fVar7 * fVar5;
            fVar2 = (float10)(float)fVar2;
            fVar1 = (float10)(float)fVar1;
          }
          else {
            fVar7 = fVar6;
          }
          local_120 = (float)(fVar7 * fVar8);
          local_11c = (float)(fVar2 * fVar7);
          local_118 = (float)(fVar1 * fVar7);
          local_114 = (float)(fVar7 * fVar6);
          if (ABS(fVar3) < (float10)1.0) {
            fVar6 = (float10)_CIacos();
          }
          else if (fVar3 <= fVar6) {
            fVar6 = (float10)3.1415927;
          }
          local_144 = (float)fVar6;
          FUN_009b2e30(&local_120,&local_144);
          FUN_009b6fd0(local_110);
        }
        local_e8 = 0x80000001;
        local_ec = 1;
        local_140 = _DAT_01b056e0 * (*param_2 + *param_3);
        local_13c = (param_2[1] + param_3[1]) * _DAT_01b056e0;
        local_138 = (param_2[2] + param_3[2]) * _DAT_01b056e0;
        local_148 = local_f4;
        local_134 = (param_2[3] + param_3[3]) * _DAT_01b056e0;
        local_f0 = &local_e0;
        local_90 = DAT_01b05790;
        local_8c = DAT_01b05794;
        local_84 = DAT_01b0579c;
        local_144 = _DAT_01b058e0 * param_4 * param_4 * local_124;
        local_88 = DAT_01b05798;
        local_80 = DAT_01b057a0;
        local_e0 = 0.0;
        local_78 = DAT_01b057a8;
        local_dc = 0.0;
        local_d0 = 0;
        local_7c = DAT_01b057a4;
        local_cc = 0;
        local_c8 = 0;
        local_74 = DAT_01b057ac;
        local_c4 = 0;
        local_60 = 0;
        local_6c = DAT_01b057b4;
        local_5c = 0;
        local_70 = DAT_01b057b0;
        local_58 = 0;
        local_54 = 0;
        local_68 = DAT_01b057b8;
        local_64 = DAT_01b057bc;
        local_20 = local_140;
        local_1c = local_13c;
        local_18 = local_138;
        local_14 = local_134;
        FUN_0060c600(&local_50);
        local_c0 = (local_124 * local_124 * _DAT_01b056f0 + param_4 * param_4) * _DAT_01b05700;
        local_98 = param_4 * param_4 * _DAT_01b056e0;
        local_bc = 0;
        local_b8 = 0;
        local_b4 = 0;
        local_b0 = 0;
        local_a8 = 0;
        local_a4 = 0;
        local_a0 = 0;
        local_9c = 0;
        local_94 = 0;
        local_ac = local_c0;
        FUN_009cb140(&local_148);
        local_d0 = 0;
        local_cc = 0;
        local_c8 = 0;
        local_c4 = 0;
        local_e0 = local_144;
        local_dc = local_148;
        FUN_00ecfa50(param_1,&local_f0,param_6);
        local_ec = 0;
        if (-1 < (int)local_e8) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))
                    (local_f0,((local_e8 & 0x3fffffff) + local_e8 * 8) * 0x10);
        }
        return param_1;
      }
    }
  }
  *param_1 = 1;
  return param_1;
}

