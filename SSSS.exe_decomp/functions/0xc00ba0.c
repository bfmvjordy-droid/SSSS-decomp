// rea decompile_all
// name: FUN_00c00ba0
// address: 0xc00ba0
// body: available
// range: 0xc00ba0-0xc00f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c00ba0(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  float *pfVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int local_18c;
  float *local_188;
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
  float local_128;
  int local_124;
  float local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100 [8];
  float local_e0 [12];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int *local_a0;
  int *local_9c;
  float local_90 [35];
  
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = "TtMultiSphereTriangle";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  iVar5 = *param_2;
  pfVar8 = (float *)param_2[2];
  pfVar11 = local_180;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  iVar9 = 2;
  pfVar8 = (float *)(iVar5 + 0x48);
  pfVar11 = local_e0;
  do {
    fVar1 = pfVar8[-2];
    pfVar12 = pfVar8 + -4;
    iVar9 = iVar9 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    *pfVar11 = local_150 + local_160 * fVar3 + local_170 * fVar2 + local_180[0] * fVar1;
    pfVar11[1] = local_15c * fVar3 + local_16c * fVar2 + local_180[1] * fVar1 + local_14c;
    *(float *)((int)local_100 + (0x10 - (iVar5 + 0x20)) + (int)pfVar12) =
         local_158 * fVar3 + local_168 * fVar2 + local_180[2] * fVar1 + local_148;
    *(float *)((int)local_100 + (0x14 - (iVar5 + 0x20)) + (int)pfVar12) =
         fVar3 * local_154 + fVar2 * local_164 + local_180[3] * fVar1 + local_144;
    pfVar8 = pfVar12;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar9);
  iVar9 = *param_1;
  local_18c = *(int *)(iVar9 + 0x10);
  pfVar8 = (float *)param_1[2];
  pfVar11 = local_180;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  iVar10 = local_18c + -1;
  pfVar8 = (float *)(iVar9 + 0x28 + iVar10 * 0x10);
  pfVar11 = local_90 + iVar10 * 4;
  do {
    fVar1 = pfVar8[-2];
    pfVar12 = pfVar8 + -4;
    iVar10 = iVar10 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    *pfVar11 = local_150 + local_160 * fVar3 + local_170 * fVar2 + local_180[0] * fVar1;
    pfVar11[1] = local_15c * fVar3 + local_16c * fVar2 + local_180[1] * fVar1 + local_14c;
    *(float *)((int)local_90 + (0x10 - (iVar9 + 0x20)) + (int)pfVar12) =
         local_158 * fVar3 + local_168 * fVar2 + local_180[2] * fVar1 + local_148;
    *(float *)((int)local_90 + (0x14 - (iVar9 + 0x20)) + (int)pfVar12) =
         fVar3 * local_154 + fVar2 * local_164 + local_180[3] * fVar1 + local_144;
    pfVar8 = pfVar12;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar10);
  if (0 < local_18c) {
    local_124 = in_ECX + 0xc;
    local_188 = (float *)(iVar9 + 0x2c);
    pfVar8 = local_90 + 2;
    do {
      local_128 = *(float *)(iVar5 + 0x10) + *local_188;
      FUN_00c1c770(pfVar8 + -2,local_100,local_124,local_180,0);
      if (local_170 < local_128 + *(float *)(param_3 + 0xc)) {
        fVar1 = *(float *)(iVar5 + 0x10) - local_170;
        local_140 = local_180[0] * fVar1 + pfVar8[-2];
        local_120[0] = local_140;
        local_13c = local_180[1] * fVar1 + pfVar8[-1];
        local_120[1] = local_13c;
        local_108 = local_180[2];
        local_138 = local_180[2] * fVar1 + *pfVar8;
        local_104 = local_180[3];
        local_120[2] = local_138;
        local_10c = local_180[1];
        local_134 = fVar1 * local_180[3] + pfVar8[1];
        local_120[3] = local_134;
        local_110 = local_180[0];
        local_104 = local_170 - local_128;
        pfVar11 = local_120;
        pfVar12 = local_e0 + 4;
        for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pfVar12 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          pfVar12 = pfVar12 + 1;
        }
        local_a0 = param_1;
        local_ac = local_180[1];
        local_b0 = local_180[0];
        local_9c = param_2;
        local_a8 = local_180[2];
        local_a4 = local_170 - local_128;
        (**(code **)(*param_4 + 4))(local_e0 + 4);
      }
      local_188 = local_188 + 4;
      pfVar8 = pfVar8 + 4;
      local_18c = local_18c + -1;
    } while (local_18c != 0);
  }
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

