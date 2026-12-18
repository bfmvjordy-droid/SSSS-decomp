// rea decompile_all
// name: FUN_00e66fe0
// address: 0xe66fe0
// body: available
// range: 0xe66fe0-0xe674c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e66fe0(ushort param_1,short *param_2,int param_3,undefined1 **param_4,float param_5,
                 undefined1 **param_6,float param_7)

{
  undefined1 *puVar1;
  float fVar2;
  int *in_ECX;
  float unaff_ESI;
  float unaff_EDI;
  float *pfVar3;
  undefined1 **ppuStack_148;
  float *pfStack_144;
  undefined1 *puStack_140;
  undefined1 ***pppuStack_13c;
  float *pfStack_138;
  undefined4 uStack_134;
  undefined1 **ppuStack_130;
  float *pfStack_12c;
  undefined1 *puStack_128;
  float *pfStack_124;
  float *pfStack_120;
  float fStack_11c;
  undefined1 **ppuStack_118;
  undefined4 uStack_114;
  undefined1 auStack_102 [2];
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 **ppuStack_e8;
  float local_e4;
  float fStack_e0;
  float fStack_dc;
  float afStack_d8 [2];
  undefined1 **ppuStack_d0;
  float fStack_cc;
  undefined1 *puStack_c8;
  short *local_c4;
  float fStack_c0;
  undefined1 **ppuStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 *puStack_98;
  undefined1 *puStack_94;
  undefined1 *puStack_90;
  undefined1 *puStack_8c;
  float fStack_88;
  float local_84;
  undefined1 *puStack_80;
  float fStack_7c;
  undefined1 *puStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float afStack_50 [4];
  float local_40;
  undefined1 auStack_3c [36];
  undefined1 local_18 [4];
  undefined1 local_14 [16];
  
  if (0 < (short)param_1) {
    local_84 = (float)(uint)param_1;
    local_c4 = param_2;
    pfVar3 = (float *)(param_3 + 0x10);
    do {
      uStack_114 = pfVar3 + -4;
      ppuStack_118 = param_4;
      fStack_11c = 2.1162407e-38;
      FUN_009dac00();
      local_e4 = 1.0;
      if (*local_c4 == -1) {
        uStack_114 = &local_60;
        local_60 = 0.0;
        local_5c = 0.0;
        ppuStack_118 = param_4;
        local_58 = 0.0;
        local_54 = 0.0;
        fStack_11c = 2.1162498e-38;
        FUN_009dac00();
        uStack_114 = (float *)param_7;
        ppuStack_118 = param_6;
        fStack_11c = param_5;
        pfStack_120 = &local_60;
        pfStack_124 = &local_100;
        puStack_128 = local_18;
        pfStack_12c = (float *)0xe67099;
        (**(code **)(*in_ECX + 0x48))();
      }
      else {
        uStack_114 = (float *)(*local_c4 * 0x30 + param_3);
        ppuStack_118 = param_4;
        fStack_11c = 2.1162597e-38;
        FUN_009dac00();
        uStack_114 = (float *)param_7;
        ppuStack_118 = param_6;
        fStack_11c = param_5;
        pfStack_120 = &local_40;
        pfStack_124 = &local_100;
        puStack_128 = local_14;
        pfStack_12c = (float *)0xe670e0;
        (**(code **)(*in_ECX + 0x48))();
        fStack_fc = ((float)ppuStack_118 - local_58) * ((float)ppuStack_118 - local_58) +
                    ((float)uStack_114 - local_54) * ((float)uStack_114 - local_54) +
                    (unaff_EDI - afStack_50[0]) * (unaff_EDI - afStack_50[0]);
        if (0.0 < fStack_fc) {
          fStack_fc = SQRT(fStack_fc);
        }
        else {
          fStack_fc = 0.0;
        }
        if (fStack_fc <= 10.0) {
          if (fStack_fc < 0.1) {
            fStack_fc = 0.1;
          }
        }
        else {
          fStack_fc = 10.0;
        }
      }
      puVar1 = param_4[7];
      fVar2 = pfVar3[3];
      puStack_98 = param_4[4];
      puStack_94 = param_4[5];
      puStack_90 = param_4[6];
      puStack_8c = param_4[7];
      fStack_88 = *pfVar3;
      local_84 = pfVar3[1];
      puStack_80 = (undefined1 *)pfVar3[2];
      fStack_7c = pfVar3[3];
      ppuStack_b8 = ppuStack_118;
      fStack_b4 = (float)uStack_114;
      fStack_c0 = (float)puStack_80 * (float)puVar1 +
                  ((float)puStack_98 * local_84 - (float)puStack_94 * fStack_88);
      puStack_c8 = (undefined1 *)
                   ((float)puStack_98 * fVar2 +
                   fStack_88 * (float)puVar1 +
                   ((float)puStack_80 * (float)puStack_94 - local_84 * (float)puStack_90));
      local_c4 = (short *)((float)puStack_94 * fVar2 +
                          local_84 * (float)puVar1 +
                          ((float)puStack_90 * fStack_88 - (float)puStack_80 * (float)puStack_98));
      local_60 = (float)puStack_90 * fVar2 + fStack_c0;
      pfStack_12c = afStack_d8;
      ppuStack_130 = &puStack_68;
      local_5c = fVar2 * (float)puVar1 -
                 ((float)puStack_80 * (float)puStack_90 +
                 (float)puStack_94 * local_84 + (float)puStack_98 * fStack_88);
      fStack_fc = fStack_fc * 0.25;
      afStack_d8[1] = 0.0;
      ppuStack_d0 = (undefined1 **)0x0;
      fStack_cc = 0.0;
      uStack_134 = 0xe67304;
      afStack_d8[0] = fStack_fc;
      fStack_b0 = unaff_EDI;
      fStack_ac = unaff_ESI;
      puStack_68 = puStack_c8;
      fStack_64 = (float)local_c4;
      FUN_009db1a0();
      fStack_f8 = fStack_f8 + (float)ppuStack_118;
      pfStack_12c = (float *)param_7;
      ppuStack_130 = param_6;
      fStack_f4 = fStack_f4 + (float)uStack_114;
      uStack_134 = 0x7fff0000;
      pfStack_138 = &fStack_f8;
      pppuStack_13c = &ppuStack_118;
      fStack_f0 = fStack_f0 + unaff_EDI;
      puStack_140 = auStack_3c;
      fStack_ec = fStack_ec + unaff_ESI;
      pfStack_144 = (float *)0xe6735c;
      (**(code **)(*in_ECX + 0x48))();
      fStack_f0 = 0.0;
      pfStack_12c = (float *)fStack_cc;
      fStack_ec = (float)uStack_114;
      pfStack_144 = &fStack_f0;
      puStack_128 = puStack_c8;
      ppuStack_e8 = (undefined1 **)0x0;
      ppuStack_130 = ppuStack_d0;
      local_e4 = 0.0;
      ppuStack_148 = &puStack_80;
      pfStack_124 = (float *)local_c4;
      FUN_009db1a0();
      unaff_EDI = unaff_EDI + (float)ppuStack_130;
      unaff_ESI = unaff_ESI + (float)pfStack_12c;
      pfStack_144 = (float *)param_7;
      ppuStack_148 = param_6;
      (**(code **)(*in_ECX + 0x48))(afStack_50,&ppuStack_130,auStack_102 + -0xe,0x7f00ff00);
      pfStack_144 = (float *)local_e4;
      local_100 = (float)pfStack_12c;
      puStack_140 = (undefined1 *)fStack_e0;
      fStack_fc = 0.0;
      ppuStack_148 = ppuStack_e8;
      pppuStack_13c = (undefined1 ***)fStack_dc;
      FUN_009db1a0(&puStack_98,auStack_102 + -6);
      puStack_128 = (undefined1 *)((float)puStack_128 + (float)ppuStack_148);
      pfStack_124 = (float *)((float)pfStack_124 + (float)pfStack_144);
      pfStack_120 = (float *)((float)pfStack_120 + (float)puStack_140);
      fStack_11c = fStack_11c + (float)pppuStack_13c;
      (**(code **)(*in_ECX + 0x48))
                (&fStack_64,&ppuStack_148,&puStack_128,0x7f0000ff,param_6,param_7);
      local_c4 = (short *)((int)local_c4 + 2);
      pfVar3 = pfVar3 + 0xc;
      local_84 = (float)((int)local_84 - 1);
    } while (local_84 != 0.0);
  }
  return;
}

