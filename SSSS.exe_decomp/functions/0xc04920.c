// rea decompile_all
// name: FUN_00c04920
// address: 0xc04920
// body: available
// range: 0xc04920-0xc04d94 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c04920(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  ushort uVar6;
  LPVOID pvVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  ushort *puVar13;
  uint local_158;
  char local_151;
  int local_150;
  undefined1 *local_14c;
  int local_148;
  int *local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130 [4];
  float local_120;
  float local_11c;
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
  int local_ec;
  float local_e8;
  uint local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [6];
  undefined1 local_b8 [2];
  undefined1 local_b6 [22];
  float local_a0 [15];
  float local_64;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  iVar9 = local_150;
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = "TtCapsuleTri";
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  local_148 = *param_1;
  local_144 = (int *)*param_2;
  pfVar8 = (float *)param_1[2];
  pfVar11 = local_130;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  iVar10 = 1;
  pfVar8 = local_d0 + 2;
  pfVar11 = (float *)(local_148 + 0x38);
  do {
    fVar1 = pfVar11[-2];
    iVar10 = iVar10 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar8[-2] = local_100 + local_110 * fVar3 + local_120 * fVar2 + local_130[0] * fVar1;
    pfVar8[-1] = local_10c * fVar3 + local_11c * fVar2 + local_130[1] * fVar1 + local_fc;
    *pfVar8 = local_108 * fVar3 + local_118 * fVar2 + local_130[2] * fVar1 + local_f8;
    pfVar8[1] = fVar3 * local_104 + fVar2 * local_114 + local_130[3] * fVar1 + local_f4;
    pfVar8 = pfVar8 + -4;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar10);
  pfVar8 = (float *)param_2[2];
  pfVar11 = local_130;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  iVar10 = 2;
  pfVar8 = local_20 + 2;
  pfVar11 = (float *)(local_144 + 0x12);
  do {
    fVar1 = pfVar11[-2];
    iVar10 = iVar10 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar8[-2] = local_100 + local_110 * fVar3 + local_120 * fVar2 + local_130[0] * fVar1;
    pfVar8[-1] = local_10c * fVar3 + local_11c * fVar2 + local_130[1] * fVar1 + local_fc;
    *pfVar8 = local_108 * fVar3 + local_118 * fVar2 + local_130[2] * fVar1 + local_f8;
    pfVar8[1] = fVar3 * local_104 + fVar2 * local_114 + local_130[3] * fVar1 + local_f4;
    pfVar8 = pfVar8 + -4;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar10);
  FUN_00c1dd10(&local_e0,*(undefined4 *)(local_148 + 0x10),local_40,local_144[4],local_150 + 0x14,
               *(undefined4 *)(param_3 + 0xc),1,local_a0,local_b8);
  local_e8 = *(float *)(param_3 + 0xc);
  local_e4 = (uint)(local_64 <= local_a0[7]);
  local_14c = local_b6;
  local_158 = 0;
  pfVar8 = local_a0;
  puVar13 = (ushort *)(iVar9 + 0xc);
  do {
    if (local_e8 <= pfVar8[7]) {
      if (*puVar13 != 0xffff) {
        piVar12 = *(int **)(local_150 + 8);
LAB_00c04d28:
        (**(code **)(*piVar12 + 0x18))(*puVar13,param_4[1]);
        *puVar13 = 0xffff;
      }
    }
    else {
      local_151 = local_14c[-2];
      if (local_151 != '\0') {
        local_e0 = pfVar8[4];
        local_dc = pfVar8[5];
        local_d8 = pfVar8[6];
        local_d4 = pfVar8[7];
        local_138 = pfVar8[2];
        local_140 = *pfVar8;
        local_134 = pfVar8[3];
        local_13c = pfVar8[1];
        local_ec = param_2[2];
        iVar9 = (**(code **)(*local_144 + 0x38))
                          (local_14c,&local_151,&local_140,local_ec,local_148,param_1[2],&local_e0);
        *pfVar8 = local_140;
        pfVar8[1] = local_13c;
        pfVar8[2] = local_138;
        pfVar8[3] = local_134;
        if (iVar9 == 0) {
          if (*puVar13 != 0xffff) {
            piVar12 = *(int **)(local_150 + 8);
            goto LAB_00c04d28;
          }
          goto LAB_00c04d3f;
        }
        if (iVar9 == 1) {
          pfVar8[4] = local_e0;
          pfVar8[5] = local_dc;
          pfVar8[6] = local_d8;
        }
      }
      if (*puVar13 == 0xffff) {
        uVar6 = (**(code **)(**(int **)(local_150 + 8) + 0x10))
                          (param_1,param_2,param_3,param_4,0,pfVar8);
        *puVar13 = uVar6;
        if (uVar6 == 0xffff) goto LAB_00c04d3f;
      }
      pfVar11 = (float *)*param_4;
      fVar1 = *pfVar8;
      *param_4 = (int)(pfVar11 + 0xc);
      *pfVar11 = fVar1;
      pfVar11[1] = pfVar8[1];
      pfVar11[2] = pfVar8[2];
      pfVar11[3] = pfVar8[3];
      pfVar11[4] = pfVar8[4];
      pfVar11[5] = pfVar8[5];
      pfVar11[6] = pfVar8[6];
      pfVar11[7] = pfVar8[7];
      pfVar11[8] = (float)(uint)*puVar13;
      pfVar11[9] = (float)(uint)(local_158 != local_e4);
    }
LAB_00c04d3f:
    local_14c = local_14c + 8;
    local_158 = local_158 + 1;
    puVar13 = puVar13 + 1;
    pfVar8 = pfVar8 + 8;
    if (2 < (int)local_158) {
      pvVar7 = TlsGetValue(DAT_022a7d4c);
      puVar4 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar4 = &DAT_0186626c;
        uVar5 = rdtsc();
        puVar4[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
      }
      return;
    }
  } while( true );
}

