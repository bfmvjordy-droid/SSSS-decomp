// rea decompile_all
// name: FUN_00d25e50
// address: 0xd25e50
// body: available
// range: 0xd25e50-0xd25e98 inclusive
// range: 0xd25ea0-0xd26285 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d25e50(uint *param_1,int param_2)

{
  float *pfVar1;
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
  float *in_ECX;
  float *pfVar20;
  float *pfVar21;
  int local_5c;
  int local_58;
  
  uVar2 = *param_1;
  pfVar21 = (float *)param_1[1];
  pfVar1 = in_ECX + 8;
  in_ECX[4] = 0.0;
  local_58 = 0;
  pfVar19 = pfVar1;
  if (0 < (int)(uVar2 & 0xfffffffc)) {
    local_5c = ((uVar2 & 0xfffffffc) - 1 >> 2) + 1;
    local_58 = local_5c * 4;
    pfVar20 = pfVar21 + 8;
    pfVar18 = in_ECX;
    do {
      fVar3 = pfVar21[1];
      fVar4 = pfVar21[2];
      fVar5 = pfVar21[3];
      fVar6 = pfVar20[-4];
      fVar7 = pfVar20[-3];
      fVar8 = pfVar20[-2];
      fVar9 = pfVar20[-1];
      fVar10 = *pfVar20;
      fVar11 = pfVar20[1];
      fVar12 = pfVar20[2];
      fVar13 = pfVar20[3];
      fVar14 = pfVar20[4];
      fVar15 = pfVar20[5];
      fVar16 = pfVar20[6];
      fVar17 = pfVar20[7];
      *pfVar19 = *pfVar21;
      pfVar19[1] = fVar6;
      pfVar19[2] = fVar10;
      pfVar19[3] = fVar14;
      pfVar18[0xc] = fVar3;
      pfVar18[0xd] = fVar7;
      pfVar18[0xe] = fVar11;
      pfVar18[0xf] = fVar15;
      pfVar18[0x10] = fVar4;
      pfVar18[0x11] = fVar8;
      pfVar18[0x12] = fVar12;
      pfVar18[0x13] = fVar16;
      pfVar18[0x14] = fVar5;
      pfVar18[0x15] = fVar9;
      pfVar18[0x16] = fVar13;
      pfVar18[0x17] = fVar17;
      in_ECX[4] = (float)((int)in_ECX[4] + 1);
      pfVar19 = pfVar19 + 0x10;
      pfVar21 = pfVar21 + 0x10;
      pfVar20 = pfVar20 + 0x10;
      local_5c = local_5c + -1;
      pfVar18 = pfVar18 + 0x10;
    } while (local_5c != 0);
  }
  local_58 = *param_1 - local_58;
  pfVar20 = pfVar21 + 4;
  if (local_58 == 1) {
    pfVar20 = pfVar21;
LAB_00d2600c:
    pfVar18 = pfVar21;
  }
  else {
    if (local_58 == 2) goto LAB_00d2600c;
    pfVar18 = pfVar21 + 8;
    if (local_58 != 3) goto LAB_00d2613f;
  }
  fVar3 = pfVar21[1];
  fVar4 = pfVar21[2];
  fVar5 = pfVar21[3];
  fVar6 = *pfVar20;
  fVar7 = pfVar20[1];
  fVar8 = pfVar20[2];
  fVar9 = pfVar20[3];
  fVar10 = *pfVar18;
  fVar11 = pfVar18[1];
  fVar12 = pfVar18[2];
  fVar13 = pfVar18[3];
  fVar14 = *pfVar21;
  fVar15 = pfVar21[1];
  fVar16 = pfVar21[2];
  fVar17 = pfVar21[3];
  *pfVar19 = *pfVar21;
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
  in_ECX[4] = (float)((int)in_ECX[4] + 1);
LAB_00d2613f:
  pfVar20 = pfVar19 + -0x10;
  pfVar21 = in_ECX + (int)in_ECX[4] * 0x10 + 0x78;
  if (pfVar1 <= pfVar20) {
    pfVar18 = pfVar21 + 6;
    pfVar19 = pfVar19 + -10;
    while( true ) {
      *pfVar21 = ABS(*pfVar20);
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
      fVar3 = *(float *)(param_2 + 0x10);
      fVar4 = *(float *)(param_2 + 0x14);
      fVar5 = *(float *)(param_2 + 0x18);
      pfVar19[6] = pfVar19[6] + pfVar19[2] * fVar5 + pfVar19[-2] * fVar4 + *pfVar20 * fVar3;
      pfVar19[7] = pfVar19[3] * fVar5 + pfVar19[-1] * fVar4 + pfVar19[-5] * fVar3 + pfVar19[7];
      pfVar19[8] = pfVar19[4] * fVar5 + fVar4 * *pfVar19 + pfVar19[-4] * fVar3 + pfVar19[8];
      pfVar20 = pfVar20 + -0x10;
      pfVar21 = pfVar21 + -0x10;
      pfVar18 = pfVar18 + -0x10;
      pfVar19[9] = fVar5 * pfVar19[5] + fVar4 * pfVar19[1] + pfVar19[-3] * fVar3 + pfVar19[9];
      pfVar19[6] = pfVar19[6] * 2.0;
      pfVar19[7] = pfVar19[7] * 2.0;
      pfVar19[8] = pfVar19[8] * 2.0;
      pfVar19[9] = pfVar19[9] * 2.0;
      if (pfVar20 < pfVar1) break;
      pfVar19 = pfVar19 + -0x10;
    }
  }
  return;
}

