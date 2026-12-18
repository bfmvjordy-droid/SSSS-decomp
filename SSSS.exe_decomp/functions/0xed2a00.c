// rea decompile_all
// name: FUN_00ed2a00
// address: 0xed2a00
// body: available
// range: 0xed2a00-0xed2ed9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00ed2a00(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,float param_5,
            int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float local_80;
  int local_7c [5];
  float local_68;
  float local_58;
  float local_50;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  iVar15 = 0;
  if (param_4 < 1) {
    *param_1 = 1;
    return param_1;
  }
  local_7c[0] = 0;
  fVar11 = 1.0 / (float)param_4;
  local_7c[1] = 0;
  local_7c[2] = -0x80000000;
  if (0 < param_4) {
    FUN_009afb80(&local_80,&PTR_vftable_01b05524,local_7c,param_4,0x10);
  }
  if (3 < param_4) {
    iVar16 = (param_4 - 4U >> 2) + 1;
    iVar15 = iVar16 * 4;
    iVar17 = 0;
    do {
      *(undefined4 *)(local_7c[0] + iVar17) = *param_2;
      *(undefined4 *)(local_7c[0] + 4 + iVar17) = param_2[1];
      puVar12 = (undefined4 *)((int)param_2 + param_3);
      *(undefined4 *)(local_7c[0] + 8 + iVar17) = param_2[2];
      *(undefined4 *)(iVar17 + 0xc + local_7c[0]) = 0;
      puVar1 = (undefined4 *)(iVar17 + 0x10 + local_7c[0]);
      *puVar1 = *puVar12;
      puVar1[1] = puVar12[1];
      puVar13 = (undefined4 *)((int)puVar12 + param_3);
      puVar1[2] = puVar12[2];
      *(undefined4 *)(iVar17 + 0x1c + local_7c[0]) = 0;
      puVar1 = (undefined4 *)(iVar17 + 0x20 + local_7c[0]);
      *puVar1 = *puVar13;
      puVar1[1] = puVar13[1];
      puVar12 = (undefined4 *)((int)puVar13 + param_3);
      puVar1[2] = puVar13[2];
      *(undefined4 *)(iVar17 + 0x2c + local_7c[0]) = 0;
      puVar1 = (undefined4 *)(iVar17 + 0x30 + local_7c[0]);
      *puVar1 = *puVar12;
      puVar1[1] = puVar12[1];
      param_2 = (undefined4 *)((int)puVar12 + param_3);
      iVar16 = iVar16 + -1;
      puVar1[2] = puVar12[2];
      *(undefined4 *)(iVar17 + 0x3c + local_7c[0]) = 0;
      iVar17 = iVar17 + 0x40;
    } while (iVar16 != 0);
  }
  if (iVar15 < param_4) {
    param_2 = param_2 + 2;
    iVar17 = param_4 - iVar15;
    iVar15 = iVar15 << 4;
    do {
      iVar16 = iVar15 + 0x10;
      *(undefined4 *)(local_7c[0] + -0x10 + iVar16) = param_2[-2];
      *(undefined4 *)(local_7c[0] + -0xc + iVar16) = param_2[-1];
      uVar2 = *param_2;
      param_2 = (undefined4 *)((int)param_2 + param_3);
      iVar17 = iVar17 + -1;
      *(undefined4 *)(local_7c[0] + -8 + iVar16) = uVar2;
      *(undefined4 *)(iVar15 + 0xc + local_7c[0]) = 0;
      iVar15 = iVar16;
    } while (iVar17 != 0);
  }
  *(float *)(param_6 + 4) = param_5;
  iVar15 = 0;
  local_80 = param_5 * fVar11;
  *(undefined4 *)(param_6 + 0x10) = 0;
  *(undefined4 *)(param_6 + 0x14) = 0;
  *(undefined4 *)(param_6 + 0x18) = 0;
  *(undefined4 *)(param_6 + 0x1c) = 0;
  if (3 < param_4) {
    fVar3 = *(float *)(param_6 + 0x10);
    fVar4 = *(float *)(param_6 + 0x14);
    fVar5 = *(float *)(param_6 + 0x18);
    iVar17 = (param_4 - 4U >> 2) + 1;
    fVar6 = *(float *)(param_6 + 0x1c);
    iVar15 = iVar17 * 4;
    pfVar14 = (float *)(local_7c[0] + 0x18);
    while( true ) {
      fVar7 = pfVar14[-6];
      iVar17 = iVar17 + -1;
      *(float *)(param_6 + 0x10) = fVar7 + fVar3;
      fVar8 = pfVar14[-5];
      *(float *)(param_6 + 0x14) = fVar8 + fVar4;
      fVar9 = pfVar14[-4];
      *(float *)(param_6 + 0x18) = fVar9 + fVar5;
      fVar10 = pfVar14[-3];
      *(float *)(param_6 + 0x1c) = fVar10 + fVar6;
      fVar3 = pfVar14[-2] + fVar7 + fVar3;
      *(float *)(param_6 + 0x10) = fVar3;
      fVar4 = pfVar14[-1] + fVar8 + fVar4;
      *(float *)(param_6 + 0x14) = fVar4;
      fVar5 = *pfVar14 + fVar9 + fVar5;
      *(float *)(param_6 + 0x18) = fVar5;
      fVar6 = pfVar14[1] + fVar10 + fVar6;
      *(float *)(param_6 + 0x1c) = fVar6;
      fVar3 = pfVar14[2] + fVar3;
      *(float *)(param_6 + 0x10) = fVar3;
      fVar4 = pfVar14[3] + fVar4;
      *(float *)(param_6 + 0x14) = fVar4;
      fVar5 = pfVar14[4] + fVar5;
      *(float *)(param_6 + 0x18) = fVar5;
      fVar6 = pfVar14[5] + fVar6;
      *(float *)(param_6 + 0x1c) = fVar6;
      fVar3 = pfVar14[6] + fVar3;
      *(float *)(param_6 + 0x10) = fVar3;
      fVar4 = pfVar14[7] + fVar4;
      *(float *)(param_6 + 0x14) = fVar4;
      fVar5 = pfVar14[8] + fVar5;
      *(float *)(param_6 + 0x18) = fVar5;
      fVar6 = pfVar14[9] + fVar6;
      *(float *)(param_6 + 0x1c) = fVar6;
      if (iVar17 == 0) break;
      pfVar14 = pfVar14 + 0x10;
    }
  }
  if (iVar15 < param_4) {
    fVar3 = *(float *)(param_6 + 0x10);
    fVar4 = *(float *)(param_6 + 0x14);
    fVar5 = *(float *)(param_6 + 0x18);
    fVar6 = *(float *)(param_6 + 0x1c);
    iVar17 = param_4 - iVar15;
    pfVar14 = (float *)(local_7c[0] + 8 + iVar15 * 0x10);
    while( true ) {
      iVar17 = iVar17 + -1;
      fVar3 = pfVar14[-2] + fVar3;
      *(float *)(param_6 + 0x10) = fVar3;
      fVar4 = pfVar14[-1] + fVar4;
      *(float *)(param_6 + 0x14) = fVar4;
      fVar5 = *pfVar14 + fVar5;
      *(float *)(param_6 + 0x18) = fVar5;
      fVar6 = pfVar14[1] + fVar6;
      *(float *)(param_6 + 0x1c) = fVar6;
      if (iVar17 == 0) break;
      pfVar14 = pfVar14 + 4;
    }
  }
  *(float *)(param_6 + 0x10) = fVar11 * *(float *)(param_6 + 0x10);
  *(float *)(param_6 + 0x14) = *(float *)(param_6 + 0x14) * fVar11;
  *(float *)(param_6 + 0x18) = *(float *)(param_6 + 0x18) * fVar11;
  *(float *)(param_6 + 0x1c) = *(float *)(param_6 + 0x1c) * fVar11;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0;
  if (0 < param_4) {
    fVar11 = -local_80;
    pfVar14 = (float *)(local_7c[0] + 8);
    do {
      param_4 = param_4 + -1;
      fVar3 = pfVar14[-2] - *(float *)(param_6 + 0x10);
      fVar4 = pfVar14[-1] - *(float *)(param_6 + 0x14);
      fVar5 = *pfVar14 - *(float *)(param_6 + 0x18);
      local_58 = fVar3 * fVar3;
      local_68 = fVar4 * fVar4;
      local_50 = fVar4 * fVar3;
      fVar3 = fVar5 * fVar3 * fVar11;
      fVar4 = fVar5 * fVar4 * fVar11;
      local_40 = (local_68 + fVar5 * fVar5) * local_80 + local_40;
      local_3c = local_3c + fVar11 * local_50;
      local_38 = fVar3 + local_38;
      local_30 = local_30 + fVar11 * local_50;
      local_2c = local_2c + (local_58 + fVar5 * fVar5) * local_80;
      local_28 = local_28 + fVar4;
      local_20 = local_20 + fVar3;
      local_1c = local_1c + fVar4;
      local_18 = local_80 * (local_68 + local_58) + local_18;
      pfVar14 = pfVar14 + 4;
    } while (param_4 != 0);
  }
  *(float *)(param_6 + 0x20) = local_40;
  *(float *)(param_6 + 0x24) = local_3c;
  *(float *)(param_6 + 0x28) = local_38;
  *(undefined4 *)(param_6 + 0x2c) = 0;
  *(float *)(param_6 + 0x30) = local_30;
  *(float *)(param_6 + 0x34) = local_2c;
  *(float *)(param_6 + 0x38) = local_28;
  *(undefined4 *)(param_6 + 0x3c) = 0;
  *(float *)(param_6 + 0x40) = local_20;
  *(float *)(param_6 + 0x44) = local_1c;
  *(float *)(param_6 + 0x48) = local_18;
  *(undefined4 *)(param_6 + 0x4c) = 0;
  *param_1 = 0;
  local_7c[1] = 0;
  if (-1 < local_7c[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_7c[0],local_7c[2] << 4);
  }
  return param_1;
}

