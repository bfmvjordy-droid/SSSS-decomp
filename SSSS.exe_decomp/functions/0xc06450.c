// rea decompile_all
// name: FUN_00c06450
// address: 0xc06450
// body: available
// range: 0xc06450-0xc0699a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c06450(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined2 uVar13;
  LPVOID pvVar14;
  int in_ECX;
  uint uVar15;
  float *pfVar16;
  float fVar17;
  bool bVar18;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = "TtSphereBox";
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  iVar4 = param_1[2];
  pfVar5 = (float *)*param_4;
  pfVar16 = (float *)param_2[2];
  fVar1 = *(float *)(iVar4 + 0x30) - pfVar16[0xc];
  iVar6 = *param_2;
  iVar7 = *param_1;
  fVar17 = *(float *)(iVar4 + 0x34) - pfVar16[0xd];
  fVar2 = *(float *)(iVar4 + 0x38) - pfVar16[0xe];
  local_30[3] = pfVar16[10] * fVar2 + pfVar16[9] * fVar17 + pfVar16[8] * fVar1;
  local_30[0] = pfVar16[2] * fVar2 + pfVar16[1] * fVar17 + *pfVar16 * fVar1;
  local_30[1] = pfVar16[4] * fVar1 + pfVar16[5] * fVar17 + pfVar16[6] * fVar2;
  local_30[2] = local_30[3];
  fVar2 = ABS(local_30[0]);
  fVar1 = ABS(local_30[1]);
  fVar17 = ABS(local_30[3]);
  local_20 = *(float *)(iVar6 + 0x20);
  if (fVar2 <= *(float *)(iVar6 + 0x20)) {
    local_20 = fVar2;
  }
  local_1c = *(float *)(iVar6 + 0x24);
  if (fVar1 <= *(float *)(iVar6 + 0x24)) {
    local_1c = fVar1;
  }
  local_18 = *(float *)(iVar6 + 0x28);
  if (fVar17 <= *(float *)(iVar6 + 0x28)) {
    local_18 = fVar17;
  }
  fVar9 = local_20 - fVar2;
  fVar11 = local_1c - fVar1;
  fVar10 = local_18 - fVar17;
  fVar12 = *(float *)(iVar6 + 0x10) + *(float *)(iVar7 + 0x10);
  if ((0.0 <= fVar10 && 0.0 <= fVar9) && 0.0 <= fVar11) {
    local_20 = fVar2 - *(float *)(iVar6 + 0x20);
    local_1c = fVar1 - *(float *)(iVar6 + 0x24);
    local_18 = fVar17 - *(float *)(iVar6 + 0x28);
    local_14 = fVar17 - *(float *)(iVar6 + 0x2c);
    bVar18 = local_20 < local_1c != (local_20 == local_1c);
    fVar1 = local_20;
    if ((!NAN(local_20) && !NAN(local_1c)) && bVar18) {
      fVar1 = local_1c;
    }
    uVar15 = (uint)((!NAN(local_20) && !NAN(local_1c)) && bVar18);
    if ((!NAN(fVar1) && !NAN(local_18)) && fVar1 < local_18 != (fVar1 == local_18)) {
      uVar15 = 2;
    }
    fVar1 = local_1c;
    if (local_1c < local_20) {
      fVar1 = local_20;
    }
    fVar2 = local_18;
    if (local_18 < fVar1) {
      fVar2 = fVar1;
    }
    fVar12 = fVar2 - fVar12;
    bVar18 = local_30[uVar15] < 0.0;
    pfVar16 = (float *)(uVar15 * 0x10 + param_2[2]);
    fVar1 = *pfVar16;
    if (bVar18) {
      fVar1 = -fVar1;
    }
    fVar2 = pfVar16[1];
    if (bVar18) {
      fVar2 = -fVar2;
    }
    fVar17 = pfVar16[2];
    if (bVar18) {
      fVar17 = -fVar17;
    }
    pfVar5[4] = fVar1;
  }
  else {
    fVar2 = fVar10 * fVar10 + fVar11 * fVar11 + fVar9 * fVar9;
    fVar1 = 0.0;
    if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
      fVar1 = fVar2 * 0.5;
      fVar17 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
      fVar17 = fVar17 * 1.5 - fVar17 * fVar1 * fVar17 * fVar17;
      fVar17 = fVar17 * 1.5 - fVar17 * fVar1 * fVar17 * fVar17;
      fVar1 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar1;
    }
    fVar9 = fVar1 * fVar9;
    fVar11 = fVar11 * fVar1;
    fVar10 = fVar10 * fVar1;
    fVar12 = fVar2 * fVar1 - fVar12;
    if (*(float *)(param_3 + 0xc) < fVar12) {
      if (*(short *)(in_ECX + 0xc) != -1) {
        (**(code **)(**(int **)(in_ECX + 8) + 0x18))(*(short *)(in_ECX + 0xc),param_4[1]);
        *(undefined2 *)(in_ECX + 0xc) = 0xffff;
      }
      goto LAB_00c06962;
    }
    if ((int)local_30[0] < 0) {
      fVar9 = -fVar9;
    }
    if ((int)local_30[1] < 0) {
      fVar11 = -fVar11;
    }
    if ((int)local_30[3] < 0) {
      fVar10 = -fVar10;
    }
    pfVar16 = (float *)param_2[2];
    fVar9 = -fVar9;
    fVar11 = -fVar11;
    fVar10 = -fVar10;
    fVar2 = pfVar16[9] * fVar10 + pfVar16[5] * fVar11 + pfVar16[1] * fVar9;
    fVar17 = pfVar16[10] * fVar10 + pfVar16[6] * fVar11 + pfVar16[2] * fVar9;
    pfVar5[4] = fVar10 * pfVar16[8] + fVar11 * pfVar16[4] + fVar9 * *pfVar16;
  }
  pfVar5[5] = fVar2;
  pfVar5[6] = fVar17;
  pfVar5[7] = fVar12;
  local_30[3] = DAT_01b055f0;
  fVar1 = -fVar12 - *(float *)(iVar7 + 0x10);
  local_30[0] = pfVar5[4] * fVar1 + *(float *)(iVar4 + 0x30);
  local_30[1] = fVar1 * pfVar5[5] + *(float *)(iVar4 + 0x34);
  local_30[2] = fVar1 * pfVar5[6] + *(float *)(iVar4 + 0x38);
  *pfVar5 = local_30[0];
  pfVar5[1] = local_30[1];
  pfVar5[2] = local_30[2];
  pfVar5[3] = local_30[3];
  if (*(short *)(in_ECX + 0xc) == -1) {
    uVar13 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(param_1,param_2,param_3,param_4,0,pfVar5);
    *(undefined2 *)(in_ECX + 0xc) = uVar13;
  }
  if (*(ushort *)(in_ECX + 0xc) != 0xffff) {
    pfVar5[8] = (float)(uint)*(ushort *)(in_ECX + 0xc);
    pfVar5[9] = 0.0;
    *param_4 = *param_4 + 0x30;
  }
LAB_00c06962:
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = &DAT_0186626c;
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  return;
}

