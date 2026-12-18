// rea decompile_all
// name: FUN_00ef9c40
// address: 0xef9c40
// body: available
// range: 0xef9c40-0xefa020 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ef9c40(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40 [6];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  local_c0 = DAT_01b057d0;
  local_b0 = -DAT_01b057d0;
  local_bc = DAT_01b057d4;
  local_ac = -DAT_01b057d4;
  local_b8 = DAT_01b057d8;
  local_a8 = -DAT_01b057d8;
  local_b4 = DAT_01b057dc;
  local_a4 = -DAT_01b057dc;
  FUN_00ef9970(param_1,&local_c0);
  *param_3 = local_b0 + local_c0;
  param_3[1] = local_bc + local_ac;
  param_3[2] = local_a8 + local_b8;
  param_3[3] = local_b4 + local_a4;
  fVar2 = _DAT_01b056e0;
  *param_3 = (local_b0 + local_c0) * _DAT_01b056e0;
  param_3[1] = (local_bc + local_ac) * fVar2;
  param_3[2] = (local_a8 + local_b8) * fVar2;
  param_3[3] = (local_b4 + local_a4) * fVar2;
  local_c0 = local_b0 - local_c0;
  *param_2 = local_c0;
  local_bc = local_ac - local_bc;
  param_2[1] = local_bc;
  local_b8 = local_a8 - local_b8;
  param_2[2] = local_b8;
  local_74 = local_a4 - local_b4;
  param_2[3] = local_74;
  local_40[0] = (float)((int)((int)local_c0 + 0x7f800000U ^ (uint)local_c0) >> 0x1f &
                       0x7f000000U - (int)local_c0);
  local_40[0] = (2.0 - local_40[0] * local_c0) * local_40[0];
  local_40[0] = (2.0 - local_40[0] * local_c0) * local_40[0];
  local_40[0] = (2.0 - local_40[0] * local_c0) * local_40[0];
  local_40[5] = (float)((int)((int)local_bc + 0x7f800000U ^ (uint)local_bc) >> 0x1f &
                       0x7f000000U - (int)local_bc);
  local_40[5] = (2.0 - local_40[5] * local_bc) * local_40[5];
  local_40[5] = (2.0 - local_40[5] * local_bc) * local_40[5];
  local_40[5] = local_40[5] * (2.0 - local_40[5] * local_bc);
  local_18 = (float)((int)((int)local_b8 + 0x7f800000U ^ (uint)local_b8) >> 0x1f &
                    0x7f000000U - (int)local_b8);
  local_18 = (2.0 - local_18 * local_b8) * local_18;
  local_18 = (2.0 - local_18 * local_b8) * local_18;
  local_18 = (2.0 - local_18 * local_b8) * local_18;
  if (local_c0 <= DAT_01b057f0) {
    local_40[0] = DAT_01b055f0;
  }
  if (local_bc <= DAT_01b057f4) {
    local_40[5] = DAT_01b055f4;
  }
  if (local_b8 <= DAT_01b057f8) {
    local_18 = DAT_01b055f8;
  }
  iVar4 = 0;
  local_40[1] = 0.0;
  local_c4 = 0;
  local_40[2] = 0.0;
  local_40[3] = 0.0;
  local_40[4] = 0.0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  if (param_1[1] < 1) {
    return;
  }
  local_84 = 0;
  local_94 = 0;
  local_b4 = 0.0;
  do {
    iVar1 = *param_1;
    local_90 = *(float *)(iVar1 + iVar4) - *param_3;
    local_a0 = *(float *)(iVar1 + 4 + iVar4) - param_3[1];
    local_c0 = *(float *)(iVar1 + 8 + iVar4) - param_3[2];
    local_8c = DAT_01b055e0;
    local_88 = DAT_01b055e0;
    local_68 = DAT_01b055e0;
    local_64 = local_84;
    local_9c = DAT_01b055e4;
    local_98 = DAT_01b055e4;
    local_6c = DAT_01b055e0;
    local_5c = DAT_01b055e4;
    local_bc = (float)DAT_01b055e8;
    local_58 = DAT_01b055e4;
    local_b8 = (float)DAT_01b055e8;
    local_4c = DAT_01b055e8;
    local_54 = local_94;
    local_44 = local_b4;
    local_48 = DAT_01b055e8;
    local_70 = local_90;
    local_60 = local_a0;
    local_50 = local_c0;
    FUN_009cc540(local_40);
    pfVar3 = (float *)(*param_1 + iVar4);
    iVar4 = iVar4 + 0x10;
    *pfVar3 = local_70;
    pfVar3[1] = local_60;
    pfVar3[2] = local_50;
    pfVar3[3] = local_50;
    local_c4 = local_c4 + 1;
  } while (local_c4 < param_1[1]);
  return;
}

