// rea decompile_all
// name: FUN_00b06e50
// address: 0xb06e50
// body: available
// range: 0xb06e50-0xb071ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b06e50(int param_1,int param_2,float *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float local_d4;
  uint local_d0;
  uint local_cc;
  int local_c8;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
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
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_14 [16];
  
  uVar4 = param_2 * 3;
  local_d4 = 0.0;
  local_d0 = 0;
  local_cc = 0x80000000;
  if (0 < (int)uVar4) {
    FUN_009afb80(&local_a4,&PTR_vftable_01b05524,&local_d4,uVar4 & ((int)uVar4 < 0) - 1,0x10);
  }
  local_c8 = 0;
  uVar4 = local_cc;
  if (0 < param_2) {
    pfVar6 = (float *)(param_1 + 0xc);
    do {
      local_c4 = local_c8 + 1;
      local_30 = -*pfVar6;
      local_a4 = local_c4;
      if (local_c4 < param_2) {
        local_b4 = 0.0;
        pfVar7 = pfVar6 + 2;
        local_64 = 0.0;
        local_44 = 0.0;
        do {
          local_2c = -pfVar7[2];
          local_c0 = pfVar6[-3];
          local_bc = pfVar7[-1];
          local_b8 = *param_3;
          local_90 = pfVar6[-2];
          local_8c = *pfVar7;
          local_94 = local_b4;
          local_88 = param_3[1];
          local_80 = pfVar6[-1];
          local_7c = pfVar7[1];
          local_78 = param_3[2];
          local_84 = local_64;
          local_28 = -param_3[3];
          local_74 = local_44;
          local_a0 = local_c0;
          local_9c = local_bc;
          local_98 = local_b8;
          local_70 = local_90;
          local_6c = local_8c;
          local_68 = local_88;
          local_50 = local_80;
          local_4c = local_7c;
          local_48 = local_78;
          piVar1 = (int *)FUN_009cb750(local_14,&local_a0);
          if (*piVar1 == 0) {
            iVar3 = 0;
            pfVar5 = (float *)(param_1 + 8);
            local_60 = local_80 * local_28 + local_90 * local_2c + local_a0 * local_30;
            local_5c = local_7c * local_28 + local_8c * local_2c + local_9c * local_30;
            local_58 = local_78 * local_28 + local_88 * local_2c + local_98 * local_30;
            local_54 = local_74 * local_28 + local_2c * local_84 + local_94 * local_30;
            do {
              if (((iVar3 != local_c8) && (iVar3 != local_c4)) &&
                 (DAT_01b057f0 <
                  local_58 * *pfVar5 + pfVar5[-2] * local_60 + pfVar5[-1] * local_5c + pfVar5[1]))
              goto LAB_00b0711d;
              iVar3 = iVar3 + 1;
              pfVar5 = pfVar5 + 4;
            } while (iVar3 < param_2);
            if (local_d0 == (local_cc & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_d4,0x10);
            }
            pfVar5 = (float *)(local_d0 * 0x10 + (int)local_d4);
            *pfVar5 = local_60;
            pfVar5[1] = local_5c;
            pfVar5[2] = local_58;
            pfVar5[3] = local_54;
            local_d0 = local_d0 + 1;
          }
LAB_00b0711d:
          local_c4 = local_c4 + 1;
          pfVar7 = pfVar7 + 4;
        } while (local_c4 < param_2);
        uVar4 = local_cc;
      }
      pfVar6 = pfVar6 + 4;
      local_c8 = local_a4;
    } while (local_a4 < param_2);
  }
  if ((int)local_d0 < 3) {
    local_d0 = 0;
    if (-1 < (int)uVar4) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_d4,uVar4 << 4);
    }
    return 0xffffffff;
  }
  local_bc = (float)local_d0;
  local_c0 = local_d4;
  local_b8 = 2.24208e-44;
  uVar2 = FUN_00b05ec0(&local_c0,param_3,param_4);
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_d4,local_cc << 4);
  }
  return uVar2;
}

