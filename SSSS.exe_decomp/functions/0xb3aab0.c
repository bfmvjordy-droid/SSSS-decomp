// rea decompile_all
// name: FUN_00b3aab0
// address: 0xb3aab0
// body: available
// range: 0xb3aab0-0xb3ab35 inclusive
// range: 0xb3ab40-0xb3acf4 inclusive
// range: 0xb3ad00-0xb3aea2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b3aab0(int param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  undefined4 *puVar13;
  float fVar14;
  float *pfVar15;
  float fVar16;
  bool bVar17;
  float10 fVar18;
  float10 fVar19;
  int local_bc;
  int local_b8;
  int local_b4;
  uint local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_54;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    puVar13 = (undefined4 *)(iVar2 + 0xc);
    do {
      *puVar13 = 0;
      iVar10 = iVar10 + 1;
      puVar13 = puVar13 + 4;
    } while (iVar10 < *(int *)(param_1 + 0xc));
  }
  uVar12 = *(uint *)(param_1 + 0x18);
  local_b4 = 0;
  local_b0 = 0;
  local_ac = -0x80000000;
  if (0 < (int)uVar12) {
    FUN_009afb80(&local_84,&PTR_vftable_01b05524,&local_b4,((int)uVar12 < 0) - 1 & uVar12,0x10);
  }
  local_b8 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    local_bc = 0;
    do {
      iVar10 = *(int *)(param_1 + 0x14);
      iVar3 = *(int *)(iVar10 + 8 + local_bc);
      iVar4 = *(int *)(iVar10 + 4 + local_bc);
      iVar10 = *(int *)(iVar10 + local_bc) * 0x10;
      fVar16 = *(float *)(iVar2 + iVar4 * 0x10) - *(float *)(iVar10 + iVar2);
      pfVar11 = (float *)(iVar10 + iVar2);
      fVar8 = *(float *)(iVar2 + 4 + iVar4 * 0x10) - pfVar11[1];
      pfVar15 = (float *)(local_bc + local_b4);
      fVar14 = *(float *)(iVar2 + 8 + iVar4 * 0x10) - pfVar11[2];
      fVar9 = *(float *)(iVar2 + iVar3 * 0x10) - *pfVar11;
      fVar6 = *(float *)(iVar2 + 4 + iVar3 * 0x10) - pfVar11[1];
      fVar7 = *(float *)(iVar2 + 8 + iVar3 * 0x10) - pfVar11[2];
      local_a0 = fVar7 * fVar8 - fVar6 * fVar14;
      local_9c = fVar14 * fVar9 - fVar7 * fVar16;
      local_98 = fVar6 * fVar16 - fVar8 * fVar9;
      fVar16 = local_98 * local_98 + local_9c * local_9c + local_a0 * local_a0;
      if (0.0 < fVar16) {
        fVar14 = fVar16 * 0.5;
        local_a4 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
        fVar6 = local_a4 * 1.5 - local_a4 * fVar14 * local_a4 * local_a4;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar14 * fVar6 * fVar6;
        local_94 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar14;
        local_a8 = fVar16;
      }
      else {
        local_94 = 0.0;
      }
      local_bc = local_bc + 0x10;
      local_a0 = local_94 * local_a0;
      *pfVar15 = local_a0;
      local_9c = local_9c * local_94;
      pfVar15[1] = local_9c;
      local_98 = local_98 * local_94;
      pfVar15[2] = local_98;
      local_94 = local_94 * 0.0;
      pfVar15[3] = local_94;
      local_b8 = local_b8 + 1;
    } while (local_b8 < *(int *)(param_1 + 0x18));
  }
  local_b0 = uVar12;
  FUN_00b970c0();
  FUN_00b96430(param_1);
  *param_2 = 0.0;
  local_a0 = local_54;
  local_9c = 0.0;
  if ((((local_54 != 0.0) &&
       (uVar12 = *(uint *)(*(int *)((int)local_54 + 8) + 8),
       uVar5 = *(uint *)(*(int *)((int)local_54 + 0xc) + 8), uVar5 <= uVar12)) && (uVar5 < uVar12))
     && ((*(uint *)((int)local_54 + 0x14) & 0xfffffffc) != 0)) {
    FUN_00b44490();
  }
  uVar12 = (uint)&local_a0 & -(uint)(local_a0 != 0.0);
  fVar16 = local_a0;
  fVar14 = local_9c;
  while (uVar12 != 0) {
    uVar12 = *(uint *)((int)fVar16 + 0x14 + (int)fVar14 * 4);
    if ((uVar12 & 0xfffffffc) != 0) {
      iVar10 = *(int *)((int)fVar16 + 0x20);
      iVar3 = *(int *)((uVar12 & 0xfffffffc) + 0x20);
      fVar19 = (float10)*(float *)(local_b4 + 8 + iVar3 * 0x10) *
               (float10)*(float *)(local_b4 + 8 + iVar10 * 0x10) +
               (float10)*(float *)(local_b4 + iVar10 * 0x10) *
               (float10)*(float *)(local_b4 + iVar3 * 0x10) +
               (float10)*(float *)(local_b4 + 4 + iVar3 * 0x10) *
               (float10)*(float *)(local_b4 + 4 + iVar10 * 0x10);
      if (ABS(fVar19) < (float10)1.0) {
        fVar18 = (float10)_CIacos();
      }
      else {
        fVar18 = (float10)0;
        if (fVar19 <= fVar18) {
          fVar18 = (float10)3.1415927;
        }
      }
      local_80 = (float)fVar18;
      local_74 = *(float *)(iVar2 + 0xc +
                           *(int *)(*(int *)((int)fVar16 + 8 + (int)fVar14 * 4) + 8) * 0x10);
      uVar12 = 9 >> (SUB41(fVar14,0) * '\x02' & 0x1fU) & 3;
      piVar1 = (int *)((int)fVar16 + 8 + uVar12 * 4);
      local_7c = *(float *)(iVar2 + 0xc +
                           *(int *)(*(int *)((int)fVar16 + 8 + uVar12 * 4) + 8) * 0x10);
      fVar6 = local_80;
      if (local_80 < local_74) {
        fVar6 = local_74;
      }
      if (local_80 < local_7c) {
        local_80 = local_7c;
      }
      *(float *)(iVar2 + 0xc + *(int *)(*(int *)((int)fVar16 + 8 + (int)fVar14 * 4) + 8) * 0x10) =
           fVar6;
      iVar10 = *(int *)((int)fVar16 + 8 + (int)fVar14 * 4);
      *(float *)(iVar2 + 0xc + *(int *)(*piVar1 + 8) * 0x10) = local_80;
      local_78 = *(float *)(iVar2 + 0xc + *(int *)(iVar10 + 8) * 0x10);
      local_a4 = local_78;
      if (local_78 < *param_2) {
        local_a4 = *param_2;
      }
      iVar10 = *piVar1;
      *param_2 = local_a4;
      local_84 = *(float *)(iVar2 + 0xc + *(int *)(iVar10 + 8) * 0x10);
      local_a8 = local_84;
      if (local_84 < local_a4) {
        local_a8 = local_a4;
      }
      *param_2 = local_a8;
      local_88 = local_a4;
    }
    bVar17 = fVar16 != 0.0;
    fVar16 = 0.0;
    if (bVar17) {
      FUN_00b44490();
      fVar14 = local_9c;
      fVar16 = local_a0;
    }
    uVar12 = (uint)&local_a0 & -(uint)(fVar16 != 0.0);
  }
  FUN_00b50730();
  local_b0 = 0;
  if (-1 < local_ac) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_b4,local_ac << 4);
  }
  return;
}

