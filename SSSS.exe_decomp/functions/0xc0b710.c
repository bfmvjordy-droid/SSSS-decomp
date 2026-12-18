// rea decompile_all
// name: FUN_00c0b710
// address: 0xc0b710
// body: available
// range: 0xc0b710-0xc0b955 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0b710(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  int iVar11;
  float *pfVar12;
  float fVar13;
  float *pfVar14;
  float local_70 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_20;
  int *local_1c;
  
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar2 = "TtSphereSphere";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar10 + 4) = puVar2 + 3;
  }
  iVar11 = param_1[2];
  iVar3 = param_2[2];
  fVar1 = *(float *)(iVar11 + 0x30) - *(float *)(iVar3 + 0x30);
  fVar9 = *(float *)(iVar11 + 0x34) - *(float *)(iVar3 + 0x34);
  fVar8 = *(float *)(iVar11 + 0x38) - *(float *)(iVar3 + 0x38);
  fVar7 = fVar9 * fVar9 + fVar1 * fVar1 + fVar8 * fVar8;
  fVar5 = *(float *)(*param_1 + 0x10) + *(float *)(*param_2 + 0x10);
  fVar6 = *(float *)(param_3 + 0xc) + fVar5;
  if (fVar7 < fVar6 * fVar6) {
    if (fVar7 <= 0.0) {
      local_60 = DAT_01b05790;
      local_5c = DAT_01b05794;
      local_58 = DAT_01b05798;
      local_54 = -fVar5;
    }
    else {
      fVar6 = fVar7 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar6 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar6 * fVar13 * fVar13;
      fVar6 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar6;
      local_60 = fVar6 * fVar1;
      local_5c = fVar6 * fVar9;
      local_58 = fVar8 * fVar6;
      local_54 = fVar6 * fVar7 - fVar5;
    }
    fVar1 = *(float *)(*param_2 + 0x10);
    local_70[1] = local_5c * fVar1 + *(float *)(iVar3 + 0x34);
    local_70[0] = local_60 * fVar1 + *(float *)(iVar3 + 0x30);
    local_70[2] = local_58 * fVar1 + *(float *)(iVar3 + 0x38);
    local_70[3] = fVar1 * local_54 + *(float *)(iVar3 + 0x3c);
    pfVar12 = local_70;
    pfVar14 = local_50;
    for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar14 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar14 = pfVar14 + 1;
    }
    local_1c = param_2;
    local_20 = param_1;
    local_30 = local_60;
    local_2c = local_5c;
    local_28 = local_58;
    local_24 = local_54;
    (**(code **)(*param_4 + 4))(local_50);
  }
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar2 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar10 + 4) = puVar2 + 3;
  }
  return;
}

