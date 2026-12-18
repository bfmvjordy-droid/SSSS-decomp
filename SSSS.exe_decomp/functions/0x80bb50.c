// rea decompile_all
// name: FUN_0080bb50
// address: 0x80bb50
// body: available
// range: 0x80bb50-0x80c031 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0080bb50(float *param_1,float *param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float local_c0 [4];
  float afStack_b0 [4];
  float afStack_a0 [4];
  float afStack_90 [4];
  int local_80;
  int local_7c;
  int local_78;
  float *local_74;
  float local_70 [16];
  int local_30;
  uint local_2c;
  float local_28;
  float *local_24;
  int local_20;
  float local_1c;
  int local_18 [2];
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_18 + 5);
  local_70[0xe] = 0.0;
  local_70[0xd] = 0.0;
  local_70[0xc] = 0.0;
  local_70[0xb] = 0.0;
  local_70[9] = 0.0;
  local_70[8] = 0.0;
  local_70[7] = 0.0;
  pfVar7 = local_c0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *param_2;
    param_2 = param_2 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_70[6] = 0.0;
  local_70[4] = 0.0;
  local_70[3] = 0.0;
  local_70[2] = 0.0;
  local_70[1] = 0.0;
  local_70[0xf] = 1.0;
  local_70[10] = 1.0;
  local_70[5] = 1.0;
  local_70[0] = 1.0;
  local_74 = param_1;
  local_18[0] = 0;
  local_18[1] = 1;
  local_10 = 2;
  local_c = 3;
  local_30 = 0;
  local_2c = 3;
  local_80 = 8 - (int)local_18;
  while( true ) {
    iVar4 = local_30 + 1;
    local_20 = local_30;
    local_7c = iVar4;
    if (iVar4 < 4) {
      if (3 < (int)local_2c) {
        fVar1 = (float)(local_30 * 4);
        local_28 = (float)((int)local_18 + local_80 + (int)fVar1);
        local_78 = 8 - (int)(local_18 + 1);
        local_24 = (float *)(0xc - (int)(local_18 + 1));
        fVar5 = fVar1;
        do {
          local_1c = ABS(local_c0[*(int *)((int)local_18 + (int)fVar5) + (int)fVar1]);
          piVar2 = local_18 + iVar4 + 1;
          local_1c = ABS(local_c0[local_18[iVar4] + (int)fVar1]);
          if (ABS(local_c0[*(int *)((int)local_18 + (int)fVar5) + (int)fVar1]) <
              ABS(local_c0[local_18[iVar4] + (int)fVar1])) {
            local_20 = iVar4;
            fVar5 = (float)(iVar4 * 4);
          }
          local_1c = ABS(local_c0[*(int *)((int)local_18 + (int)fVar5) + (int)fVar1]);
          local_1c = ABS(local_c0[*piVar2 + (int)fVar1]);
          if (ABS(local_c0[*(int *)((int)local_18 + (int)fVar5) + (int)fVar1]) <
              ABS(local_c0[*piVar2 + (int)fVar1])) {
            local_20 = iVar4 + 1;
            fVar5 = local_28;
          }
          local_1c = ABS(local_c0[*(int *)((int)local_18 + (int)fVar5) + (int)fVar1]);
          local_1c = ABS(local_c0[local_18[iVar4 + 2] + (int)fVar1]);
          if (ABS(local_c0[*(int *)((int)local_18 + (int)fVar5) + (int)fVar1]) <
              ABS(local_c0[local_18[iVar4 + 2] + (int)fVar1])) {
            local_20 = iVar4 + 2;
            fVar5 = (float)((int)piVar2 + local_78);
          }
          local_1c = ABS(local_c0[*(int *)((int)local_18 + (int)fVar5) + (int)fVar1]);
          local_1c = ABS(local_c0[local_18[iVar4 + 3] + (int)fVar1]);
          if (ABS(local_c0[*(int *)((int)local_18 + (int)fVar5) + (int)fVar1]) <
              ABS(local_c0[local_18[iVar4 + 3] + (int)fVar1])) {
            local_20 = iVar4 + 3;
            fVar5 = (float)((int)piVar2 + (int)local_24);
          }
          local_28 = (float)((int)local_28 + 0x10);
          iVar4 = iVar4 + 4;
        } while ((int)local_28 < 8);
      }
      if (iVar4 < 4) {
        iVar6 = local_20 * 4;
        do {
          local_24 = (float *)ABS(local_c0[*(int *)((int)local_18 + iVar6) + local_30 * 4]);
          local_24 = (float *)ABS(local_c0[local_18[iVar4] + local_30 * 4]);
          if (ABS(local_c0[*(int *)((int)local_18 + iVar6) + local_30 * 4]) <
              ABS(local_c0[local_18[iVar4] + local_30 * 4])) {
            local_20 = iVar4;
            iVar6 = iVar4 * 4;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 4);
      }
    }
    if (local_c0[local_18[local_20] + local_30 * 4] == 0.0) break;
    iVar4 = local_18[local_30];
    piVar2 = local_18 + local_30;
    *piVar2 = local_18[local_20];
    local_18[local_20] = iVar4;
    iVar4 = *piVar2 + local_30 * 4;
    fVar5 = 1.0 / local_c0[iVar4];
    local_24 = local_c0 + iVar4;
    local_28 = fVar5;
    if (local_30 < 1) {
      local_c0[*piVar2] = local_c0[*piVar2] * fVar5;
    }
    iVar4 = *piVar2;
    local_70[iVar4] = fVar5 * local_70[iVar4];
    if (local_30 < 2) {
      afStack_b0[iVar4] = afStack_b0[iVar4] * fVar5;
    }
    local_70[iVar4 + 4] = fVar5 * local_70[iVar4 + 4];
    if (local_30 < 3) {
      afStack_a0[iVar4] = afStack_a0[iVar4] * fVar5;
    }
    local_70[iVar4 + 8] = fVar5 * local_70[iVar4 + 8];
    if (local_30 < 4) {
      afStack_90[iVar4] = afStack_90[iVar4] * fVar5;
    }
    iVar6 = 0;
    local_70[iVar4 + 0xc] = fVar5 * local_70[iVar4 + 0xc];
    do {
      if (iVar6 != local_30) {
        fVar5 = local_c0[local_18[iVar6] + local_30 * 4] / *local_24;
        local_28 = fVar5;
        if (2 < (int)local_2c) {
          local_c0[local_18[iVar6]] = local_c0[local_18[iVar6]] - local_c0[*piVar2] * fVar5;
        }
        iVar4 = local_18[iVar6];
        iVar3 = *piVar2;
        local_70[iVar4] = local_70[iVar4] - local_70[iVar3] * fVar5;
        if (1 < (int)local_2c) {
          afStack_b0[iVar4] = afStack_b0[iVar4] - afStack_b0[iVar3] * fVar5;
        }
        local_70[iVar4 + 4] = local_70[iVar4 + 4] - local_70[iVar3 + 4] * fVar5;
        if (0 < (int)local_2c) {
          afStack_a0[iVar4] = afStack_a0[iVar4] - afStack_a0[iVar3] * fVar5;
        }
        local_70[iVar4 + 8] = local_70[iVar4 + 8] - local_70[iVar3 + 8] * fVar5;
        if (-1 < (int)local_2c) {
          afStack_90[iVar4] = afStack_90[iVar4] - afStack_90[iVar3] * fVar5;
        }
        local_70[iVar4 + 0xc] = local_70[iVar4 + 0xc] - local_70[iVar3 + 0xc] * fVar5;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
    local_2c = local_2c - 1;
    local_30 = local_7c;
    if (0x7fffffff < local_2c) {
      *local_74 = local_70[local_18[0]];
      local_74[4] = local_70[local_18[0] + 4];
      local_74[8] = local_70[local_18[0] + 8];
      local_74[0xc] = local_70[local_18[0] + 0xc];
      local_74[1] = local_70[local_18[1]];
      local_74[5] = local_70[local_18[1] + 4];
      local_74[9] = local_70[local_18[1] + 8];
      local_74[0xd] = local_70[local_18[1] + 0xc];
      local_74[2] = local_70[local_10];
      local_74[6] = local_70[local_10 + 4];
      local_74[10] = local_70[local_10 + 8];
      local_74[0xe] = local_70[local_10 + 0xc];
      local_74[3] = local_70[local_c];
      local_74[7] = local_70[local_c + 4];
      local_74[0xb] = local_70[local_c + 8];
      local_74[0xf] = local_70[local_c + 0xc];
      __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
      return;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return;
}

