// rea decompile_all
// name: FUN_00c00f60
// address: 0xc00f60
// body: available
// range: 0xc00f60-0xc0131d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c00f60(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  float *local_19c;
  int local_198;
  float local_190 [4];
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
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
  int local_134;
  undefined1 local_130 [16];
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
  
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = "TtMultiSphereTriangle";
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  iVar11 = *param_2;
  pfVar7 = (float *)param_2[2];
  pfVar10 = local_190;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar10 = pfVar10 + 1;
  }
  iVar8 = iVar11 + 0x20;
  iVar13 = 2;
  pfVar7 = (float *)(iVar11 + 0x48);
  pfVar10 = local_e0;
  do {
    fVar1 = pfVar7[-2];
    pfVar14 = pfVar7 + -4;
    iVar13 = iVar13 + -1;
    fVar2 = pfVar7[-1];
    fVar3 = *pfVar7;
    *pfVar10 = local_160 + local_170 * fVar3 + local_180 * fVar2 + local_190[0] * fVar1;
    pfVar10[1] = local_16c * fVar3 + local_17c * fVar2 + local_190[1] * fVar1 + local_15c;
    *(float *)((int)local_100 + (0x10 - iVar8) + (int)pfVar14) =
         local_168 * fVar3 + local_178 * fVar2 + local_190[2] * fVar1 + local_158;
    *(float *)((int)local_100 + (0x14 - iVar8) + (int)pfVar14) =
         fVar3 * local_164 + fVar2 * local_174 + local_190[3] * fVar1 + local_154;
    pfVar7 = pfVar14;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar13);
  iVar13 = *param_1;
  local_198 = *(int *)(iVar13 + 0x10);
  iVar12 = local_198 + -1;
  pfVar7 = (float *)param_1[2];
  pfVar10 = local_190;
  local_134 = iVar11;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar10 = pfVar10 + 1;
  }
  pfVar7 = (float *)(iVar13 + 0x28 + iVar12 * 0x10);
  pfVar10 = local_90 + iVar12 * 4;
  do {
    fVar1 = pfVar7[-2];
    pfVar14 = pfVar7 + -4;
    iVar12 = iVar12 + -1;
    fVar2 = pfVar7[-1];
    fVar3 = *pfVar7;
    *pfVar10 = local_160 + local_170 * fVar3 + local_180 * fVar2 + local_190[0] * fVar1;
    pfVar10[1] = local_16c * fVar3 + local_17c * fVar2 + local_190[1] * fVar1 + local_15c;
    *(float *)((int)local_90 + (0x10 - (iVar13 + 0x20)) + (int)pfVar14) =
         local_168 * fVar3 + local_178 * fVar2 + local_190[2] * fVar1 + local_158;
    *(float *)((int)local_90 + (0x14 - (iVar13 + 0x20)) + (int)pfVar14) =
         fVar3 * local_164 + fVar2 * local_174 + local_190[3] * fVar1 + local_154;
    pfVar7 = pfVar14;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar12);
  FUN_00c1c130(iVar8,local_130);
  if (0 < local_198) {
    local_19c = (float *)(iVar13 + 0x2c);
    pfVar7 = local_90 + 2;
    do {
      iVar11 = local_134;
      fVar1 = *(float *)(local_134 + 0x10) + *local_19c;
      FUN_00c1c770(pfVar7 + -2,local_100,local_130,local_190,0);
      if (local_180 < *(float *)(param_3 + 0xc) + fVar1) {
        fVar2 = *(float *)(iVar11 + 0x10) - local_180;
        local_150 = local_190[0] * fVar2 + pfVar7[-2];
        local_120[0] = local_150;
        local_14c = local_190[1] * fVar2 + pfVar7[-1];
        local_120[1] = local_14c;
        local_108 = local_190[2];
        local_148 = local_190[2] * fVar2 + *pfVar7;
        local_104 = local_190[3];
        local_120[2] = local_148;
        local_10c = local_190[1];
        local_144 = fVar2 * local_190[3] + pfVar7[1];
        local_120[3] = local_144;
        local_104 = local_180 - fVar1;
        local_110 = local_190[0];
        pfVar10 = local_120;
        pfVar14 = local_e0 + 4;
        for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
          *pfVar14 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar14 = pfVar14 + 1;
        }
        local_a0 = param_1;
        local_ac = local_190[1];
        local_b0 = local_190[0];
        local_9c = param_2;
        local_a8 = local_190[2];
        local_a4 = local_104;
        (**(code **)(*param_4 + 4))(local_e0 + 4);
      }
      local_19c = local_19c + 4;
      pfVar7 = pfVar7 + 4;
      local_198 = local_198 + -1;
    } while (local_198 != 0);
  }
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  return;
}

