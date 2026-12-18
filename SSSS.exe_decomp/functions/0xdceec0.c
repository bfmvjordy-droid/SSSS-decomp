// rea decompile_all
// name: FUN_00dceec0
// address: 0xdceec0
// body: available
// range: 0xdceec0-0xdcefaa inclusive
// range: 0xdcefb0-0xdcf078 inclusive
// range: 0xdcf080-0xdcf176 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00dceec0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float local_70;
  float local_6c;
  float local_64;
  uint local_54;
  float local_50 [4];
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_50[0] = *param_2 - *(float *)(param_1 + 0x40);
  pfVar1 = (float *)(param_1 + 0x10);
  iVar9 = (int)local_40 + -(int)pfVar1;
  iVar7 = 3;
  local_50[1] = param_2[1] - *(float *)(param_1 + 0x44);
  local_50[2] = param_2[2] - *(float *)(param_1 + 0x48);
  local_50[3] = param_2[3] - *(float *)(param_1 + 0x4c);
  local_40[0] = *(float *)(param_1 + 0x40) + param_2[4];
  local_40[1] = param_2[5] + *(float *)(param_1 + 0x44);
  local_40[2] = param_2[6] + *(float *)(param_1 + 0x48);
  local_40[3] = param_2[7] + *(float *)(param_1 + 0x4c);
  local_30 = param_2[0x10] - *(float *)(param_1 + 0x40);
  local_2c = param_2[0x11] - *(float *)(param_1 + 0x44);
  local_28 = param_2[0x12] - *(float *)(param_1 + 0x48);
  local_24 = param_2[0x13] - *(float *)(param_1 + 0x4c);
  local_20 = param_2[0x14] + *(float *)(param_1 + 0x40);
  local_1c = param_2[0x15] + *(float *)(param_1 + 0x44);
  local_18 = param_2[0x16] + *(float *)(param_1 + 0x48);
  local_14 = param_2[0x17] + *(float *)(param_1 + 0x4c);
  local_70 = 0.0;
  pfVar6 = pfVar1;
  local_6c = *(float *)(param_1 + 0x2c);
  do {
    fVar2 = (*(float *)((int)local_50 + -(int)pfVar1 + (int)pfVar6) - *pfVar6) * pfVar6[8];
    fVar3 = (*(float *)(iVar9 + (int)pfVar6) - *pfVar6) * pfVar6[8];
    if (fVar2 <= fVar3) {
      if (fVar2 < local_70) {
        fVar2 = local_70;
      }
      if (local_6c <= fVar3) {
        fVar3 = local_6c;
      }
      local_70 = fVar2;
    }
    else {
      fVar4 = fVar3;
      if (fVar3 < local_70) {
        fVar4 = local_70;
      }
      fVar3 = fVar2;
      if (local_6c <= fVar2) {
        fVar3 = local_6c;
      }
      local_70 = fVar4;
    }
    pfVar6 = pfVar6 + 1;
    iVar7 = iVar7 + -1;
    local_6c = fVar3;
  } while (iVar7 != 0);
  local_54 = (uint)(local_70 <= fVar3);
  local_6c = 0.0;
  pfVar6 = (float *)(param_1 + 0x30);
  iVar7 = 3;
  local_64 = *(float *)(param_1 + 0x2c);
  do {
    iVar8 = iVar7;
    fVar2 = (*(float *)(((int)local_50 - (int)pfVar1) + (int)pfVar6) - pfVar6[-8]) * *pfVar6;
    fVar3 = (*(float *)(iVar9 + (int)pfVar6) - pfVar6[-8]) * *pfVar6;
    if (fVar2 <= fVar3) {
      if (fVar2 < local_6c) {
        fVar2 = local_6c;
      }
      if (local_64 <= fVar3) {
        fVar3 = local_64;
      }
      local_6c = fVar2;
    }
    else {
      fVar4 = fVar3;
      if (fVar3 < local_6c) {
        fVar4 = local_6c;
      }
      fVar3 = fVar2;
      if (local_64 <= fVar2) {
        fVar3 = local_64;
      }
      local_6c = fVar4;
    }
    pfVar6 = pfVar6 + 1;
    iVar7 = iVar8 + -1;
    local_64 = fVar3;
  } while (iVar7 != 0);
  if ((NAN(local_6c) || NAN(fVar3)) || local_6c < fVar3 == (local_6c == fVar3)) {
    uVar5 = 0;
  }
  else {
    uVar5 = iVar8 + 1;
  }
  if ((uVar5 | local_54) != 3) {
    return uVar5 | local_54;
  }
  if (local_6c < local_70) {
    *(undefined4 *)(param_1 + 0x50) = 1;
    return 3;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return 3;
}

