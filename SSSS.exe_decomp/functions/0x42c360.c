// rea decompile_all
// name: FUN_0042c360
// address: 0x42c360
// body: available
// range: 0x42c360-0x42c559 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0042c360(int *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  undefined1 local_20 [28];
  
  if (*param_1 == 0) {
    iVar17 = 0;
  }
  else {
    iVar17 = *(int *)(*param_1 + 0x10);
  }
  if (iVar17 != 0) {
    iVar19 = (int)*(short *)(param_2 + 2);
    if (param_1[9] != 0) {
      iVar4 = param_1[9];
      iVar5 = param_1[8];
      pfVar18 = (float *)(*(short *)(param_2 + 6) * 0x30 + iVar4);
      iVar21 = iVar19 * 0x30;
      pfVar20 = (float *)(*(short *)(param_2 + 4) * 0x30 + iVar4);
      pfVar22 = (float *)(*(short *)(iVar19 * 8 + iVar17) * 0x30 + iVar4);
      if ((*(byte *)(param_2 + 1) & 1) == 0) {
        pfVar15 = (float *)FUN_0042e670();
        fVar2 = pfVar22[1];
        fVar6 = pfVar22[2];
        fVar7 = pfVar22[3];
        fVar8 = pfVar15[1];
        fVar9 = pfVar15[2];
        fVar10 = pfVar15[3];
        pfVar1 = (float *)(iVar4 + iVar21);
        *pfVar1 = *pfVar22 + *pfVar15;
        pfVar1[1] = fVar2 + fVar8;
        pfVar1[2] = fVar6 + fVar9;
        pfVar1[3] = fVar7 + fVar10;
      }
      else {
        fVar6 = pfVar18[1];
        fVar7 = pfVar18[2];
        fVar8 = pfVar18[3];
        fVar9 = pfVar20[1];
        fVar10 = pfVar20[2];
        fVar11 = pfVar20[3];
        fVar2 = *(float *)(param_2 + 8);
        fVar12 = pfVar20[1];
        fVar13 = pfVar20[2];
        fVar14 = pfVar20[3];
        pfVar1 = (float *)(iVar4 + iVar21);
        *pfVar1 = (*pfVar18 - *pfVar20) * fVar2 + *pfVar20;
        pfVar1[1] = (fVar6 - fVar9) * fVar2 + fVar12;
        pfVar1[2] = (fVar7 - fVar10) * fVar2 + fVar13;
        pfVar1[3] = (fVar8 - fVar11) * fVar2 + fVar14;
      }
      if ((*(byte *)(param_2 + 1) & 2) == 0) {
        puVar16 = (undefined4 *)FUN_00429a80(local_20,iVar5 + iVar21 + 0x10);
        *(undefined4 *)(iVar4 + 0x10 + iVar21) = *puVar16;
        *(undefined4 *)(iVar4 + 0x14 + iVar21) = puVar16[1];
        *(undefined4 *)(iVar4 + 0x18 + iVar21) = puVar16[2];
        *(undefined4 *)(iVar4 + 0x1c + iVar21) = puVar16[3];
      }
      else {
        fVar6 = pfVar18[5];
        fVar7 = pfVar18[6];
        fVar8 = pfVar18[7];
        fVar9 = pfVar20[5];
        fVar10 = pfVar20[6];
        fVar11 = pfVar20[7];
        fVar2 = *(float *)(param_2 + 0xc);
        fVar12 = pfVar20[5];
        fVar13 = pfVar20[6];
        fVar14 = pfVar20[7];
        pfVar1 = (float *)(iVar4 + 0x10 + iVar21);
        *pfVar1 = (pfVar18[4] - pfVar20[4]) * fVar2 + pfVar20[4];
        pfVar1[1] = (fVar6 - fVar9) * fVar2 + fVar12;
        pfVar1[2] = (fVar7 - fVar10) * fVar2 + fVar13;
        pfVar1[3] = (fVar8 - fVar11) * fVar2 + fVar14;
      }
      if ((*(byte *)(param_2 + 1) & 4) == 0) {
        pfVar18 = (float *)(iVar4 + 0x20 + iVar21);
        *pfVar18 = pfVar22[8];
        pfVar18[1] = pfVar22[9];
        pfVar18[2] = pfVar22[10];
        pfVar18[3] = pfVar22[0xb];
      }
      else {
        fVar6 = pfVar20[9];
        fVar7 = pfVar20[10];
        fVar8 = pfVar20[0xb];
        fVar9 = pfVar18[9];
        fVar10 = pfVar18[10];
        fVar11 = pfVar18[0xb];
        fVar2 = *(float *)(param_2 + 0x10);
        pfVar22 = (float *)(iVar4 + 0x20 + iVar21);
        *pfVar22 = (pfVar18[8] - pfVar20[8]) * fVar2 + pfVar20[8];
        pfVar22[1] = (fVar9 - fVar6) * fVar2 + fVar6;
        pfVar22[2] = (fVar10 - fVar7) * fVar2 + fVar7;
        pfVar22[3] = (fVar11 - fVar8) * fVar2 + fVar8;
      }
      if (-1 < iVar19) {
        if (*param_1 == 0) {
          iVar17 = 0;
        }
        else {
          iVar17 = *(int *)(*param_1 + 0x10);
        }
        sVar3 = *(short *)(iVar19 * 8 + 2 + iVar17);
        if (-1 < sVar3) {
          FUN_0042baf0((int)sVar3);
        }
      }
    }
  }
  return;
}

