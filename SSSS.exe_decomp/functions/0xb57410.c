// rea decompile_all
// name: FUN_00b57410
// address: 0xb57410
// body: available
// range: 0xb57410-0xb57837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b57410(float param_1,float param_2)

{
  float *pfVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  byte bVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  uint uVar17;
  float local_124;
  float local_120;
  int local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 *local_a0;
  uint local_9c;
  undefined1 *local_98;
  undefined1 local_94 [144];
  
  local_114 = 0.0;
  local_118 = 0.0;
  local_a0 = local_94;
  local_9c = 0;
  local_98 = &DAT_80000010;
  local_124 = param_1;
  local_120 = param_2;
  fVar15 = param_1;
  fVar12 = param_1;
  fVar14 = param_2;
  while( true ) {
    if (local_9c == ((uint)local_98 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_a0,8);
      fVar15 = local_124;
    }
    pfVar1 = (float *)(local_a0 + local_9c * 8);
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = fVar12;
      pfVar1[1] = fVar14;
    }
    local_9c = local_9c + 1;
    uVar16 = *(uint *)((int)fVar12 + 0x14U + (0x12 >> (SUB41(fVar14,0) * '\x02' & 0x1fU) & 3U) * 4);
    fVar14 = (float)(uVar16 & 3);
    fVar12 = (float)(uVar16 & 0xfffffffc);
    if (fVar12 == 0.0) break;
    if ((int)fVar14 + (int)fVar12 == (int)local_120 + (int)fVar15) goto LAB_00b57571;
  }
  uVar16 = *(uint *)((int)fVar15 + 0x14U + (int)local_120 * 4);
  bVar13 = (byte)uVar16;
  while (uVar16 = uVar16 & 0xfffffffc, uVar16 != 0) {
    uVar17 = 9 >> (bVar13 & 3) * '\x02' & 3;
    if (local_9c == ((uint)local_98 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_a0,8);
    }
    puVar2 = (uint *)(local_a0 + local_9c * 8);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = uVar16;
      puVar2[1] = uVar17;
    }
    local_9c = local_9c + 1;
    uVar16 = *(uint *)(uVar16 + 0x14 + uVar17 * 4);
    bVar13 = (byte)uVar16;
  }
LAB_00b57571:
  local_11c = 0;
  uVar16 = local_9c;
  if (0 < (int)local_9c) {
    do {
      iVar3 = *(int *)(local_a0 + local_11c * 8);
      iVar4 = *(int *)(local_a0 + local_11c * 8 + 4);
      iVar5 = *(int *)(iVar3 + 8);
      iVar6 = *(int *)(iVar3 + 0xc);
      fVar15 = *(float *)(iVar6 + 0x20) - *(float *)(iVar5 + 0x20);
      fVar10 = *(float *)(iVar6 + 0x24) - *(float *)(iVar5 + 0x24);
      iVar7 = *(int *)(iVar3 + 0x10);
      fVar12 = *(float *)(iVar6 + 0x28) - *(float *)(iVar5 + 0x28);
      fVar11 = *(float *)(iVar7 + 0x20) - *(float *)(iVar5 + 0x20);
      fVar8 = *(float *)(iVar7 + 0x24) - *(float *)(iVar5 + 0x24);
      fVar9 = *(float *)(iVar7 + 0x28) - *(float *)(iVar5 + 0x28);
      fVar14 = fVar9 * fVar10 - fVar8 * fVar12;
      fVar12 = fVar12 * fVar11 - fVar9 * fVar15;
      fVar15 = fVar8 * fVar15 - fVar10 * fVar11;
      fVar15 = fVar14 * fVar14 + fVar12 * fVar12 + fVar15 * fVar15;
      if (0.0 < fVar15) {
        fVar15 = SQRT(fVar15);
      }
      else {
        fVar15 = 0.0;
      }
      local_118 = fVar15 + local_118;
      uVar17 = *(uint *)(iVar3 + 0x14 + iVar4 * 4);
      if ((uVar17 & 0xfffffffc) != 0) {
        iVar5 = *(int *)(iVar3 + 8 + iVar4 * 4);
        local_110 = *(float *)(iVar5 + 0x20);
        local_10c = *(float *)(iVar5 + 0x24);
        local_108 = *(float *)(iVar5 + 0x28);
        local_104 = *(float *)(iVar5 + 0x2c);
        bVar13 = (char)iVar4 * '\x02';
        iVar4 = *(int *)(iVar3 + 8 + (9 >> (bVar13 & 0x1f) & 3U) * 4);
        local_100 = *(float *)(iVar4 + 0x20);
        local_fc = *(float *)(iVar4 + 0x24);
        local_d0 = local_100 - local_110;
        local_f8 = *(float *)(iVar4 + 0x28);
        local_f4 = *(float *)(iVar4 + 0x2c);
        local_cc = local_fc - local_10c;
        iVar3 = *(int *)(iVar3 + 8 + (0x12 >> (bVar13 & 0x1f) & 3U) * 4);
        local_f0 = *(float *)(iVar3 + 0x20);
        local_c8 = local_f8 - local_108;
        local_ec = *(float *)(iVar3 + 0x24);
        local_e8 = *(float *)(iVar3 + 0x28);
        local_e4 = *(float *)(iVar3 + 0x2c);
        local_c4 = local_f4 - local_104;
        local_c0 = local_f0 - local_110;
        iVar3 = *(int *)((uVar17 & 0xfffffffc) + 8 + (0x12 >> ((byte)uVar17 & 3) * '\x02' & 3U) * 4)
        ;
        local_bc = local_ec - local_10c;
        local_e0 = *(float *)(iVar3 + 0x20);
        local_dc = *(float *)(iVar3 + 0x24);
        local_d8 = *(float *)(iVar3 + 0x28);
        local_b8 = local_e8 - local_108;
        local_d4 = *(float *)(iVar3 + 0x2c);
        local_b4 = local_e4 - local_104;
        local_b0 = local_e0 - local_110;
        local_ac = local_dc - local_10c;
        local_a8 = local_d8 - local_108;
        local_a4 = local_d4 - local_104;
        FUN_009cad80(&local_124);
        local_114 = local_124 * local_124 + local_114;
        uVar16 = local_9c;
      }
      local_11c = local_11c + 1;
    } while (local_11c < (int)uVar16);
  }
  local_124 = (float)((int)((int)local_118 + 0x7f800000U ^ (uint)local_118) >> 0x1f &
                     0x7f000000U - (int)local_118);
  fVar15 = (2.0 - local_124 * local_118) * local_124;
  fVar15 = (2.0 - fVar15 * local_118) * fVar15;
  *(float *)(*(int *)((int)param_1 + 8U + (int)param_2 * 4) + 0x40) =
       fVar15 * (2.0 - fVar15 * local_118) * local_114;
  local_9c = 0;
  if (-1 < (int)local_98) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_a0,(int)local_98 * 8);
  }
  return;
}

