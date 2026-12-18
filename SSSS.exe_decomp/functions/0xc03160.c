// rea decompile_all
// name: FUN_00c03160
// address: 0xc03160
// body: available
// range: 0xc03160-0xc0363e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c03160(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  char local_189;
  int local_188;
  int local_184;
  float local_180 [4];
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int *local_f0;
  int *local_ec;
  float local_e0 [7];
  float local_c4;
  float local_a4;
  char local_78 [24];
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = "TtCapsTriangle";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  local_16c = DAT_01b055e4;
  local_180[1] = DAT_01b055e4;
  local_164 = DAT_01b055ec;
  local_180[3] = DAT_01b055ec;
  local_180[0] = DAT_01b055e0;
  local_170 = DAT_01b055e0;
  local_180[2] = DAT_01b055e8;
  local_168 = DAT_01b055e8;
  pfVar9 = local_180;
  pfVar12 = local_120;
  for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar12 = pfVar12 + 1;
  }
  local_ec = param_2;
  piVar5 = (int *)*param_2;
  local_100 = DAT_01b055e0;
  local_fc = DAT_01b055e4;
  local_184 = *param_1;
  local_f8 = DAT_01b055e8;
  local_f4 = DAT_01b055ec;
  local_f0 = param_1;
  pfVar9 = (float *)param_1[2];
  pfVar12 = local_180;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar12 = pfVar12 + 1;
  }
  iVar11 = 1;
  pfVar9 = local_50 + 2;
  pfVar12 = (float *)(local_184 + 0x38);
  do {
    fVar1 = pfVar12[-2];
    iVar11 = iVar11 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar9[-2] = local_150 + local_160 * fVar3 + local_170 * fVar2 + local_180[0] * fVar1;
    pfVar9[-1] = local_15c * fVar3 + local_16c * fVar2 + local_180[1] * fVar1 + local_14c;
    *pfVar9 = local_158 * fVar3 + local_168 * fVar2 + local_180[2] * fVar1 + local_148;
    pfVar9[1] = fVar3 * local_154 + fVar2 * local_164 + local_180[3] * fVar1 + local_144;
    pfVar9 = pfVar9 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < iVar11);
  pfVar9 = (float *)param_2[2];
  pfVar12 = local_180;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar12 = pfVar12 + 1;
  }
  iVar11 = 2;
  pfVar9 = local_20 + 2;
  pfVar12 = (float *)(piVar5 + 0x12);
  do {
    fVar1 = pfVar12[-2];
    iVar11 = iVar11 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar9[-2] = local_150 + local_160 * fVar3 + local_170 * fVar2 + local_180[0] * fVar1;
    pfVar9[-1] = local_15c * fVar3 + local_16c * fVar2 + local_180[1] * fVar1 + local_14c;
    *pfVar9 = local_158 * fVar3 + local_168 * fVar2 + local_180[2] * fVar1 + local_148;
    pfVar9[1] = fVar3 * local_154 + fVar2 * local_164 + local_180[3] * fVar1 + local_144;
    pfVar9 = pfVar9 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < iVar11);
  FUN_00c1dd10(local_60,*(undefined4 *)(local_184 + 0x10),local_40,piVar5[4],local_188 + 0x14,
               *(undefined4 *)(param_3 + 0xc),0,local_e0,local_78);
  if (local_a4 <= local_c4) {
    if (*(float *)(param_3 + 0xc) <= local_a4) goto LAB_00c03607;
    iVar11 = 1;
  }
  else {
    if (*(float *)(param_3 + 0xc) <= local_c4) goto LAB_00c03607;
    iVar11 = 0;
  }
  local_180[0] = local_e0[iVar11 * 8 + 4];
  local_180[1] = local_e0[iVar11 * 8 + 5];
  local_180[2] = local_e0[iVar11 * 8 + 6];
  local_189 = local_78[iVar11 * 8];
  local_180[3] = local_e0[iVar11 * 8 + 7];
  if ((*(int *)(param_3 + 4) != 0) && (local_189 != '\0')) {
    local_130 = local_e0[iVar11 * 8 + 4];
    local_128 = local_e0[iVar11 * 8 + 6];
    local_12c = local_e0[iVar11 * 8 + 5];
    local_140 = local_e0[iVar11 * 8];
    local_124 = local_e0[iVar11 * 8 + 7];
    local_138 = local_e0[iVar11 * 8 + 2];
    local_13c = local_e0[iVar11 * 8 + 1];
    local_134 = local_e0[iVar11 * 8 + 3];
    local_188 = param_2[2];
    iVar10 = (**(code **)(*piVar5 + 0x38))
                       (local_78 + iVar11 * 8 + 2,&local_189,&local_140,local_188,local_184,
                        param_1[2],&local_130);
    iVar6 = *(int *)(param_3 + 8);
    local_e0[iVar11 * 8] = local_140;
    local_e0[iVar11 * 8 + 1] = local_13c;
    local_e0[iVar11 * 8 + 2] = local_138;
    local_e0[iVar11 * 8 + 3] = local_134;
    if ((iVar6 == 0) && (iVar10 == 0)) goto LAB_00c03607;
    if (iVar10 == 1) {
      local_e0[iVar11 * 8 + 4] = local_130;
      local_e0[iVar11 * 8 + 5] = local_12c;
      local_e0[iVar11 * 8 + 6] = local_128;
    }
  }
  local_120[0] = local_e0[iVar11 * 8];
  local_120[1] = local_e0[iVar11 * 8 + 1];
  local_120[2] = local_e0[iVar11 * 8 + 2];
  local_120[3] = local_e0[iVar11 * 8 + 3];
  local_110 = local_e0[iVar11 * 8 + 4];
  local_108 = local_e0[iVar11 * 8 + 6];
  local_10c = local_e0[iVar11 * 8 + 5];
  fStack_104 = local_e0[iVar11 * 8 + 7];
  local_100 = local_180[0];
  local_fc = local_180[1];
  local_f8 = local_180[2];
  local_f4 = local_180[3];
  (**(code **)(*param_4 + 4))(local_120);
LAB_00c03607:
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  return;
}

