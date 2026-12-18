// rea decompile_all
// name: FUN_00d2b870
// address: 0xd2b870
// body: available
// range: 0xd2b870-0xd2bd32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2b870(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  float *pfVar23;
  undefined4 *in_ECX;
  undefined4 *puVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  undefined4 *puVar28;
  int local_54;
  int local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  *in_ECX = param_3;
  local_20 = 1.0 / *(float *)(param_1 + 0x1c);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x10;
  local_48 = 0;
  local_44 = 0;
  puVar24 = in_ECX + 0x10;
  local_54 = 0;
  in_ECX[4] = local_20;
  uVar5 = *param_2;
  local_30 = 0;
  puVar28 = (undefined4 *)param_2[1];
  local_2c = 0;
  local_28 = 0;
  in_ECX[0xc] = 0;
  local_24 = 0;
  local_20 = local_20 * 16777216.0;
  if (0 < (int)(uVar5 & 0xfffffffc)) {
    local_50 = ((uVar5 & 0xfffffffc) - 1 >> 2) + 1;
    local_54 = local_50 * 4;
    puVar21 = in_ECX + 0x18;
    puVar22 = puVar28 + 8;
    do {
      uVar6 = puVar28[1];
      uVar7 = puVar28[2];
      uVar8 = puVar28[3];
      uVar9 = puVar22[-4];
      uVar10 = puVar22[-3];
      uVar11 = puVar22[-2];
      uVar12 = puVar22[-1];
      uVar13 = *puVar22;
      uVar14 = puVar22[1];
      uVar15 = puVar22[2];
      uVar16 = puVar22[3];
      uVar17 = puVar22[4];
      uVar18 = puVar22[5];
      uVar19 = puVar22[6];
      uVar20 = puVar22[7];
      *puVar24 = *puVar28;
      puVar24[1] = uVar9;
      puVar24[2] = uVar13;
      puVar24[3] = uVar17;
      puVar21[-4] = uVar6;
      puVar21[-3] = uVar10;
      puVar21[-2] = uVar14;
      puVar21[-1] = uVar18;
      *puVar21 = uVar7;
      puVar21[1] = uVar11;
      puVar21[2] = uVar15;
      puVar21[3] = uVar19;
      puVar21[4] = uVar8;
      puVar21[5] = uVar12;
      puVar21[6] = uVar16;
      puVar21[7] = uVar20;
      in_ECX[0xc] = in_ECX[0xc] + 1;
      puVar24 = puVar24 + 0x10;
      puVar21 = puVar21 + 0x10;
      puVar28 = puVar28 + 0x10;
      puVar22 = puVar22 + 0x10;
      local_50 = local_50 + -1;
    } while (local_50 != 0);
  }
  local_54 = *param_2 - local_54;
  puVar21 = puVar28 + 4;
  if (local_54 == 1) {
    puVar21 = puVar28;
LAB_00d2ba94:
    puVar22 = puVar28;
  }
  else {
    if (local_54 == 2) goto LAB_00d2ba94;
    puVar22 = puVar28 + 8;
    if (local_54 != 3) goto LAB_00d2bbc7;
  }
  uVar6 = puVar28[1];
  uVar7 = puVar28[2];
  uVar8 = puVar28[3];
  uVar9 = *puVar21;
  uVar10 = puVar21[1];
  uVar11 = puVar21[2];
  uVar12 = puVar21[3];
  uVar13 = *puVar22;
  uVar14 = puVar22[1];
  uVar15 = puVar22[2];
  uVar16 = puVar22[3];
  uVar17 = *puVar28;
  uVar18 = puVar28[1];
  uVar19 = puVar28[2];
  uVar20 = puVar28[3];
  *puVar24 = *puVar28;
  puVar24[1] = uVar9;
  puVar24[2] = uVar13;
  puVar24[3] = uVar17;
  puVar24[4] = uVar6;
  puVar24[5] = uVar10;
  puVar24[6] = uVar14;
  puVar24[7] = uVar18;
  puVar24[8] = uVar7;
  puVar24[9] = uVar11;
  puVar24[10] = uVar15;
  puVar24[0xb] = uVar19;
  puVar24[0xc] = uVar8;
  puVar24[0xd] = uVar12;
  puVar24[0xe] = uVar16;
  puVar24[0xf] = uVar20;
  puVar24 = puVar24 + 0x10;
  in_ECX[0xc] = in_ECX[0xc] + 1;
LAB_00d2bbc7:
  pfVar26 = (float *)(in_ECX + in_ECX[0xc] * 0x10 + 0x80);
  pfVar25 = (float *)(puVar24 + -0x10);
  if (in_ECX + 0x10 <= pfVar25) {
    pfVar27 = pfVar26 + 6;
    pfVar23 = (float *)(puVar24 + -10);
    while( true ) {
      *pfVar26 = ABS(*pfVar25);
      pfVar27[-5] = ABS(pfVar23[-5]);
      pfVar27[-4] = ABS(pfVar23[-4]);
      pfVar27[-3] = ABS(pfVar23[-3]);
      pfVar27[-2] = ABS(pfVar23[-2]);
      pfVar27[-1] = ABS(pfVar23[-1]);
      *pfVar27 = ABS(*pfVar23);
      pfVar27[1] = ABS(pfVar23[1]);
      pfVar27[2] = ABS(pfVar23[2]);
      pfVar27[3] = ABS(pfVar23[3]);
      pfVar27[4] = ABS(pfVar23[4]);
      pfVar27[5] = ABS(pfVar23[5]);
      pfVar27[6] = 0.0;
      pfVar27[7] = 0.0;
      pfVar27[8] = 0.0;
      pfVar27[9] = 0.0;
      fVar1 = *(float *)(param_1 + 0x10);
      fVar2 = *(float *)(param_1 + 0x14);
      fVar3 = *(float *)(param_1 + 0x18);
      pfVar23[6] = fVar3 * pfVar23[2] + fVar2 * pfVar23[-2] + *pfVar25 * fVar1 + pfVar23[6];
      pfVar23[7] = fVar3 * pfVar23[3] + fVar2 * pfVar23[-1] + fVar1 * pfVar23[-5] + pfVar23[7];
      pfVar23[8] = fVar3 * pfVar23[4] + *pfVar23 * fVar2 + fVar1 * pfVar23[-4] + pfVar23[8];
      pfVar26 = pfVar26 + -0x10;
      pfVar25 = pfVar25 + -0x10;
      pfVar23[9] = fVar3 * pfVar23[5] + fVar2 * pfVar23[1] + fVar1 * pfVar23[-3] + pfVar23[9];
      pfVar27 = pfVar27 + -0x10;
      pfVar23[6] = pfVar23[6] * 2.0;
      pfVar23[7] = pfVar23[7] * 2.0;
      pfVar23[8] = pfVar23[8] * 2.0;
      pfVar23[9] = pfVar23[9] * 2.0;
      if (pfVar25 < in_ECX + 0x10) break;
      pfVar23 = pfVar23 + -0x10;
    }
  }
  in_ECX[8] = param_4;
  local_1c = local_20;
  local_18 = local_20;
  local_14 = local_20;
  FUN_00d27f60(&local_48,uVar4,&local_30);
  return;
}

