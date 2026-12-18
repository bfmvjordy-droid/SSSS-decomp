// rea decompile_all
// name: FUN_00b59800
// address: 0xb59800
// body: available
// range: 0xb59800-0xb59e36 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b59800(int param_1,float param_2,int *param_3,char param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  float *pfVar8;
  uint uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined1 *puVar12;
  int local_100;
  uint local_fc;
  uint local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_c4;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 local_85;
  uint local_84;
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
  float local_34;
  float local_24;
  undefined1 local_20 [28];
  
  FUN_00b05cb0();
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = -0.0;
  FUN_00b52860(&local_f0);
  local_e0 = local_f0;
  local_dc = local_ec;
  local_d8 = 2.24208e-44;
  uVar4 = FUN_00b02a40();
  iVar5 = FUN_00b05db0(&local_e0,uVar4);
  local_ec = 0.0;
  if (iVar5 != 3) {
    if (((uint)local_e8 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_f0,(int)local_e8 << 4);
    }
    local_f0 = 0.0;
    local_e8 = -0.0;
    FUN_00b078f0();
    return;
  }
  if (((uint)local_e8 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_f0,(int)local_e8 << 4);
  }
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0x80000000;
  puVar6 = (undefined4 *)FUN_00b51f10(local_c0);
  if (local_fc == (local_f8 & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,&local_100,0x20);
  }
  puVar10 = (undefined4 *)(local_fc * 0x20 + local_100);
  if (puVar10 != (undefined4 *)0x0) {
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  local_fc = local_fc + 1;
  FUN_00b352a0(local_100);
  *(undefined4 *)(local_100 + 0xc) = 0x3f000000;
  do {
    pfVar8 = (float *)(local_fc * 0x20 + -0x20 + local_100);
    pfVar11 = local_c0;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar11 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar11 + 1;
    }
    local_5c = local_c0[0] + local_b0;
    local_50 = local_c0[1] + local_ac;
    local_fc = local_fc - 1;
    local_58 = local_c0[2] + local_a8;
    puVar12 = local_20;
    local_24 = local_a4 + local_c0[3];
    uVar9 = (uint)local_c0[3] & 0xc0ffffff;
    local_f0 = _DAT_01b056e0 * local_5c;
    local_ec = local_50 * _DAT_01b056e0;
    local_e8 = local_58 * _DAT_01b056e0;
    local_e4 = local_24 * _DAT_01b056e0;
    local_54 = (local_e8 - local_a8) * (local_e8 - local_a8) +
               (local_ec - local_ac) * (local_ec - local_ac) +
               (local_f0 - local_b0) * (local_f0 - local_b0);
    FUN_00b580b0(&local_68,&local_f0,puVar12,&local_84);
    if (param_4 != '\0') {
      local_84 = ~local_84 & 0xf;
    }
    if (local_68 <= local_54) {
      if ((int)uVar9 < param_1) {
        local_48 = 0.0;
        iVar5 = 0;
        local_4c = 0.0;
        do {
          if (local_fc == (local_f8 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_100,0x20);
          }
          pfVar8 = (float *)(local_fc * 0x20 + local_100);
          local_fc = local_fc + 1;
          local_d8 = local_c0[2];
          switch(iVar5) {
          case 0:
            local_e0 = local_c0[0];
            local_dc = local_c0[1];
            break;
          case 1:
            local_e0 = local_b0;
            local_dc = local_c0[1];
            break;
          case 2:
            local_e0 = local_b0;
            local_dc = local_ac;
            break;
          case 3:
            local_e0 = local_c0[0];
            local_dc = local_ac;
            break;
          case 4:
            local_e0 = local_c0[0];
            local_dc = local_c0[1];
            local_d8 = local_a8;
            break;
          case 5:
            local_e0 = local_b0;
            local_dc = local_c0[1];
            local_d8 = local_a8;
            break;
          case 6:
            local_e0 = local_b0;
            local_dc = local_ac;
            local_d8 = local_a8;
            break;
          case 7:
            local_e0 = local_c0[0];
            local_dc = local_ac;
            local_d8 = local_a8;
            break;
          default:
            local_e0 = _DAT_01b056e0 * local_5c;
            local_dc = local_50 * _DAT_01b056e0;
            local_d8 = _DAT_01b056e0 * local_58;
          }
          local_d4 = 0;
          local_74 = local_e0;
          if (local_f0 <= local_e0) {
            local_74 = local_f0;
          }
          *pfVar8 = local_74;
          local_64 = local_dc;
          if (local_ec <= local_dc) {
            local_64 = local_ec;
          }
          pfVar8[1] = local_64;
          local_7c = local_d8;
          if (local_e8 <= local_d8) {
            local_7c = local_e8;
          }
          pfVar8[2] = local_7c;
          local_78 = local_48;
          if (local_e4 <= local_48) {
            local_78 = local_e4;
          }
          pfVar8[3] = local_78;
          local_70 = local_e0;
          if (local_e0 < local_f0) {
            local_70 = local_f0;
          }
          pfVar8[4] = local_70;
          local_80 = local_dc;
          if (local_dc < local_ec) {
            local_80 = local_ec;
          }
          pfVar8[5] = local_80;
          local_c4 = local_e8;
          local_60 = local_d8;
          if (local_d8 < local_e8) {
            local_60 = local_e8;
          }
          pfVar8[6] = local_60;
          local_f4 = local_e4;
          local_6c = local_4c;
          if (local_4c < local_e4) {
            local_6c = local_e4;
          }
          iVar5 = iVar5 + 1;
          pfVar8[7] = local_6c;
          pfVar8[3] = (float)(uVar9 + 1 | 0x3f000000);
        } while (iVar5 < 8);
      }
    }
    else if (local_84 == 0) {
      pcVar7 = (char *)FUN_00b043b0(&local_85,&local_f0,(uint)puVar12 & 0xffffff00,0);
      fVar3 = local_e8;
      fVar2 = local_ec;
      fVar1 = local_f0;
      if (*pcVar7 != '\0') {
        local_34 = 0.0;
        if (NAN(local_68) || local_68 < 0.0 == (local_68 == 0.0)) {
          local_34 = SQRT(local_68);
        }
        local_34 = local_34 * param_2;
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_3,0x10);
        }
        pfVar8 = (float *)(param_3[1] * 0x10 + *param_3);
        *pfVar8 = fVar1;
        pfVar8[1] = fVar2;
        pfVar8[2] = fVar3;
        pfVar8[3] = local_34;
        param_3[1] = param_3[1] + 1;
      }
    }
  } while (local_fc != 0);
  local_fc = 0;
  if (-1 < (int)local_f8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_100,local_f8 << 5);
  }
  local_100 = 0;
  local_f8 = 0x80000000;
  FUN_00b078f0();
  return;
}

