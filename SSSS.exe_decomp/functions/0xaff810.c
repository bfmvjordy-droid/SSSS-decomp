// rea decompile_all
// name: FUN_00aff810
// address: 0xaff810
// body: available
// range: 0xaff810-0xaff8bc inclusive
// range: 0xaff8c0-0xaffc85 inclusive
// range: 0xaffc90-0xaffd09 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00aff810(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uStack00000078;
  int local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  
  local_3f0 = DAT_01b057d0;
  local_3e0 = -DAT_01b057d0;
  local_3ec = DAT_01b057d4;
  local_3dc = -DAT_01b057d4;
  local_3e8 = DAT_01b057d8;
  local_3d8 = -DAT_01b057d8;
  local_3e4 = DAT_01b057dc;
  iVar13 = param_2[1];
  fVar5 = -DAT_01b057dc;
  pvVar10 = TlsGetValue(DAT_022a13a8);
  iVar11 = FUN_009aa6f0(*(undefined4 *)((int)pvVar10 + 0x2c),iVar13 << 4,0x10);
  iVar13 = param_2[2];
  iVar14 = 0;
  if (param_2[1] < 1) {
  }
  else {
    iVar17 = 0;
    pfVar12 = (float *)(iVar11 + 8);
    local_3d4 = fVar5;
    do {
      iVar4 = *param_2;
      pfVar12[-2] = *(float *)(iVar4 + iVar17);
      pfVar12[-1] = *(float *)(iVar4 + 4 + iVar17);
      *pfVar12 = *(float *)(iVar4 + 8 + iVar17);
      fVar6 = pfVar12[-2];
      if (local_3f0 <= pfVar12[-2]) {
        fVar6 = local_3f0;
      }
      fVar7 = pfVar12[-1];
      if (local_3ec <= pfVar12[-1]) {
        fVar7 = local_3ec;
      }
      fVar8 = *pfVar12;
      if (local_3e8 <= *pfVar12) {
        fVar8 = local_3e8;
      }
      fVar1 = pfVar12[1];
      if (local_3e4 <= pfVar12[1]) {
        fVar1 = local_3e4;
      }
      fVar15 = pfVar12[-2];
      if (pfVar12[-2] < local_3e0) {
        fVar15 = local_3e0;
      }
      fVar2 = pfVar12[-1];
      if (pfVar12[-1] < local_3dc) {
        fVar2 = local_3dc;
      }
      fVar3 = *pfVar12;
      if (*pfVar12 < local_3d8) {
        fVar3 = local_3d8;
      }
      fVar5 = pfVar12[1];
      if (pfVar12[1] < local_3d4) {
        fVar5 = local_3d4;
      }
      iVar14 = iVar14 + 1;
      iVar17 = iVar17 + ((int)(iVar13 + (iVar13 >> 0x1f & 3U)) >> 2) * 4;
      pfVar12 = pfVar12 + 4;
      local_3f0 = fVar6;
      local_3ec = fVar7;
      local_3e8 = fVar8;
      local_3e4 = fVar1;
      local_3e0 = fVar15;
      local_3dc = fVar2;
      local_3d8 = fVar3;
      local_3d4 = fVar5;
    } while (iVar14 < param_2[1]);
  }
  fVar6 = _DAT_01b056e0 * (local_3e0 + local_3f0);
  fVar7 = (local_3dc + local_3ec) * _DAT_01b056e0;
  fVar8 = (local_3d8 + local_3e8) * _DAT_01b056e0;
  fVar1 = (fVar5 + local_3e4) * _DAT_01b056e0;
  fVar5 = local_3dc - local_3ec;
  if (local_3dc - local_3ec < local_3e0 - local_3f0) {
    fVar5 = local_3e0 - local_3f0;
  }
  fVar15 = local_3d8 - local_3e8;
  if (local_3d8 - local_3e8 < fVar5) {
    fVar15 = fVar5;
  }
  fVar5 = _DAT_0246d490;
  if (_DAT_0246d490 < fVar15) {
    fVar5 = fVar15;
  }
  fVar15 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5)
  ;
  fVar15 = (2.0 - fVar15 * fVar5) * fVar15;
  fVar15 = (2.0 - fVar15 * fVar5) * fVar15;
  fVar15 = fVar15 * (2.0 - fVar15 * fVar5);
  iVar13 = 0;
  if (0 < param_2[1]) {
    pfVar12 = (float *)(iVar11 + 8);
    do {
      iVar13 = iVar13 + 1;
      pfVar12[-2] = pfVar12[-2] - fVar6;
      pfVar12[-1] = pfVar12[-1] - fVar7;
      *pfVar12 = *pfVar12 - fVar8;
      pfVar12[1] = pfVar12[1] - fVar1;
      pfVar12[-2] = fVar15 * pfVar12[-2];
      pfVar12[-1] = pfVar12[-1] * fVar15;
      *pfVar12 = *pfVar12 * fVar15;
      pfVar12[1] = pfVar12[1] * fVar15;
      pfVar12 = pfVar12 + 4;
    } while (iVar13 < param_2[1]);
  }
  FUN_00b02580(iVar11,param_2[1]);
  FUN_00aff770(param_1);
  fVar1 = *param_1;
  *param_1 = fVar1 * fVar5;
  fVar15 = param_1[1];
  param_1[1] = fVar15 * fVar5;
  fVar2 = param_1[2];
  param_1[2] = fVar2 * fVar5;
  fVar3 = param_1[3];
  param_1[3] = fVar3 * fVar5;
  fVar9 = DAT_01b055e0;
  *param_1 = fVar6 + fVar1 * fVar5;
  param_1[1] = fVar7 + fVar15 * fVar5;
  param_1[2] = fVar8 + fVar2 * fVar5;
  param_1[3] = fVar9 + fVar3 * fVar5;
  pvVar10 = TlsGetValue(DAT_022a13a8);
  FUN_009aa730(*(undefined4 *)((int)pvVar10 + 0x2c),iVar11);
  local_3f4 = 4;
  puVar16 = &uStack00000078;
  do {
    puVar16[-0x2d] = 0;
    if (-1 < (int)puVar16[-0x2c]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar16[-0x2e],puVar16[-0x2c] << 4);
    }
    puVar16[-0x2e] = 0;
    puVar16[-0x2c] = 0x80000000;
    puVar16[-0x41] = 0;
    if (-1 < (int)puVar16[-0x40]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar16[-0x42],puVar16[-0x40] << 4);
    }
    local_3f4 = local_3f4 + -1;
    puVar16[-0x42] = 0;
    puVar16[-0x40] = 0x80000000;
    puVar16 = puVar16 + -0x2c;
  } while (-1 < local_3f4);
  return param_1;
}

