// rea decompile_all
// name: FUN_00b8ce10
// address: 0xb8ce10
// body: available
// range: 0xb8ce10-0xb8d479 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8ce10(int *param_1,float *param_2,char param_3,char param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  float local_110;
  uint local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_98;
  float local_94;
  float local_90 [4];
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
  float local_50 [6];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_ec = DAT_01b057d4;
  local_f0 = DAT_01b057d0;
  local_e4 = DAT_01b057dc;
  local_e8 = DAT_01b057d8;
  local_dc = DAT_01b05824;
  local_e0 = DAT_01b05820;
  local_d4 = DAT_01b0582c;
  iVar8 = 0;
  local_d8 = DAT_01b05828;
  if (0 < param_1[1]) {
    do {
      pfVar6 = (float *)(param_1[2] * iVar8 + *param_1);
      fVar1 = *pfVar6;
      fVar9 = pfVar6[1];
      fVar2 = pfVar6[2];
      local_b8 = param_2[8] * fVar2 + fVar9 * param_2[4] + *param_2 * fVar1 + param_2[0xc];
      local_ac = param_2[9] * fVar2 + param_2[5] * fVar9 + param_2[1] * fVar1 + param_2[0xd];
      local_94 = fVar2 * param_2[10] + fVar9 * param_2[6] + param_2[2] * fVar1 + param_2[0xe];
      fVar1 = fVar2 * param_2[0xb] + param_2[3] * fVar1 + param_2[0xf] + param_2[7] * fVar9;
      local_108 = local_b8;
      if (local_f0 <= local_b8) {
        local_108 = local_f0;
      }
      local_c0 = local_ac;
      if (local_ec <= local_ac) {
        local_c0 = local_ec;
      }
      local_98 = local_94;
      if (local_e8 <= local_94) {
        local_98 = local_e8;
      }
      local_bc = fVar1;
      if (local_e4 <= fVar1) {
        local_bc = local_e4;
      }
      if (local_b8 < local_e0) {
        local_b8 = local_e0;
      }
      local_b4 = local_ac;
      if (local_ac < local_dc) {
        local_b4 = local_dc;
      }
      if (local_94 < local_d8) {
        local_94 = local_d8;
      }
      if (fVar1 < local_d4) {
        fVar1 = local_d4;
      }
      iVar8 = iVar8 + 1;
      local_f0 = local_108;
      local_ec = local_c0;
      local_e8 = local_98;
      local_e4 = local_bc;
      local_e0 = local_b8;
      local_dc = local_b4;
      local_d8 = local_94;
      local_d4 = fVar1;
    } while (iVar8 < param_1[1]);
  }
  fVar9 = DAT_01b057f0 * 100.0;
  local_a8 = local_d8 - local_e8;
  local_a4 = local_d4 - local_e4;
  bVar3 = local_e0 - local_f0 < fVar9;
  bVar4 = local_dc - local_ec < fVar9;
  local_b0 = fVar9 + local_e0;
  fVar1 = local_f0;
  if (bVar3) {
    fVar1 = local_f0 - fVar9;
  }
  fVar2 = local_ec;
  if (bVar4) {
    fVar2 = local_ec - fVar9;
  }
  local_110 = local_e0;
  if (bVar3) {
    local_110 = local_b0;
  }
  fVar5 = local_dc;
  if (bVar4) {
    fVar5 = local_dc + fVar9;
  }
  local_110 = local_110 - fVar1;
  fVar5 = fVar5 - fVar2;
  if (param_4 != '\0') {
    if (local_110 <= fVar5) {
      fVar1 = fVar1 - (fVar5 - local_110) * _DAT_01b056e0;
      local_110 = fVar5;
    }
    else {
      fVar2 = fVar2 - (local_110 - fVar5) * _DAT_01b056e0;
      fVar5 = local_110;
    }
  }
  local_10c = (uint)(param_3 != '\0');
  *(uint *)(in_ECX + 0x644) = local_10c;
  fVar9 = (float)(local_10c * -2 + 0x7fff);
  local_104 = (float)(int)fVar9;
  local_50[5] = 0.0;
  if (local_110 == 0.0) {
    local_110 = fVar9;
    local_50[0] = local_50[5];
  }
  else {
    local_108 = (float)((int)((int)local_110 + 0x7f800000U ^ (uint)local_110) >> 0x1f &
                       0x7f000000U - (int)local_110);
    local_108 = (2.0 - local_108 * local_110) * local_108;
    fVar9 = (2.0 - local_108 * local_110) * local_108;
    local_50[0] = fVar9 * (2.0 - fVar9 * local_110) * local_104;
  }
  if (fVar5 == 0.0) {
  }
  else {
    local_108 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                       0x7f000000U - (int)fVar5);
    local_108 = (2.0 - local_108 * fVar5) * local_108;
    fVar9 = (2.0 - local_108 * fVar5) * local_108;
    local_50[5] = (2.0 - fVar5 * fVar9) * fVar9 * local_104;
    local_110 = fVar5;
  }
  local_50[1] = 0.0;
  local_50[2] = 0.0;
  local_50[3] = 0.0;
  local_50[4] = 0.0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_28 = DAT_01b055f0;
  local_100 = (float)local_10c - local_50[0] * fVar1;
  local_fc = (float)local_10c - local_50[5] * fVar2;
  local_20 = local_100;
  local_1c = local_fc;
  local_f8 = 0;
  local_18 = 0;
  local_f4 = DAT_01b055f0;
  local_14 = DAT_01b055f0;
  pfVar6 = local_50;
  pfVar10 = local_90;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_c4 = in_ECX;
  FUN_009da0f0();
  iVar8 = local_c4 + 0x690;
  iVar7 = 4;
  pfVar6 = (float *)(local_c4 + 0x698);
  pfVar10 = param_2 + 2;
  do {
    iVar7 = iVar7 + -1;
    pfVar6[-2] = local_90[3] * pfVar10[1] +
                 local_90[2] * *pfVar10 + local_90[1] * pfVar10[-1] + local_90[0] * pfVar10[-2];
    pfVar6[-1] = local_74 * pfVar10[1] +
                 local_78 * *pfVar10 + local_7c * pfVar10[-1] + local_80 * pfVar10[-2];
    *pfVar6 = local_64 * pfVar10[1] +
              local_68 * *pfVar10 + local_6c * pfVar10[-1] + local_70 * pfVar10[-2];
    pfVar6[1] = local_54 * pfVar10[1] +
                local_58 * *pfVar10 + local_5c * pfVar10[-1] + local_60 * pfVar10[-2];
    pfVar6 = pfVar6 + 4;
    pfVar10 = pfVar10 + 4;
  } while (iVar7 != 0);
  iVar7 = local_c4 + 0x650;
  local_c4 = DAT_01b055e0;
  FUN_009e70a0(&local_110,iVar8,iVar7,&local_c4);
  FUN_00b8c930(1);
  return;
}

