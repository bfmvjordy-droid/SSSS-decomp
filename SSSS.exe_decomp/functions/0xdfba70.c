// rea decompile_all
// name: FUN_00dfba70
// address: 0xdfba70
// body: available
// range: 0xdfba70-0xdfbeef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dfba70(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int in_ECX;
  float fVar8;
  float fVar9;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  undefined1 local_18;
  
  pfVar7 = (float *)FUN_00dfc0e0();
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  fVar9 = pfVar7[3];
  param_3[4] = param_2[0x28] - *pfVar7;
  local_18 = 0;
  param_3[5] = param_2[0x29] - fVar2;
  param_3[6] = param_2[0x2a] - fVar3;
  param_3[7] = param_2[0x2b] - fVar9;
  param_3[4] = param_3[4] + param_2[0x18];
  param_3[5] = param_2[0x19] + param_3[5];
  param_3[6] = param_2[0x1a] + param_3[6];
  param_3[7] = param_2[0x1b] + param_3[7];
  local_80 = param_2[8];
  local_20 = *(undefined4 *)(in_ECX + 8);
  local_7c = param_2[9];
  local_78 = param_2[10];
  local_74 = param_2[0xb];
  local_40 = param_2[1] * *(float *)(in_ECX + 0xc);
  local_70 = param_2[4];
  local_6c = param_2[5];
  local_3c = *(float *)(in_ECX + 0xc) * *param_2;
  local_68 = param_2[6];
  local_64 = param_2[7];
  local_60 = param_2[0x14];
  local_5c = param_2[0x15];
  local_58 = param_2[0x16];
  local_54 = param_2[0x17];
  local_50 = param_3[4];
  local_4c = param_3[5];
  local_48 = param_3[6];
  local_44 = param_3[7];
  local_2c = param_2[0x19];
  local_30 = param_2[0x18];
  local_38 = 0;
  local_28 = param_2[0x1a];
  local_34 = 0;
  local_1c = *(float *)(in_ECX + 0x10) * param_2[0x22];
  local_24 = param_2[0x1b];
  FUN_00e094c0(&local_80,param_3);
  fVar2 = param_2[0x22];
  if (0.0 < param_2[0x1c]) {
    fVar3 = (param_2[0x2e] * param_2[0x16] +
            param_2[0x2d] * param_2[0x15] + param_2[0x2c] * param_2[0x14]) * fVar2;
    *param_3 = fVar3 * param_2[0x14] + *param_3;
    param_3[1] = param_2[0x15] * fVar3 + param_3[1];
    param_3[2] = param_2[0x16] * fVar3 + param_3[2];
    param_3[3] = fVar3 * param_2[0x17] + param_3[3];
  }
  if (*(char *)(in_ECX + 0x15) != '\0') {
    fVar2 = (param_2[0x2e] * param_2[6] + param_2[0x2d] * param_2[5] + param_2[4] * param_2[0x2c]) *
            fVar2;
    fVar9 = param_3[2] * param_2[6] + param_3[1] * param_2[5] + param_2[4] * *param_3;
    fVar3 = fVar9 - (param_2[0x2a] * param_2[6] +
                    param_2[0x29] * param_2[5] + param_2[4] * param_2[0x28]);
    if ((fVar9 < 0.0) && (fVar3 < fVar2)) {
      fVar2 = fVar2 - fVar3;
      *param_3 = param_2[4] * fVar2 + *param_3;
      param_3[1] = param_2[5] * fVar2 + param_3[1];
      param_3[2] = param_2[6] * fVar2 + param_3[2];
      param_3[3] = param_2[7] * fVar2 + param_3[3];
    }
  }
  if (*(char *)(in_ECX + 0x16) != '\0') {
    return;
  }
  *param_3 = *param_3 - param_2[0x18];
  param_3[1] = param_3[1] - param_2[0x19];
  param_3[2] = param_3[2] - param_2[0x1a];
  param_3[3] = param_3[3] - param_2[0x1b];
  if (0.001 < param_3[2] * param_2[6] + param_3[1] * param_2[5] + param_2[4] * *param_3) {
    fVar3 = param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1];
    fVar2 = 0.0;
    if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
      fVar2 = fVar3 * 0.5;
      fVar9 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
      fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * fVar9 * fVar9;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * fVar9 * fVar9;
      fVar2 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar2;
    }
    fVar9 = *param_3 * fVar2;
    *param_3 = fVar9;
    fVar1 = param_3[1] * fVar2;
    param_3[1] = fVar1;
    fVar4 = param_3[2] * fVar2;
    param_3[2] = fVar4;
    param_3[3] = param_3[3] * fVar2;
    fVar5 = param_2[6] * param_2[0x16] + param_2[0x15] * param_2[5] + param_2[4] * param_2[0x14];
    fVar8 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5
                   );
    fVar8 = (2.0 - fVar8 * fVar5) * fVar8;
    fVar8 = (2.0 - fVar8 * fVar5) * fVar8;
    fVar6 = fVar8 * (2.0 - fVar8 * fVar5) * fVar3 * fVar2;
    fVar8 = param_2[0x15] * fVar4 - fVar1 * param_2[0x16];
    fVar4 = fVar9 * param_2[0x16] - fVar4 * param_2[0x14];
    fVar5 = fVar1 * param_2[0x14] - param_2[0x15] * fVar9;
    fVar2 = param_2[4];
    fVar3 = param_2[6];
    fVar9 = param_2[5];
    fVar1 = param_2[4];
    *param_3 = fVar4 * param_2[6] - fVar5 * param_2[5];
    *param_3 = fVar6 * *param_3;
    param_3[1] = (fVar2 * fVar5 - fVar8 * fVar3) * fVar6;
    param_3[2] = (fVar8 * fVar9 - fVar1 * fVar4) * fVar6;
    param_3[3] = fVar6 * 0.0;
  }
  *param_3 = param_2[0x18] + *param_3;
  param_3[1] = param_2[0x19] + param_3[1];
  param_3[2] = param_2[0x1a] + param_3[2];
  param_3[3] = param_2[0x1b] + param_3[3];
  return;
}

