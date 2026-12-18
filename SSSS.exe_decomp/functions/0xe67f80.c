// rea decompile_all
// name: FUN_00e67f80
// address: 0xe67f80
// body: available
// range: 0xe67f80-0xe68442 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e67f80(float *param_1,float *param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  float fVar9;
  float fVar10;
  int local_6c;
  undefined1 local_64 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar10 = -param_1[3];
  local_20 = *param_1 * fVar10 + *param_2;
  local_1c = param_1[1] * fVar10 + param_2[1];
  local_18 = param_1[2] * fVar10 + param_2[2];
  local_14 = fVar10 * param_1[3] + param_2[3];
  fVar10 = ABS(*param_1);
  fVar3 = ABS(param_1[1]);
  fVar2 = ABS(param_1[2]);
  bVar1 = NAN(fVar10);
  bVar4 = fVar10 < fVar3 == (fVar10 == fVar3);
  if (!((bVar1 || NAN(fVar3)) || bVar4)) {
    fVar10 = fVar3;
  }
  uVar8 = (uint)((!bVar1 && !NAN(fVar3)) && !bVar4);
  if ((!NAN(fVar10) && !NAN(fVar2)) && fVar10 < fVar2 != (fVar10 == fVar2)) {
    uVar8 = 2;
  }
  fVar10 = 0.0;
  local_40[0] = 0.0;
  local_40[1] = 0.0;
  local_40[2] = 0.0;
  local_40[(uVar8 + 1) % 3] = 1.0;
  fVar3 = param_1[2] * local_40[0] - *param_1 * local_40[2];
  fVar6 = *param_1 * local_40[1] - param_1[1] * local_40[0];
  fVar5 = param_1[1] * local_40[2] - local_40[1] * param_1[2];
  fVar2 = fVar6 * fVar6 + fVar3 * fVar3 + fVar5 * fVar5;
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar9 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * 0.5 * fVar9 * fVar9;
    fVar2 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar2 * 0.5;
  }
  else {
    fVar2 = fVar10;
  }
  local_40[0] = fVar2 * fVar5 * param_3;
  local_40[1] = fVar2 * fVar3 * param_3;
  local_40[2] = fVar2 * fVar6 * param_3;
  local_40[3] = fVar2 * 0.0 * param_3;
  fVar5 = param_1[2] * local_40[1] - param_1[1] * local_40[2];
  fVar3 = *param_1 * local_40[2] - param_1[2] * local_40[0];
  fVar2 = param_1[1] * local_40[0] - *param_1 * local_40[1];
  fVar6 = fVar2 * fVar2 + fVar3 * fVar3 + fVar5 * fVar5;
  if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
    fVar10 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * 1.5 - fVar10 * fVar6 * 0.5 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar6 * 0.5;
  }
  uVar8 = 1;
  local_6c = 4;
  local_50 = fVar5 * fVar10 * param_3;
  local_4c = fVar3 * fVar10 * param_3;
  local_48 = fVar2 * fVar10 * param_3;
  local_44 = fVar10 * 0.0 * param_3;
  do {
    if ((uVar8 - 1 & 2) == 0) {
      local_60 = local_50 + local_20;
      local_5c = local_1c + local_4c;
      local_58 = local_18 + local_48;
      local_54 = local_14 + local_44;
    }
    else {
      local_60 = local_20 - local_50;
      local_5c = local_1c - local_4c;
      local_58 = local_18 - local_48;
      local_54 = local_14 - local_44;
    }
    uVar7 = uVar8 & 0x80000003;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if ((int)uVar7 / 2 == 0) {
      local_60 = local_60 + local_40[0];
      local_5c = local_5c + local_40[1];
      local_58 = local_58 + local_40[2];
      local_54 = local_54 + local_40[3];
      local_30 = local_50 + local_20;
      local_2c = local_1c + local_4c;
      local_28 = local_18 + local_48;
      local_24 = local_14 + local_44;
    }
    else {
      local_60 = local_60 - local_40[0];
      local_5c = local_5c - local_40[1];
      local_58 = local_58 - local_40[2];
      local_54 = local_54 - local_40[3];
      local_30 = local_20 - local_50;
      local_2c = local_1c - local_4c;
      local_28 = local_18 - local_48;
      local_24 = local_14 - local_44;
    }
    uVar8 = uVar8 + 1;
    uVar7 = uVar8 & 0x80000003;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if ((int)uVar7 / 2 == 0) {
      local_30 = local_30 + local_40[0];
      local_2c = local_2c + local_40[1];
      local_28 = local_28 + local_40[2];
      local_24 = local_40[3] + local_24;
    }
    else {
      local_30 = local_30 - local_40[0];
      local_2c = local_2c - local_40[1];
      local_28 = local_28 - local_40[2];
      local_24 = local_24 - local_40[3];
    }
    (**(code **)(*in_ECX + 0x48))(local_64,&local_60,&local_30,param_4,param_5,param_6);
    local_6c = local_6c + -1;
  } while (local_6c != 0);
  local_30 = *param_1 * param_3;
  local_2c = param_1[1] * param_3;
  local_28 = param_1[2] * param_3;
  local_24 = param_3 * param_1[3];
  FUN_00e677c0(&local_20,&local_30,param_4,param_5,param_6);
  return;
}

