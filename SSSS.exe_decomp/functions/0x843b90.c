// rea decompile_all
// name: FUN_00843b90
// address: 0x843b90
// body: available
// range: 0x843b90-0x844134 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00843b90(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  int in_ECX;
  int iVar13;
  float10 fVar14;
  int local_600;
  float local_5d0;
  float local_5cc;
  float local_5c8;
  float local_5c4;
  float local_5c0 [4];
  float local_5b0 [233];
  float afStack_20c [7];
  float local_1f0 [122];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_20c + 0x82));
  fVar4 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar4 = *(float *)(param_1 + 0x68) * fVar4 + *(float *)(param_1 + 0x70);
  local_5c8 = fVar4 * *param_4 - (*(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x68) * 0.0);
  fVar5 = *(float *)(param_1 + 0x6c) * fVar5 + *(float *)(param_1 + 0x74);
  fVar6 = fVar5 * param_4[1] - (*(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x6c) * 0.0);
  fVar4 = fVar4 * param_4[2];
  fVar5 = fVar5 * param_4[3];
  local_5c4 = (float)*(int *)(param_2 + 0x44);
  if (*(int *)(param_2 + 0x44) < 0) {
    local_5c4 = local_5c4 + 4.2949673e+09;
  }
  fVar7 = (float)*(int *)(param_2 + 0x48);
  if (*(int *)(param_2 + 0x48) < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  iVar10 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar10) {
    FUN_00824900(0,0);
    uVar11 = (**(code **)(**(int **)(param_1 + 0x84) + 0x38))();
    (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(0);
    iVar10 = FUN_00815590(3,afStack_20c + 7,0x3f800000);
    if (0 < iVar10) {
      pfVar12 = afStack_20c + 7;
      local_600 = iVar10;
      do {
        fVar1 = *pfVar12 * *pfVar12 + pfVar12[1] * pfVar12[1];
        if ((fVar1 != 0.0) && (fVar1 != 1.0)) {
          fVar14 = (float10)_CIsqrt();
          fVar1 = (float)fVar14;
        }
        FUN_008575d0(&local_5d0,pfVar12);
        local_600 = local_600 + -1;
        *pfVar12 = fVar1 * local_5d0;
        pfVar12[1] = fVar1 * local_5cc;
        pfVar12 = pfVar12 + 2;
      } while (local_600 != 0);
    }
    iVar13 = 0;
    fVar1 = local_5c8 * *param_3;
    fVar8 = fVar6 * param_3[1];
    if (3 < iVar10) {
      local_5d0 = 0.0;
      local_5cc = 0.0;
      pfVar12 = local_5b0;
      do {
        iVar9 = iVar13 * 2;
        iVar13 = iVar13 + 4;
        fVar2 = afStack_20c[iVar13 * 2];
        pfVar12[-4] = afStack_20c[iVar9 + 7] * fVar1;
        fVar3 = afStack_20c[iVar13 * 2 + 1];
        pfVar12[-3] = fVar2 * fVar8;
        pfVar12[-2] = 0.0;
        pfVar12[-1] = 0.0;
        fVar2 = afStack_20c[iVar13 * 2 + 2];
        *pfVar12 = fVar3 * fVar1;
        fVar3 = afStack_20c[iVar13 * 2 + 3];
        pfVar12[1] = fVar2 * fVar8;
        pfVar12[2] = 0.0;
        pfVar12[3] = 0.0;
        fVar2 = afStack_20c[iVar13 * 2 + 4];
        pfVar12[4] = fVar3 * fVar1;
        fVar3 = afStack_20c[iVar13 * 2 + 5];
        pfVar12[5] = fVar2 * fVar8;
        pfVar12[6] = 0.0;
        pfVar12[7] = 0.0;
        fVar2 = afStack_20c[iVar13 * 2 + 6];
        pfVar12[8] = fVar3 * fVar1;
        pfVar12[9] = fVar2 * fVar8;
        pfVar12[10] = 0.0;
        pfVar12[0xb] = 0.0;
        pfVar12 = pfVar12 + 0x10;
      } while (iVar13 < iVar10 + -3);
    }
    if (iVar13 < iVar10) {
      local_5d0 = 0.0;
      local_5cc = 0.0;
      pfVar12 = local_5c0 + iVar13 * 4;
      do {
        iVar9 = iVar13 * 2;
        iVar13 = iVar13 + 1;
        fVar2 = afStack_20c[iVar13 * 2 + 6];
        *pfVar12 = afStack_20c[iVar9 + 7] * fVar1;
        pfVar12[1] = fVar2 * fVar8;
        pfVar12[2] = 0.0;
        pfVar12[3] = 0.0;
        pfVar12 = pfVar12 + 4;
      } while (iVar13 < iVar10);
    }
    if ((*param_3 == 0.0) && (param_3[1] == 0.0)) {
      local_5c8 = fVar4 + local_5c8;
      FUN_00843830(0,0,local_5c4,fVar7,fVar4,fVar5,local_5c8,fVar5 + fVar6,1,local_5c0,0,
                   *(undefined4 *)(param_1 + 0x84),0,0);
    }
    else {
      iVar10 = *(int *)(param_1 + 0x84);
      (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*(undefined4 *)(in_ECX + 0x1a184));
      FUN_0082f7f0(0x25,local_5c0,0,8);
      if (iVar10 != 0) {
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x24),iVar10);
      }
      local_5c8 = fVar4 + local_5c8;
      FUN_00832070(0,0,local_5c4,fVar7,fVar4,fVar5,local_5c8,fVar5 + fVar6,0);
    }
    (**(code **)(**(int **)(param_1 + 0x84) + 0x34))(uVar11);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_20c + 0x82));
  return;
}

