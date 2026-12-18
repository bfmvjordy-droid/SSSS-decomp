// rea decompile_all
// name: FUN_00a77b30
// address: 0xa77b30
// body: available
// range: 0xa77b30-0xa77b96 inclusive
// range: 0xa77ba0-0xa77cdc inclusive
// range: 0xa77ce0-0xa77d22 inclusive
// range: 0xa77d30-0xa77fe2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a77b30(uint param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  uint local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  int local_8c;
  int local_88;
  int local_84;
  float local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar8 = in_ECX[0x1e];
  iVar13 = 0;
  iVar11 = (param_1 >> (SUB41(in_ECX[0x1d],0) & 0x1f)) * 0x10;
  pfVar9 = (float *)((*(uint *)(iVar11 + 0xc + (int)in_ECX[0x1c]) & 0xc0ffffff) * (int)in_ECX[0x19]
                    + (int)in_ECX[0x18]);
  local_c0 = *pfVar9;
  local_bc = pfVar9[1];
  local_b4 = pfVar9[3];
  local_d0 = 0.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  local_b8 = pfVar9[2];
  iVar10 = 0;
  do {
    *(undefined2 *)((int)&local_90 + iVar10 * 2) = *(undefined2 *)((int)&local_c0 + iVar13);
    *(undefined2 *)((int)&local_90 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_d0 + iVar13);
    iVar10 = iVar10 + 2;
    iVar13 = iVar13 + 2;
  } while (iVar10 < 8);
  iVar10 = 0;
  iVar13 = 0;
  do {
    *(undefined2 *)((int)&local_70 + iVar10 * 2) = *(undefined2 *)((int)&local_b8 + iVar13);
    *(undefined2 *)((int)&local_70 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_c8 + iVar13);
    iVar10 = iVar10 + 2;
    iVar13 = iVar13 + 2;
  } while (iVar10 < 8);
  fVar1 = in_ECX[0xd];
  fVar2 = in_ECX[0xe];
  fVar3 = in_ECX[0xf];
  fVar4 = in_ECX[0xc];
  fVar5 = in_ECX[0xd];
  fVar6 = in_ECX[0xe];
  fVar7 = in_ECX[0xf];
  local_d0 = in_ECX[0xc] * (float)local_90 - *in_ECX;
  *param_2 = local_d0;
  local_cc = fVar1 * (float)local_8c - in_ECX[1];
  param_2[1] = local_cc;
  local_c8 = fVar2 * (float)local_88 - in_ECX[2];
  param_2[2] = local_c8;
  local_c4 = fVar3 * (float)local_84 - in_ECX[3];
  param_2[3] = local_c4;
  local_c0 = fVar4 * (float)local_70 - *in_ECX;
  param_2[4] = local_c0;
  local_bc = fVar5 * (float)local_6c - in_ECX[1];
  param_2[5] = local_bc;
  local_b8 = (float)local_68 * fVar6 - in_ECX[2];
  param_2[6] = local_b8;
  local_b4 = fVar7 * (float)local_64 - in_ECX[3];
  param_2[7] = local_b4;
  if (1 < (int)(((uint)fVar8 & param_1) + 1)) {
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_a4 = (uint)fVar8 & param_1;
    do {
      puVar12 = (undefined4 *)
                ((*(uint *)(iVar11 + 0x1c + (int)in_ECX[0x1c]) & 0xc0ffffff) * (int)in_ECX[0x19] +
                (int)in_ECX[0x18]);
      local_70 = *puVar12;
      local_6c = puVar12[1];
      local_64 = puVar12[3];
      local_68 = puVar12[2];
      iVar10 = 0;
      iVar13 = 0;
      do {
        *(undefined2 *)((int)&local_50 + iVar10 * 2) = *(undefined2 *)((int)&local_70 + iVar13);
        *(undefined2 *)((int)&local_50 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_90 + iVar13);
        iVar10 = iVar10 + 2;
        iVar13 = iVar13 + 2;
      } while (iVar10 < 8);
      iVar10 = 0;
      iVar13 = 0;
      do {
        *(undefined2 *)((int)&local_40 + iVar10 * 2) = *(undefined2 *)((int)&local_68 + iVar13);
        *(undefined2 *)((int)&local_40 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_88 + iVar13);
        iVar10 = iVar10 + 2;
        iVar13 = iVar13 + 2;
      } while (iVar10 < 8);
      local_c0 = in_ECX[0xc] * (float)local_50 - *in_ECX;
      local_30 = local_c0;
      local_bc = in_ECX[0xd] * (float)local_4c - in_ECX[1];
      local_2c = local_bc;
      local_b8 = in_ECX[0xe] * (float)local_48 - in_ECX[2];
      local_28 = local_b8;
      local_b4 = in_ECX[0xf] * (float)local_44 - in_ECX[3];
      local_24 = local_b4;
      local_d0 = in_ECX[0xc] * (float)local_40 - *in_ECX;
      local_20 = local_d0;
      local_cc = in_ECX[0xd] * (float)local_3c - in_ECX[1];
      local_1c = local_cc;
      local_c8 = (float)local_38 * in_ECX[0xe] - in_ECX[2];
      local_18 = local_c8;
      local_c4 = in_ECX[0xf] * (float)local_34 - in_ECX[3];
      local_14 = local_c4;
      if (*param_2 <= local_c0) {
        local_c0 = *param_2;
      }
      local_54 = local_c0;
      *param_2 = local_c0;
      if (param_2[1] <= local_bc) {
        local_bc = param_2[1];
      }
      local_74 = local_bc;
      param_2[1] = local_bc;
      if (param_2[2] <= local_b8) {
        local_b8 = param_2[2];
      }
      local_58 = local_b8;
      param_2[2] = local_b8;
      if (param_2[3] <= local_b4) {
        local_b4 = param_2[3];
      }
      local_a0 = local_b4;
      param_2[3] = local_b4;
      if (local_d0 < param_2[4]) {
        local_d0 = param_2[4];
      }
      local_98 = local_d0;
      param_2[4] = local_d0;
      if (local_cc < param_2[5]) {
        local_cc = param_2[5];
      }
      local_9c = local_cc;
      param_2[5] = local_cc;
      if (local_c8 < param_2[6]) {
        local_c8 = param_2[6];
      }
      local_5c = local_c8;
      param_2[6] = local_c8;
      if (local_c4 < param_2[7]) {
        local_c4 = param_2[7];
      }
      local_94 = local_c4;
      local_a4 = local_a4 - 1;
      param_2[7] = local_c4;
      iVar11 = iVar11 + 0x10;
    } while (local_a4 != 0);
  }
  return;
}

