// rea decompile_all
// name: FUN_00e01130
// address: 0xe01130
// body: available
// range: 0xe01130-0xe01443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e01130(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_b4;
  float local_b0 [4];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [60];
  
  fVar6 = *(float *)(param_1 + 0x1b4);
  fVar1 = *(float *)(param_1 + 0x1b0);
  fVar2 = *(float *)(param_1 + 0x1b8);
  pfVar7 = (float *)(param_1 + 0xf0);
  pfVar8 = local_b0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  if (param_2 * param_2 < fVar2 * fVar2 + fVar1 * fVar1 + fVar6 * fVar6) {
    fVar6 = *(float *)(param_1 + 0x1b0);
    fVar1 = *(float *)(param_1 + 0x1b4);
    fVar2 = *(float *)(param_1 + 0x1b8);
    fVar5 = fVar2 * fVar2 + fVar1 * fVar1 + fVar6 * fVar6;
    if (0.0 < fVar5) {
      fVar3 = fVar5 * 0.5;
      fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
      fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * fVar5 * fVar5;
      fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * fVar5 * fVar5;
      fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar3;
    }
    else {
      fVar5 = 0.0;
    }
    local_d0 = local_b0[2] * fVar5 * fVar1 - local_b0[1] * fVar5 * fVar2;
    local_cc = local_b0[0] * fVar5 * fVar2 - local_b0[2] * fVar6 * fVar5;
    local_c8 = local_b0[1] * fVar6 * fVar5 - local_b0[0] * fVar5 * fVar1;
    fVar6 = local_c8 * local_c8 + local_cc * local_cc + local_d0 * local_d0;
    if (!NAN(fVar6) && fVar6 < 0.0 != (fVar6 == 0.0)) {
      return;
    }
    local_b4 = SQRT(fVar6);
    if (1e-05 < local_b4) {
      if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
        fVar1 = fVar6 * 0.5;
        fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
        fVar6 = fVar6 * 1.5 - fVar6 * fVar1 * fVar6 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar1 * fVar6 * fVar6;
        local_c4 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar1;
      }
      else {
        local_c4 = 0.0;
      }
      local_d0 = local_c4 * local_d0;
      local_cc = local_c4 * local_cc;
      local_c8 = local_c8 * local_c4;
      local_c4 = local_c4 * 0.0;
      FUN_009b7120(&local_d0,local_b4 * param_3 * -5.0);
      FUN_009cc2f0(local_40,local_b0);
      local_b0[0] = local_70;
      local_b0[1] = (float)local_6c;
      local_b0[3] = (float)local_64;
      local_b0[2] = (float)local_68;
      local_a0 = local_60;
      local_98 = local_58;
      local_9c = local_5c;
      local_94 = local_54;
      local_8c = local_4c;
      local_90 = local_50;
      local_88 = local_48;
      local_84 = local_44;
      FUN_00c588b0(local_b0);
      return;
    }
  }
  return;
}

