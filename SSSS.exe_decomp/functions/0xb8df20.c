// rea decompile_all
// name: FUN_00b8df20
// address: 0xb8df20
// body: available
// range: 0xb8df20-0xb8e3c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b8df20(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  uint uVar5;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0 [15];
  float local_64;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  local_a0[0] = DAT_01b05790;
  local_a0[3] = DAT_01b0579c;
  local_a0[1] = DAT_01b05794;
  local_a0[6] = DAT_01b057a8;
  local_a0[2] = DAT_01b05798;
  local_a0[4] = DAT_01b057a0;
  local_a0[0xd] = DAT_01b057c4;
  local_a0[5] = DAT_01b057a4;
  local_a0[7] = DAT_01b057ac;
  local_a0[0xe] = DAT_01b057c8;
  local_a0[8] = DAT_01b057b0;
  local_a0[9] = DAT_01b057b4;
  local_a0[10] = DAT_01b057b8;
  local_a0[0xb] = DAT_01b057bc;
  local_a0[0xc] = DAT_01b057c0;
  local_64 = DAT_01b057cc;
  if (param_5 == '\0') {
    fVar2 = *param_2 * DAT_01b057b0 + param_2[1] * DAT_01b057b4 + param_2[2] * DAT_01b057b8;
    if (fVar2 <= 0.99999) {
      if (-0.99999 <= fVar2) {
        local_a4 = SQRT((fVar2 + 1.0) * 0.5);
        local_b0 = param_2[1] * DAT_01b057b8 - param_2[2] * DAT_01b057b4;
        local_ac = param_2[2] * DAT_01b057b0 - *param_2 * DAT_01b057b8;
        fVar3 = *param_2 * DAT_01b057b4 - param_2[1] * DAT_01b057b0;
        local_a8 = 0.5 / local_a4;
        if (fVar2 < -0.999) {
          local_54 = SQRT(local_a4 * local_a4 - fVar2);
          fVar2 = fVar3 * fVar3 + local_ac * local_ac + local_b0 * local_b0;
          if (0.0 < fVar2) {
            local_a8 = (((local_54 + local_54) * local_a4) / SQRT(fVar2)) * local_a8;
          }
          else {
            local_a8 = (((local_54 + local_54) * local_a4) / 0.0) * local_a8;
          }
        }
        local_b0 = local_b0 * local_a8;
        local_ac = local_ac * local_a8;
        local_a8 = local_a8 * fVar3;
      }
      else {
        FUN_009b2fe0(param_2);
      }
    }
    else {
      local_b0 = DAT_01b057c0;
      local_ac = DAT_01b057c4;
      local_a8 = DAT_01b057c8;
      local_a4 = DAT_01b057cc;
    }
    FUN_009b6fd0(&local_b0);
    local_a0[0] = local_50;
    local_a0[1] = local_4c;
    local_a0[2] = local_48;
    local_a0[3] = 0.0;
    local_a0[4] = local_40;
    local_a0[5] = local_3c;
    local_a0[6] = local_38;
    local_a0[7] = 0.0;
    local_a0[8] = local_30;
    local_a0[9] = local_2c;
    local_a0[10] = local_28;
    local_a0[0xb] = 0.0;
    local_64 = DAT_01b055f0;
    local_a0[0xc] = DAT_01b055e0;
    local_a0[0xd] = DAT_01b055e4;
    local_a0[0xe] = DAT_01b055e8;
  }
  else {
    fVar2 = ABS(*param_2);
    fVar3 = ABS(param_2[1]);
    bVar1 = NAN(fVar2);
    bVar4 = fVar2 < fVar3 == (fVar2 == fVar3);
    if (!((bVar1 || NAN(fVar3)) || bVar4)) {
      fVar2 = fVar3;
    }
    uVar5 = (uint)((!bVar1 && !NAN(fVar3)) && !bVar4);
    if (fVar2 <= ABS(param_2[2])) {
      uVar5 = 2;
    }
    local_a0[8] = local_a0[uVar5 * 4];
    local_a0[9] = local_a0[uVar5 * 4 + 1];
    local_a0[10] = local_a0[uVar5 * 4 + 2];
    local_a0[0xb] = local_a0[uVar5 * 4 + 3];
    local_a0[uVar5 * 4] = DAT_01b057b0;
    local_a0[uVar5 * 4 + 1] = DAT_01b057b4;
    local_a0[uVar5 * 4 + 2] = DAT_01b057b8;
    local_a0[uVar5 * 4 + 3] = DAT_01b057bc;
    if ((1 < uVar5) || (param_2[uVar5] <= 0.0)) {
      if ((uVar5 == 2) && (param_2[2] < 0.0)) {
        local_a0[0] = -local_a0[0];
        local_a0[1] = -local_a0[1];
        local_a0[2] = -local_a0[2];
        local_a0[3] = -local_a0[3];
      }
    }
    else {
      local_b0 = -local_a0[0];
      local_ac = -local_a0[1];
      local_a8 = -local_a0[2];
      local_a4 = -local_a0[3];
      local_a0[4] = -local_a0[4];
      local_a0[5] = -local_a0[5];
      local_a0[6] = -local_a0[6];
      local_a0[7] = -local_a0[7];
      local_a0[0] = local_b0;
      local_a0[1] = local_ac;
      local_a0[2] = local_a8;
      local_a0[3] = local_a4;
    }
  }
  FUN_00b8ce10(param_1,local_a0,param_3,param_4);
  return;
}

