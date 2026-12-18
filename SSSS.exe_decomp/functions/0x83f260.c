// rea decompile_all
// name: FUN_0083f260
// address: 0x83f260
// body: available
// range: 0x83f260-0x83f673 inclusive
// range: 0x83f680-0x83f7e9 inclusive
// range: 0x83f7f0-0x83f830 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0083f260(int param_1,int param_2,int *param_3,float *param_4,float param_5,
                 undefined4 param_6,undefined4 param_7,char param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 uVar10;
  float *pfVar11;
  undefined4 uVar12;
  int iVar13;
  int in_ECX;
  float *pfVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float *local_170;
  float local_148 [64];
  undefined4 local_48 [16];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_48 + 0x11);
  local_170 = param_4;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie(DAT_01ed6da0 ^ (uint)(local_48 + 0x11) ^ (uint)(local_48 + 0x11));
    return;
  }
  if (param_8 != '\0') {
    FUN_0082af00(1,2,4);
  }
  iVar18 = *param_3;
  if (param_5 != 1.0) {
    iVar19 = 0;
    if (3 < param_2) {
      iVar13 = -(int)param_4;
      iVar17 = (int)local_148 + iVar13 + 8;
      iVar6 = -(int)param_4;
      iVar20 = (int)local_148 + iVar6 + 0x18;
      pfVar11 = param_4 + 6;
      iVar15 = (param_2 - 4U >> 2) + 1;
      iVar19 = iVar15 * 4;
      pfVar14 = local_148 + 4;
      do {
        if (param_4 == (float *)0x0) {
          pfVar14[-4] = param_5;
          pfVar14[-3] = param_5;
          pfVar14[-2] = param_5;
          pfVar14[-1] = param_5;
          *pfVar14 = param_5;
          pfVar14[1] = param_5;
          pfVar14[2] = param_5;
          pfVar14[3] = param_5;
          *(float *)(iVar17 + (int)pfVar11) = param_5;
          *(float *)((int)(local_148 + 3) + (int)pfVar11) = param_5;
          *(float *)((int)(local_148 + 4) + (int)pfVar11) = param_5;
          *(float *)((int)(local_148 + 5) + (int)pfVar11) = param_5;
          *(float *)(iVar20 + (int)pfVar11) = param_5;
          *(float *)((int)(local_148 + 7) + (int)pfVar11) = param_5;
          *(float *)((int)(local_148 + 8) + (int)pfVar11) = param_5;
          fVar16 = param_5;
        }
        else {
          fVar16 = pfVar11[-5];
          pfVar14[-4] = pfVar11[-6] * param_5;
          fVar1 = pfVar11[-4];
          pfVar14[-3] = fVar16 * param_5;
          fVar16 = pfVar11[-3];
          pfVar14[-2] = fVar1 * param_5;
          fVar1 = pfVar11[-2];
          pfVar14[-1] = fVar16 * param_5;
          fVar16 = pfVar11[-1];
          *pfVar14 = fVar1 * param_5;
          fVar1 = *pfVar11;
          pfVar14[1] = fVar16 * param_5;
          fVar16 = pfVar11[1];
          pfVar14[2] = fVar1 * param_5;
          fVar1 = pfVar11[2];
          pfVar14[3] = fVar16 * param_5;
          fVar16 = pfVar11[3];
          *(float *)(iVar17 + (int)pfVar11) = fVar1 * param_5;
          fVar1 = pfVar11[4];
          *(float *)((int)local_148 + iVar13 + 0xc + (int)pfVar11) = fVar16 * param_5;
          fVar16 = pfVar11[5];
          *(float *)((int)local_148 + iVar13 + 0x10 + (int)pfVar11) = fVar1 * param_5;
          fVar1 = pfVar11[6];
          *(float *)((int)local_148 + iVar13 + 0x14 + (int)pfVar11) = fVar16 * param_5;
          fVar16 = pfVar11[7];
          *(float *)(iVar20 + (int)pfVar11) = fVar1 * param_5;
          fVar1 = pfVar11[8];
          *(float *)((int)local_148 + iVar6 + 0x1c + (int)pfVar11) = fVar16 * param_5;
          fVar16 = pfVar11[9];
          *(float *)((int)local_148 + iVar6 + 0x20 + (int)pfVar11) = fVar1 * param_5;
          fVar16 = fVar16 * param_5;
        }
        *(float *)((int)local_148 + iVar6 + 0x24 + (int)pfVar11) = fVar16;
        pfVar11 = pfVar11 + 0x10;
        pfVar14 = pfVar14 + 0x10;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    if (iVar19 < param_2) {
      pfVar11 = local_148 + iVar19 * 4;
      pfVar14 = param_4 + iVar19 * 4 + 2;
      iVar19 = param_2 - iVar19;
      do {
        if (param_4 == (float *)0x0) {
          *pfVar11 = param_5;
          pfVar11[1] = param_5;
          pfVar11[2] = param_5;
          fVar16 = param_5;
        }
        else {
          fVar16 = pfVar14[-1];
          *pfVar11 = pfVar14[-2] * param_5;
          fVar1 = *pfVar14;
          pfVar11[1] = fVar16 * param_5;
          fVar16 = pfVar14[1];
          pfVar11[2] = fVar1 * param_5;
          fVar16 = fVar16 * param_5;
        }
        pfVar11[3] = fVar16;
        pfVar14 = pfVar14 + 4;
        pfVar11 = pfVar11 + 4;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
    }
    local_170 = local_148;
  }
  iVar19 = 0;
  if (0 < param_2) {
    do {
      iVar13 = param_3[iVar19];
      piVar5 = *(int **)(iVar13 + 0x84);
      uVar12 = (**(code **)(*piVar5 + 0x38))();
      iVar6 = *(int *)(iVar13 + 0x44);
      local_48[iVar19] = uVar12;
      if ((iVar6 == *(int *)(param_1 + 0x44)) &&
         (*(int *)(iVar13 + 0x48) == *(int *)(param_1 + 0x48))) {
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
      }
      (**(code **)(*piVar5 + 0x3c))(uVar10);
      (**(code **)(*piVar5 + 0x40))(1);
      iVar19 = iVar19 + 1;
    } while (iVar19 < param_2);
  }
  fVar16 = (float)*(int *)(iVar18 + 0x44);
  if (*(int *)(iVar18 + 0x44) < 0) {
    fVar16 = fVar16 + 4.2949673e+09;
  }
  fVar1 = *(float *)(iVar18 + 0x68);
  fVar2 = *(float *)(iVar18 + 0x70);
  fVar7 = (float)*(int *)(iVar18 + 0x48);
  if (*(int *)(iVar18 + 0x48) < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar3 = *(float *)(iVar18 + 0x6c);
  iVar19 = *(int *)(param_1 + 0x48);
  fVar4 = *(float *)(iVar18 + 0x74);
  iVar18 = *(int *)(param_1 + 0x44);
  iVar13 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar13) {
    FUN_00824900(0,0);
    fVar8 = (float)iVar19;
    if (iVar19 < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    fVar9 = (float)iVar18;
    if (iVar18 < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    FUN_008352d0(0,0,fVar9,fVar8,0,0,fVar16 * fVar1 + fVar2,fVar7 * fVar3 + fVar4,param_6,param_2,
                 param_3,local_170,param_7,0);
    iVar18 = 0;
    if (0 < param_2) {
      do {
        (**(code **)(**(int **)(param_3[iVar18] + 0x84) + 0x34))(local_48[iVar18]);
        iVar18 = iVar18 + 1;
      } while (iVar18 < param_2);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_48 + 0x11));
  return;
}

