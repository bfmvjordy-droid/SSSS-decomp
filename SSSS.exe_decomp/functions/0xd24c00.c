// rea decompile_all
// name: FUN_00d24c00
// address: 0xd24c00
// body: available
// range: 0xd24c00-0xd250fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d24c00(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  int local_498;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  undefined4 local_450;
  float local_440;
  undefined4 local_430;
  int local_420;
  float local_410 [8];
  float local_3f0 [104];
  float afStack_250 [6];
  float afStack_238 [141];
  
  local_440 = 1.0 / *(float *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = *param_2;
  pfVar22 = (float *)param_2[1];
  local_450 = param_3;
  uVar20 = uVar2 & 0xfffffffc;
  local_480 = 0;
  local_47c = 0;
  local_478 = 0;
  local_474 = 0x10;
  local_488 = 0;
  local_484 = 0;
  pfVar19 = local_410;
  local_420 = 0;
  local_498 = 0;
  local_470 = 0;
  local_46c = 0;
  local_468 = 0;
  local_464 = 0;
  local_460 = local_440 * 16777216.0;
  if (0 < (int)uVar20) {
    iVar23 = (uVar20 - 1 >> 2) + 1;
    local_498 = iVar23 * 4;
    pfVar18 = local_3f0;
    pfVar21 = pfVar22 + 8;
    do {
      fVar3 = pfVar22[1];
      fVar4 = pfVar22[2];
      fVar5 = pfVar22[3];
      fVar6 = pfVar21[-4];
      fVar7 = pfVar21[-3];
      fVar8 = pfVar21[-2];
      fVar9 = pfVar21[-1];
      fVar10 = *pfVar21;
      fVar11 = pfVar21[1];
      fVar12 = pfVar21[2];
      fVar13 = pfVar21[3];
      fVar14 = pfVar21[4];
      fVar15 = pfVar21[5];
      fVar16 = pfVar21[6];
      fVar17 = pfVar21[7];
      *pfVar19 = *pfVar22;
      pfVar19[1] = fVar6;
      pfVar19[2] = fVar10;
      pfVar19[3] = fVar14;
      pfVar18[-4] = fVar3;
      pfVar18[-3] = fVar7;
      pfVar18[-2] = fVar11;
      pfVar18[-1] = fVar15;
      *pfVar18 = fVar4;
      pfVar18[1] = fVar8;
      pfVar18[2] = fVar12;
      pfVar18[3] = fVar16;
      pfVar18[4] = fVar5;
      pfVar18[5] = fVar9;
      pfVar18[6] = fVar13;
      pfVar18[7] = fVar17;
      local_420 = local_420 + 1;
      pfVar19 = pfVar19 + 0x10;
      pfVar18 = pfVar18 + 0x10;
      pfVar22 = pfVar22 + 0x10;
      pfVar21 = pfVar21 + 0x10;
      iVar23 = iVar23 + -1;
    } while (iVar23 != 0);
  }
  local_498 = uVar2 - local_498;
  pfVar21 = pfVar22 + 4;
  if (local_498 == 1) {
    pfVar21 = pfVar22;
LAB_00d24e50:
    pfVar18 = pfVar22;
  }
  else {
    if (local_498 == 2) goto LAB_00d24e50;
    pfVar18 = pfVar22 + 8;
    if (local_498 != 3) goto LAB_00d24f8f;
  }
  fVar3 = pfVar22[1];
  fVar4 = pfVar22[2];
  fVar5 = pfVar22[3];
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  fVar8 = pfVar21[2];
  fVar9 = pfVar21[3];
  fVar10 = *pfVar18;
  fVar11 = pfVar18[1];
  fVar12 = pfVar18[2];
  fVar13 = pfVar18[3];
  fVar14 = *pfVar22;
  fVar15 = pfVar22[1];
  fVar16 = pfVar22[2];
  fVar17 = pfVar22[3];
  *pfVar19 = *pfVar22;
  pfVar19[1] = fVar6;
  pfVar19[2] = fVar10;
  pfVar19[3] = fVar14;
  pfVar19[4] = fVar3;
  pfVar19[5] = fVar7;
  pfVar19[6] = fVar11;
  pfVar19[7] = fVar15;
  pfVar19[8] = fVar4;
  pfVar19[9] = fVar8;
  pfVar19[10] = fVar12;
  pfVar19[0xb] = fVar16;
  pfVar19[0xc] = fVar5;
  pfVar19[0xd] = fVar9;
  pfVar19[0xe] = fVar13;
  pfVar19[0xf] = fVar17;
  pfVar19 = pfVar19 + 0x10;
  local_420 = local_420 + 1;
LAB_00d24f8f:
  pfVar21 = pfVar19 + -0x10;
  pfVar22 = afStack_250 + local_420 * 0x10;
  if (local_410 <= pfVar21) {
    pfVar18 = afStack_238 + local_420 * 0x10;
    pfVar19 = pfVar19 + -10;
    while( true ) {
      *pfVar22 = ABS(*pfVar21);
      pfVar18[-5] = ABS(pfVar19[-5]);
      pfVar18[-4] = ABS(pfVar19[-4]);
      pfVar18[-3] = ABS(pfVar19[-3]);
      pfVar18[-2] = ABS(pfVar19[-2]);
      pfVar18[-1] = ABS(pfVar19[-1]);
      *pfVar18 = ABS(*pfVar19);
      pfVar18[1] = ABS(pfVar19[1]);
      pfVar18[2] = ABS(pfVar19[2]);
      pfVar18[3] = ABS(pfVar19[3]);
      pfVar18[4] = ABS(pfVar19[4]);
      pfVar18[5] = ABS(pfVar19[5]);
      pfVar18[6] = 0.0;
      pfVar18[7] = 0.0;
      pfVar18[8] = 0.0;
      pfVar18[9] = 0.0;
      fVar3 = *(float *)(param_1 + 0x10);
      fVar4 = *(float *)(param_1 + 0x14);
      fVar5 = *(float *)(param_1 + 0x18);
      pfVar19[6] = fVar5 * pfVar19[2] + fVar4 * pfVar19[-2] + fVar3 * *pfVar21 + pfVar19[6];
      pfVar19[7] = fVar5 * pfVar19[3] + fVar4 * pfVar19[-1] + fVar3 * pfVar19[-5] + pfVar19[7];
      pfVar19[8] = fVar5 * pfVar19[4] + *pfVar19 * fVar4 + fVar3 * pfVar19[-4] + pfVar19[8];
      pfVar21 = pfVar21 + -0x10;
      pfVar22 = pfVar22 + -0x10;
      pfVar18 = pfVar18 + -0x10;
      pfVar19[9] = fVar5 * pfVar19[5] + fVar4 * pfVar19[1] + fVar3 * pfVar19[-3] + pfVar19[9];
      pfVar19[6] = pfVar19[6] * 2.0;
      pfVar19[7] = pfVar19[7] * 2.0;
      pfVar19[8] = pfVar19[8] * 2.0;
      pfVar19[9] = pfVar19[9] * 2.0;
      if (pfVar21 < local_410) break;
      pfVar19 = pfVar19 + -0x10;
    }
  }
  local_430 = param_4;
  local_45c = local_460;
  local_458 = local_460;
  local_454 = local_460;
  FUN_00d26990(&local_488,uVar1,&local_470);
  return;
}

