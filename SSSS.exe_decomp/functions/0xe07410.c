// rea decompile_all
// name: FUN_00e07410
// address: 0xe07410
// body: available
// range: 0xe07410-0xe07c0a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e07410(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  float fVar6;
  LPVOID pvVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = "TtCapsule";
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  local_70 = param_2[0xc] + fVar3 * param_2[8] + param_2[4] * fVar2 + *param_2 * fVar1;
  local_6c = param_2[9] * fVar3 + param_2[5] * fVar2 + param_2[1] * fVar1 + param_2[0xd];
  local_68 = param_2[10] * fVar3 + param_2[6] * fVar2 + param_2[2] * fVar1 + param_2[0xe];
  local_64 = fVar3 * param_2[0xb] + fVar2 * param_2[7] + param_2[3] * fVar1 + param_2[0xf];
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  local_30 = param_2[0xc] + fVar3 * param_2[8] + param_2[4] * fVar2 + *param_2 * fVar1;
  local_2c = fVar3 * param_2[9] + param_2[5] * fVar2 + param_2[1] * fVar1 + param_2[0xd];
  local_28 = param_2[10] * fVar3 + param_2[6] * fVar2 + param_2[2] * fVar1 + param_2[0xe];
  local_24 = fVar3 * param_2[0xb] + fVar2 * param_2[7] + param_2[3] * fVar1 + param_2[0xf];
  local_a4 = *(float *)(param_1 + 0x10);
  FUN_00e06e00(&local_70,&local_30,*(undefined4 *)(param_1 + 0x10),&local_c0,&local_40);
  fVar8 = (float10)local_40;
  fVar9 = (float10)local_3c;
  fVar10 = (float10)local_38;
  fVar15 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
  if (((float10)0 < fVar15) &&
     (fVar15 = SQRT(fVar15), local_78 = (float)fVar15, (float10)0 < fVar15)) {
    fVar8 = -fVar8;
    fVar9 = -fVar9;
    fVar10 = -fVar10;
    fVar15 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
    fVar1 = (float)fVar15;
    fVar15 = fVar15 * (float10)0.5;
    fVar11 = (float10)(float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar12 = (float10)1.5;
    fVar11 = fVar11 * fVar12 - fVar11 * fVar15 * fVar11 * fVar11;
    fVar11 = fVar11 * fVar12 - fVar11 * fVar15 * fVar11 * fVar11;
    fVar15 = fVar12 * fVar11 - fVar11 * fVar11 * fVar11 * fVar15;
    fVar8 = fVar15 * fVar8;
    local_a0 = (float)fVar8;
    fVar9 = fVar9 * fVar15;
    local_9c = (float)fVar9;
    fVar10 = fVar10 * fVar15;
    local_98 = (float)fVar10;
    local_94 = (float)((float10)local_34 * fVar15);
    fVar14 = (float10)local_b8 * fVar9 - (float10)local_bc * fVar10;
    fVar11 = fVar10 * (float10)local_c0 - (float10)local_b8 * fVar8;
    fVar12 = (float10)local_bc * fVar8 - fVar9 * (float10)local_c0;
    local_84 = 0.0;
    fVar13 = fVar12 * fVar12 + fVar11 * fVar11 + fVar14 * fVar14;
    fVar1 = (float)fVar13;
    fVar15 = (float10)0;
    if (-fVar13 < fVar15) {
      fVar13 = (float10)fVar1;
      if ((NAN(fVar13) || NAN(fVar15)) || fVar13 < fVar15 == (fVar13 == fVar15)) {
        fVar13 = fVar13 * (float10)0.5;
        fVar15 = (float10)(float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f)
        ;
        fVar15 = (float10)1.5 * fVar15 - fVar15 * fVar13 * fVar15 * fVar15;
        fVar15 = (float10)1.5 * fVar15 - fVar15 * fVar13 * fVar15 * fVar15;
        fVar15 = (float10)1.5 * fVar15 - fVar15 * fVar15 * fVar15 * fVar13;
        fVar9 = (float10)local_9c;
        fVar10 = (float10)local_98;
      }
      else {
        fVar15 = (float10)0;
      }
      fVar14 = fVar14 * fVar15;
      fVar11 = fVar11 * fVar15;
      fVar12 = fVar12 * fVar15;
      local_84 = (float)(fVar15 * (float10)0.0);
    }
    local_88 = (float)fVar12;
    local_8c = (float)fVar11;
    local_90 = (float)fVar14;
    fVar13 = fVar12 * fVar9 - fVar11 * fVar10;
    local_60 = (float)fVar13;
    local_5c = (float)(fVar10 * fVar14 - fVar12 * fVar8);
    fVar12 = fVar11 * fVar8 - fVar9 * fVar14;
    local_58 = (float)fVar12;
    fVar15 = -((float10)local_c0 * fVar8 + (float10)local_bc * fVar9 + (float10)local_b8 * fVar10);
    local_74 = (float)fVar15;
    fVar8 = -(fVar12 * (float10)local_b8 +
             (float10)local_5c * (float10)local_bc + fVar13 * (float10)local_c0);
    fVar1 = (float)fVar8;
    if (ABS(fVar15) < (float10)1.0) {
      fVar9 = (float10)_CIacos();
      fVar11 = (float10)local_8c;
      fVar8 = (float10)fVar1;
      fVar15 = (float10)local_74;
      fVar13 = (float10)local_60;
      fVar14 = (float10)local_90;
    }
    else {
      fVar9 = (float10)0;
      if (fVar15 <= fVar9) {
        fVar9 = (float10)3.1415927;
      }
    }
    local_44 = (float)fVar9;
    local_14 = (float)(fVar8 * fVar8);
    local_18 = (float)(fVar8 * fVar15);
    fVar10 = (float10)local_a4 * (float10)local_78 * (float10)0.6666667 * (float10)local_a4;
    local_78 = (float)fVar10;
    fVar12 = fVar10 * fVar8 * fVar8;
    fVar15 = (-fVar9 + fVar8 * fVar15) * fVar10;
    fVar10 = fVar10 * (float10)DAT_01b055e0;
    local_d0 = (float)(fVar10 * fVar14 +
                      (float10)(float)((float10)local_a0 * fVar15 +
                                      (float10)(float)(fVar12 * fVar13)));
    local_cc = (float)(fVar10 * fVar11 +
                      (float10)(float)((float10)local_9c * fVar15 +
                                      (float10)(float)((float10)local_5c * fVar12)));
    local_c8 = (float)(fVar10 * (float10)local_88 +
                      (float10)local_98 * fVar15 + (float10)(float)((float10)local_58 * fVar12));
    local_c4 = (float)(fVar10 * (float10)local_84 +
                      (float10)(float)(fVar15 * (float10)local_94 +
                                      (float10)(float)(fVar12 * (float10)0.0)));
    fVar15 = -(float10)_DAT_01b05700 * (float10)local_a4;
    fVar8 = fVar15 * fVar8;
    fVar9 = ((float10)local_74 - (float10)DAT_01b055f0) * fVar15;
    fVar15 = fVar15 * (float10)DAT_01b055e0;
    local_c0 = (float)(fVar15 * fVar14 + fVar9 * (float10)local_a0 + fVar8 * fVar13 +
                      (float10)local_70);
    local_bc = (float)(fVar15 * fVar11 +
                       (float10)(float)(fVar9 * (float10)local_9c +
                                       (float10)(float)((float10)local_5c * fVar8)) +
                      (float10)local_6c);
    local_b8 = (float)(fVar15 * (float10)local_88 +
                       fVar9 * (float10)local_98 + (float10)local_58 * fVar8 + (float10)local_68);
    local_b4 = (float)(fVar15 * (float10)local_84 +
                       fVar9 * (float10)local_94 + (float10)(float)(fVar8 * (float10)0.0) +
                      (float10)local_64);
    FUN_00e090e0(&local_c0,&local_d0);
    fVar2 = local_78 * -local_14;
    fVar6 = (-(_DAT_01b058e0 - local_44) - local_18) * local_78;
    fVar3 = local_78 * DAT_01b055e0;
    local_d0 = fVar3 * local_90 + fVar6 * local_a0 + fVar2 * local_60;
    local_cc = fVar3 * local_8c + fVar6 * local_9c + local_5c * fVar2;
    local_c8 = fVar3 * local_88 + fVar6 * local_98 + local_58 * fVar2;
    local_c4 = fVar3 * local_84 + fVar6 * local_94 + fVar2 * 0.0;
    fVar2 = -_DAT_01b05700 * local_a4;
    fVar3 = fVar2 * -fVar1;
    fVar1 = (-local_74 - DAT_01b055f0) * fVar2;
    fVar2 = fVar2 * DAT_01b055e0;
    local_c0 = fVar2 * local_90 + fVar1 * local_a0 + fVar3 * local_60 + local_30;
    local_bc = fVar2 * local_8c + fVar1 * local_9c + local_5c * fVar3 + local_2c;
    local_b8 = fVar2 * local_88 + fVar1 * local_98 + local_58 * fVar3 + local_28;
    local_b4 = fVar2 * local_84 + fVar1 * local_94 + fVar3 * 0.0 + local_24;
    FUN_00e090e0(&local_c0,&local_d0);
  }
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  return;
}

