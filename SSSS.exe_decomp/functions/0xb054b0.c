// rea decompile_all
// name: FUN_00b054b0
// address: 0xb054b0
// body: available
// range: 0xb054b0-0xb058a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b054b0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int in_EAX;
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  undefined8 uVar21;
  
  FUN_00b02d40(*(undefined4 *)(in_EAX + 0xc));
  uVar21 = FUN_00b02d40(*(undefined4 *)(in_EAX + 0x10));
  pfVar20 = (float *)((ulonglong)uVar21 >> 0x20);
  pfVar19 = (float *)uVar21;
  fVar2 = pfVar19[1];
  fVar3 = pfVar20[1];
  fVar4 = pfVar19[2];
  fVar5 = pfVar20[2];
  fVar6 = pfVar19[3];
  fVar7 = pfVar20[3];
  *(float *)(param_1 + 0x10) = *pfVar19 - *pfVar20;
  *(float *)(param_1 + 0x14) = fVar2 - fVar3;
  uVar14 = *(uint *)(in_EAX + 0x18);
  *(float *)(param_1 + 0x18) = fVar4 - fVar5;
  *(float *)(param_1 + 0x1c) = fVar6 - fVar7;
  iVar17 = FUN_00b02df0(in_EAX);
  iVar15 = *(int *)(*(int *)(in_EAX + 0xc) + 0x34);
  iVar18 = FUN_00b02df0(uVar14 & 0xfffffffc);
  if (iVar18 != iVar17) {
    *(undefined4 *)(param_2 + 4) = DAT_01b055f0;
  }
  piVar1 = (int *)(param_3 + iVar15 * 0x18);
  iVar15 = *piVar1;
  if (iVar15 == 0) {
LAB_00b0588c:
    piVar1[iVar15 + 1] = iVar17;
    *piVar1 = *piVar1 + 1;
    return;
  }
  if (iVar15 == 1) {
    if (piVar1[1] != iVar17) goto LAB_00b0588c;
  }
  else if (iVar15 == 2) {
    if ((piVar1[1] != iVar17) && (piVar1[2] != iVar17)) {
      piVar1[3] = iVar17;
      *piVar1 = *piVar1 + 1;
      pfVar19 = (float *)FUN_00b03190(piVar1[2]);
      pfVar20 = (float *)FUN_00b03190(piVar1[1]);
      fVar2 = pfVar20[1];
      fVar3 = pfVar19[2];
      fVar4 = pfVar19[1];
      fVar5 = pfVar20[2];
      fVar6 = *pfVar19;
      fVar7 = pfVar20[2];
      fVar8 = *pfVar20;
      fVar9 = pfVar19[2];
      fVar10 = pfVar19[1];
      fVar11 = *pfVar20;
      fVar12 = pfVar20[1];
      fVar13 = *pfVar19;
      pfVar19 = (float *)FUN_00b03190(piVar1[3]);
      fVar2 = pfVar19[2] * (fVar10 * fVar11 - fVar12 * fVar13) +
              (fVar2 * fVar3 - fVar4 * fVar5) * *pfVar19 +
              pfVar19[1] * (fVar6 * fVar7 - fVar8 * fVar9);
      piVar1[4] = (int)fVar2;
      piVar1[5] = (int)ABS(fVar2);
      return;
    }
  }
  else if (((piVar1[1] != iVar17) && (piVar1[2] != iVar17)) && (piVar1[3] != iVar17)) {
    iVar18 = piVar1[3];
    iVar16 = piVar1[2];
    pfVar19 = (float *)FUN_00b03190(iVar16);
    pfVar20 = (float *)FUN_00b03190(iVar17);
    fVar2 = pfVar19[2];
    fVar3 = pfVar20[1];
    fVar4 = pfVar20[2];
    fVar5 = pfVar19[1];
    fVar6 = pfVar20[2];
    fVar7 = *pfVar19;
    fVar8 = pfVar19[2];
    fVar9 = *pfVar20;
    fVar10 = pfVar19[1];
    fVar11 = *pfVar20;
    fVar12 = pfVar20[1];
    fVar13 = *pfVar19;
    pfVar19 = (float *)FUN_00b03190(iVar18);
    fVar2 = pfVar19[2] * (fVar10 * fVar11 - fVar12 * fVar13) +
            *pfVar19 * (fVar2 * fVar3 - fVar4 * fVar5) +
            pfVar19[1] * (fVar6 * fVar7 - fVar8 * fVar9);
    fVar3 = ABS(fVar2);
    if ((float)piVar1[5] < fVar3) {
      *piVar1 = iVar15;
      piVar1[1] = iVar17;
      piVar1[2] = iVar16;
      piVar1[3] = iVar18;
      piVar1[4] = (int)fVar2;
      piVar1[5] = (int)fVar3;
    }
    iVar15 = piVar1[1];
    iVar18 = *piVar1;
    iVar16 = piVar1[3];
    pfVar19 = (float *)FUN_00b03190(iVar17);
    pfVar20 = (float *)FUN_00b03190(iVar15);
    fVar2 = pfVar20[1];
    fVar3 = pfVar19[2];
    fVar4 = pfVar20[2];
    fVar5 = pfVar19[1];
    fVar6 = *pfVar19;
    fVar7 = pfVar20[2];
    fVar8 = *pfVar20;
    fVar9 = pfVar19[2];
    fVar10 = *pfVar20;
    fVar11 = pfVar19[1];
    fVar12 = *pfVar19;
    fVar13 = pfVar20[1];
    pfVar19 = (float *)FUN_00b03190(iVar16);
    fVar2 = pfVar19[2] * (fVar10 * fVar11 - fVar12 * fVar13) +
            *pfVar19 * (fVar2 * fVar3 - fVar4 * fVar5) +
            pfVar19[1] * (fVar6 * fVar7 - fVar8 * fVar9);
    fVar3 = ABS(fVar2);
    if ((float)piVar1[5] < fVar3) {
      *piVar1 = iVar18;
      piVar1[1] = iVar15;
      piVar1[2] = iVar17;
      piVar1[3] = iVar16;
      piVar1[4] = (int)fVar2;
      piVar1[5] = (int)fVar3;
    }
    iVar15 = piVar1[1];
    iVar18 = *piVar1;
    iVar16 = piVar1[2];
    pfVar19 = (float *)FUN_00b03190(iVar16);
    pfVar20 = (float *)FUN_00b03190(iVar15);
    fVar2 = pfVar20[1];
    fVar3 = pfVar19[2];
    fVar4 = pfVar20[2];
    fVar5 = pfVar19[1];
    fVar6 = pfVar20[2];
    fVar7 = *pfVar19;
    fVar8 = pfVar19[2];
    fVar9 = *pfVar20;
    fVar10 = *pfVar20;
    fVar11 = pfVar19[1];
    fVar12 = pfVar20[1];
    fVar13 = *pfVar19;
    pfVar19 = (float *)FUN_00b03190(iVar17);
    fVar2 = pfVar19[2] * (fVar10 * fVar11 - fVar12 * fVar13) +
            pfVar19[1] * (fVar6 * fVar7 - fVar8 * fVar9) +
            *pfVar19 * (fVar2 * fVar3 - fVar4 * fVar5);
    fVar3 = ABS(fVar2);
    if ((float)piVar1[5] < fVar3) {
      *piVar1 = iVar18;
      piVar1[1] = iVar15;
      piVar1[2] = iVar16;
      piVar1[3] = iVar17;
      piVar1[4] = (int)fVar2;
      piVar1[5] = (int)fVar3;
      return;
    }
  }
  return;
}

