// rea decompile_all
// name: FUN_00834310
// address: 0x834310
// body: available
// range: 0x834310-0x834965 inclusive
// range: 0x834970-0x834b15 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00834310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 uint param_9,float *param_10,int param_11,int param_12,int param_13,
                 undefined4 param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  char cVar8;
  uint *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float *pfVar12;
  int in_ECX;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint local_22c;
  uint local_228;
  int local_224;
  uint local_220;
  uint local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208 [128];
  float local_8;
  
  iVar14 = param_13;
  iVar16 = param_12;
  pfVar12 = param_10;
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_208 + 0x81));
  uVar19 = param_9 - 1;
  if (0x1f < uVar19) {
    __security_check_cookie((uint)local_8 ^ (uint)(local_208 + 0x81));
    return;
  }
  if (((int)param_9 < 0x15) || (*(int *)(in_ECX + 0xe0 + (param_9 * 0x16 + param_13) * 4) != 0)) {
    iVar16 = 0;
    if (0 < (int)param_9) {
      pfVar12 = local_208;
      do {
        local_218 = *(float *)(param_11 + iVar16 * 4);
        iVar16 = iVar16 + 1;
        *pfVar12 = local_218;
        pfVar12[1] = local_218;
        pfVar12[2] = local_218;
        pfVar12[3] = local_218;
        pfVar12 = pfVar12 + 4;
        local_214 = local_218;
        local_210 = local_218;
        local_20c = local_218;
      } while (iVar16 < (int)param_9);
    }
    FUN_00843830(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 local_208,param_12,param_13,param_14);
    __security_check_cookie((uint)local_8 ^ (uint)(local_208 + 0x81));
    return;
  }
  local_224 = in_ECX;
  cVar8 = FUN_00880510();
  if (cVar8 == '\0') {
    local_220 = param_9 + 1;
    piVar13 = (int *)(local_224 + 0xbe0 + (local_220 * 0x16 + iVar14) * 4);
    do {
      local_220 = local_220 - 1;
      piVar13 = piVar13 + -0x16;
      if ((iVar14 != 0x15) && (iVar17 = *piVar13, iVar17 != 0)) goto LAB_00834405;
    } while (0 < (int)local_220);
  }
  else {
    piVar13 = (int *)(local_224 + 0xbe0 + (uVar19 * 0x16 + iVar14) * 4);
    do {
      uVar19 = uVar19 + 1;
      piVar13 = piVar13 + 0x16;
      local_220 = uVar19;
      if ((iVar14 != 0x15) && (iVar17 = *piVar13, iVar17 != 0)) {
LAB_00834405:
        uVar19 = local_220;
        (**(code **)(**(int **)(local_224 + 0x20) + 100))(iVar17);
        local_21c = 8;
        puVar9 = &param_9;
        if (7 < (int)param_9) {
          puVar9 = &local_21c;
        }
        uVar7 = *puVar9;
        local_22c = param_9 - 8;
        local_228 = 0;
        puVar9 = &local_22c;
        if ((int)(param_9 - 8) < 1) {
          puVar9 = &local_228;
        }
        uVar18 = *puVar9;
        puVar9 = &local_220;
        if (7 < (int)uVar19) {
          puVar9 = &local_21c;
        }
        local_22c = *puVar9;
        local_228 = uVar19 - 8;
        local_21c = 0;
        puVar9 = &local_228;
        if ((int)local_228 < 1) {
          puVar9 = &local_21c;
        }
        local_228 = *puVar9;
        if (0 < (int)uVar7) {
          puVar10 = &DAT_01ff3080;
          local_21c = uVar7;
          do {
            *puVar10 = *(undefined4 *)((int)(pfVar12 + -0x7fcc20) + (int)puVar10);
            puVar10[1] = *(undefined4 *)((int)(pfVar12 + -0x7fcc1f) + (int)puVar10);
            puVar10[2] = *(undefined4 *)((int)(pfVar12 + -0x7fcc1e) + (int)puVar10);
            puVar10[3] = *(undefined4 *)((int)(pfVar12 + -0x7fcc1d) + (int)puVar10);
            puVar10 = puVar10 + 4;
            local_21c = local_21c - 1;
          } while (local_21c != 0);
        }
        local_21c = 0;
        if ((int)uVar7 < (int)local_22c) {
          local_218 = 0.0;
          local_214 = 0.0;
          puVar10 = &DAT_01ff3080 + uVar7 * 4;
          local_210 = 0.0;
          iVar14 = local_22c - uVar7;
          local_20c = 0.0;
          do {
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            puVar10[3] = 0;
            puVar10 = puVar10 + 4;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        (**(code **)(**(int **)(local_224 + 0x20) + 0x48))
                  (*(undefined4 *)(local_224 + 0xe0),&DAT_01ff3080,local_22c);
        iVar14 = 0;
        if (3 < (int)uVar18) {
          iVar17 = (uVar18 - 4 >> 2) + 1;
          pfVar15 = (float *)&DAT_01ff3090;
          iVar14 = iVar17 * 4;
          pfVar11 = pfVar12 + 0x22;
          do {
            fVar1 = pfVar11[-1];
            fVar2 = pfVar12[1];
            fVar3 = *pfVar11;
            fVar4 = pfVar12[2];
            fVar5 = pfVar11[1];
            fVar6 = pfVar12[3];
            pfVar15[-4] = pfVar11[-2] - *pfVar12;
            pfVar15[-3] = fVar1 - fVar2;
            pfVar15[-2] = fVar3 - fVar4;
            pfVar15[-1] = fVar5 - fVar6;
            fVar1 = pfVar11[3];
            fVar2 = pfVar12[1];
            fVar3 = pfVar11[4];
            fVar4 = pfVar12[2];
            fVar5 = pfVar11[5];
            fVar6 = pfVar12[3];
            *pfVar15 = pfVar11[2] - *pfVar12;
            pfVar15[1] = fVar1 - fVar2;
            pfVar15[2] = fVar3 - fVar4;
            pfVar15[3] = fVar5 - fVar6;
            fVar1 = pfVar11[7];
            fVar2 = pfVar12[1];
            fVar3 = pfVar11[8];
            fVar4 = pfVar12[2];
            fVar5 = pfVar11[9];
            fVar6 = pfVar12[3];
            pfVar15[4] = pfVar11[6] - *pfVar12;
            pfVar15[5] = fVar1 - fVar2;
            pfVar15[6] = fVar3 - fVar4;
            pfVar15[7] = fVar5 - fVar6;
            local_218 = pfVar11[10] - *pfVar12;
            local_214 = pfVar11[0xb] - pfVar12[1];
            local_210 = pfVar11[0xc] - pfVar12[2];
            local_20c = pfVar11[0xd] - pfVar12[3];
            pfVar15[8] = local_218;
            pfVar15[9] = local_214;
            pfVar15[10] = local_210;
            pfVar15[0xb] = local_20c;
            pfVar15 = pfVar15 + 0x10;
            iVar17 = iVar17 + -1;
            pfVar11 = pfVar11 + 0x10;
          } while (iVar17 != 0);
        }
        if (iVar14 < (int)uVar18) {
          iVar17 = uVar18 - iVar14;
          pfVar11 = pfVar12 + iVar14 * 4 + 0x22;
          pfVar15 = (float *)(&DAT_01ff3080 + iVar14 * 4);
          do {
            local_218 = pfVar11[-2] - *pfVar12;
            iVar17 = iVar17 + -1;
            local_214 = pfVar11[-1] - pfVar12[1];
            local_210 = *pfVar11 - pfVar12[2];
            local_20c = pfVar11[1] - pfVar12[3];
            *pfVar15 = local_218;
            pfVar15[1] = local_214;
            pfVar15[2] = local_210;
            pfVar15[3] = local_20c;
            pfVar11 = pfVar11 + 4;
            pfVar15 = pfVar15 + 4;
          } while (iVar17 != 0);
        }
        if ((int)uVar18 < (int)local_228) {
          if (3 < (int)(local_228 - uVar18)) {
            iVar14 = uVar18 * 4;
            iVar17 = ((local_228 - uVar18) - 4 >> 2) + 1;
            uVar18 = uVar18 + iVar17 * 4;
            pfVar11 = (float *)(&DAT_01ff3090 + iVar14);
            do {
              fVar1 = pfVar12[1];
              fVar2 = pfVar12[2];
              fVar3 = pfVar12[3];
              pfVar11[-4] = -*pfVar12;
              pfVar11[-3] = -fVar1;
              pfVar11[-2] = -fVar2;
              pfVar11[-1] = -fVar3;
              fVar1 = pfVar12[1];
              fVar2 = pfVar12[2];
              fVar3 = pfVar12[3];
              *pfVar11 = -*pfVar12;
              pfVar11[1] = -fVar1;
              pfVar11[2] = -fVar2;
              pfVar11[3] = -fVar3;
              fVar1 = pfVar12[1];
              fVar2 = pfVar12[2];
              fVar3 = pfVar12[3];
              pfVar11[4] = -*pfVar12;
              pfVar11[5] = -fVar1;
              pfVar11[6] = -fVar2;
              pfVar11[7] = -fVar3;
              local_218 = -*pfVar12;
              local_214 = -pfVar12[1];
              local_210 = -pfVar12[2];
              local_20c = pfVar12[3];
              pfVar11[8] = local_218;
              local_20c = -local_20c;
              pfVar11[9] = local_214;
              pfVar11[10] = local_210;
              pfVar11[0xb] = local_20c;
              iVar17 = iVar17 + -1;
              pfVar11 = pfVar11 + 0x10;
            } while (iVar17 != 0);
          }
          if ((int)uVar18 < (int)local_228) {
            iVar14 = local_228 - uVar18;
            pfVar11 = (float *)(&DAT_01ff3080 + uVar18 * 4);
            do {
              iVar14 = iVar14 + -1;
              local_218 = -*pfVar12;
              local_214 = -pfVar12[1];
              local_210 = -pfVar12[2];
              local_20c = pfVar12[3];
              *pfVar11 = local_218;
              local_20c = -local_20c;
              pfVar11[1] = local_214;
              pfVar11[2] = local_210;
              pfVar11[3] = local_20c;
              pfVar11 = pfVar11 + 4;
            } while (iVar14 != 0);
          }
        }
        (**(code **)(**(int **)(local_224 + 0x20) + 0x48))
                  (*(undefined4 *)(local_224 + 0xe4),&DAT_01ff3080,local_228);
        iVar14 = 0;
        if (0 < (int)param_9) {
          do {
            iVar17 = iVar14 * 4;
            iVar14 = iVar14 + 1;
            *(undefined4 *)(iVar14 * 4 + 0x1ff368c) = *(undefined4 *)(param_11 + iVar17);
          } while (iVar14 < (int)param_9);
        }
        if ((int)param_9 < (int)local_220) {
          puVar10 = &DAT_01ff3690 + param_9;
          for (iVar14 = local_220 - param_9; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
          }
        }
        (**(code **)(**(int **)(local_224 + 0x20) + 0x48))
                  (*(undefined4 *)(local_224 + 0xec),&DAT_01ff3690,
                   (int)(local_220 + 3 + ((int)(local_220 + 3) >> 0x1f & 3U)) >> 2);
        if (iVar16 != 0) {
          (**(code **)(**(int **)(local_224 + 0x20) + 0x58))
                    (*(undefined4 *)(local_224 + 0x24),iVar16);
        }
        FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_14);
        __security_check_cookie((uint)local_8 ^ (uint)(local_208 + 0x81));
        return;
      }
    } while ((int)uVar19 < 0x20);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_208 + 0x81));
  return;
}

