// rea decompile_all
// name: FUN_00c03640
// address: 0xc03640
// body: available
// range: 0xc03640-0xc03b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c03640(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  char local_1b1;
  float local_1b0 [4];
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  int local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140 [4];
  float local_130;
  float local_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  int *local_110;
  int *local_10c;
  undefined1 local_f4 [20];
  float local_e0 [7];
  float local_c4;
  float local_a4;
  char local_78 [24];
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = "TtCapsTriangle";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  FUN_00c1c290(*param_2 + 0x20,local_f4);
  local_19c = DAT_01b055e4;
  local_1b0[1] = DAT_01b055e4;
  local_198 = DAT_01b055e8;
  local_1b0[2] = DAT_01b055e8;
  local_194 = DAT_01b055ec;
  local_1b0[3] = DAT_01b055ec;
  local_1a0 = DAT_01b055e0;
  local_1b0[0] = DAT_01b055e0;
  pfVar8 = local_1b0;
  pfVar12 = local_140;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar12 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar12 = pfVar12 + 1;
  }
  local_120 = DAT_01b055e0;
  local_118 = DAT_01b055e8;
  piVar5 = (int *)*param_2;
  local_11c = DAT_01b055e4;
  local_110 = param_1;
  local_114 = DAT_01b055ec;
  iVar10 = *param_1;
  local_10c = param_2;
  pfVar8 = (float *)param_1[2];
  pfVar12 = local_1b0;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar12 = pfVar12 + 1;
  }
  iVar11 = 1;
  pfVar8 = local_50 + 2;
  pfVar12 = (float *)(iVar10 + 0x38);
  do {
    fVar1 = pfVar12[-2];
    iVar11 = iVar11 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar8[-2] = local_180 + local_190 * fVar3 + local_1a0 * fVar2 + local_1b0[0] * fVar1;
    pfVar8[-1] = local_18c * fVar3 + local_19c * fVar2 + local_1b0[1] * fVar1 + local_17c;
    *pfVar8 = local_188 * fVar3 + local_198 * fVar2 + local_1b0[2] * fVar1 + local_178;
    pfVar8[1] = fVar3 * local_184 + fVar2 * local_194 + local_1b0[3] * fVar1 + local_174;
    pfVar8 = pfVar8 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < iVar11);
  pfVar8 = (float *)param_2[2];
  pfVar12 = local_1b0;
  local_154 = iVar10;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar12 = pfVar12 + 1;
  }
  iVar11 = 2;
  pfVar8 = local_20 + 2;
  pfVar12 = (float *)(piVar5 + 0x12);
  do {
    fVar1 = pfVar12[-2];
    iVar11 = iVar11 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar8[-2] = local_180 + local_190 * fVar3 + local_1a0 * fVar2 + local_1b0[0] * fVar1;
    pfVar8[-1] = local_18c * fVar3 + local_19c * fVar2 + local_1b0[1] * fVar1 + local_17c;
    *pfVar8 = local_188 * fVar3 + local_198 * fVar2 + local_1b0[2] * fVar1 + local_178;
    pfVar8[1] = fVar3 * local_184 + fVar2 * local_194 + local_1b0[3] * fVar1 + local_174;
    pfVar8 = pfVar8 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < iVar11);
  FUN_00c1dd10(local_60,*(undefined4 *)(iVar10 + 0x10),local_40,piVar5[4],local_f4,
               *(undefined4 *)(param_3 + 0xc),0,local_e0,local_78);
  if (local_a4 <= local_c4) {
    if (*(float *)(param_3 + 0xc) <= local_a4) goto LAB_00c03b0e;
    iVar10 = 1;
  }
  else {
    if (*(float *)(param_3 + 0xc) <= local_c4) goto LAB_00c03b0e;
    iVar10 = 0;
  }
  local_1b0[1] = local_e0[iVar10 * 8 + 5];
  local_1b0[0] = local_e0[iVar10 * 8 + 4];
  local_1b0[3] = local_e0[iVar10 * 8 + 7];
  local_1b1 = local_78[iVar10 * 8];
  local_1b0[2] = local_e0[iVar10 * 8 + 6];
  if ((*(int *)(param_3 + 4) != 0) && (local_1b1 != '\0')) {
    local_14c = local_e0[iVar10 * 8 + 5];
    local_150 = local_e0[iVar10 * 8 + 4];
    local_144 = local_e0[iVar10 * 8 + 7];
    local_148 = local_e0[iVar10 * 8 + 6];
    local_16c = local_e0[iVar10 * 8 + 1];
    local_164 = local_e0[iVar10 * 8 + 3];
    local_170 = local_e0[iVar10 * 8];
    local_168 = local_e0[iVar10 * 8 + 2];
    iVar9 = (**(code **)(*piVar5 + 0x38))
                      (local_78 + iVar10 * 8 + 2,&local_1b1,&local_170,param_2[2],local_154,
                       param_1[2],&local_150);
    local_e0[iVar10 * 8] = local_170;
    local_e0[iVar10 * 8 + 1] = local_16c;
    local_e0[iVar10 * 8 + 2] = local_168;
    iVar11 = *(int *)(param_3 + 8);
    local_e0[iVar10 * 8 + 3] = local_164;
    if ((iVar11 == 0) && (iVar9 == 0)) goto LAB_00c03b0e;
    if (iVar9 == 1) {
      local_e0[iVar10 * 8 + 4] = local_150;
      local_e0[iVar10 * 8 + 5] = local_14c;
      local_e0[iVar10 * 8 + 6] = local_148;
    }
  }
  local_140[0] = local_e0[iVar10 * 8];
  local_140[1] = local_e0[iVar10 * 8 + 1];
  local_140[2] = local_e0[iVar10 * 8 + 2];
  local_140[3] = local_e0[iVar10 * 8 + 3];
  local_12c = local_e0[iVar10 * 8 + 5];
  local_130 = local_e0[iVar10 * 8 + 4];
  fStack_128 = local_e0[iVar10 * 8 + 6];
  fStack_124 = local_e0[iVar10 * 8 + 7];
  local_120 = local_1b0[0];
  local_114 = local_1b0[3];
  local_11c = local_1b0[1];
  local_118 = local_1b0[2];
  (**(code **)(*param_4 + 4))(local_140);
LAB_00c03b0e:
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  return;
}

