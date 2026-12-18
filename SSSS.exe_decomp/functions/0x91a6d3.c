// rea decompile_all
// name: FUN_0091a6d3
// address: 0x91a6d3
// body: available
// range: 0x91a6d3-0x91a9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091a6d3(uint param_1,int param_2,float *param_3,uint param_4,undefined4 *param_5,
                 int *param_6)

{
  float fVar1;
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
  float fVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  float *pfVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int local_24;
  float *local_10;
  uint local_c;
  uint local_8;
  
  puVar15 = (undefined4 *)*param_5;
  puVar16 = (undefined4 *)param_5[1];
  *(undefined4 *)((int)param_3 + 0x10) = *puVar15;
  *(undefined4 *)((int)param_3 + 0x24) = *puVar16;
  local_c = 0;
  if (param_4 != 0) {
    local_8 = param_1 + 0x4000;
    do {
      if (-1 < (int)param_1) break;
      uVar26 = local_8 & 0xfff;
      iVar29 = (int)local_8 >> 0xc;
      local_8 = local_8 + param_2;
      fVar4 = (float)uVar26 * 0.00024414062;
      pfVar25 = (float *)((int)param_3 + iVar29 * 4);
      fVar1 = *pfVar25;
      fVar2 = *(float *)((int)param_3 + 0x14 + iVar29 * 4);
      param_1 = param_1 + param_2;
      fVar3 = *(float *)((int)param_3 + 0x18 + iVar29 * 4);
      *(float *)(*param_6 + local_c * 4) = (pfVar25[1] - fVar1) * fVar4 + fVar1;
      *(float *)(param_6[1] + local_c * 4) = fVar2 + (fVar3 - fVar2) * fVar4;
      local_c = local_c + 1;
    } while (local_c < param_4);
  }
  uVar26 = local_c + (param_4 - local_c & 0xfffffffc);
  if (local_c < uVar26) {
    iVar17 = param_5[1];
    iVar18 = *param_6;
    iVar19 = param_6[1];
    local_10 = (float *)(iVar18 + 0xc + local_c * 4);
    iVar29 = local_c * 4;
    local_24 = ((uVar26 - local_c) - 1 >> 2) + 1;
    local_c = local_c + local_24 * 4;
    pfVar25 = (float *)(iVar19 + 4 + iVar29);
    do {
      uVar27 = param_1 >> 0xc;
      uVar26 = param_1 + param_2;
      fVar20 = (float)(param_1 & 0xfff) * 0.00024414062;
      fVar1 = *(float *)(uVar27 * 4 + iVar17);
      fVar2 = *(float *)(uVar27 * 4 + 4 + iVar17);
      uVar28 = uVar26 >> 0xc;
      uVar24 = uVar26 + param_2;
      fVar21 = (float)(uVar26 & 0xfff) * 0.00024414062;
      fVar3 = (float)puVar15[uVar28];
      fVar4 = (float)puVar15[uVar28 + 1];
      fVar5 = *(float *)(uVar28 * 4 + iVar17);
      fVar6 = *(float *)(uVar28 * 4 + 4 + iVar17);
      uVar28 = uVar24 >> 0xc;
      uVar26 = uVar24 + param_2;
      fVar22 = (float)(uVar24 & 0xfff) * 0.00024414062;
      fVar7 = (float)puVar15[uVar28];
      fVar8 = (float)puVar15[uVar28 + 1];
      fVar9 = *(float *)(uVar28 * 4 + iVar17);
      fVar10 = *(float *)(uVar28 * 4 + 4 + iVar17);
      uVar24 = uVar26 >> 0xc;
      param_1 = uVar26 + param_2;
      fVar23 = (float)(uVar26 & 0xfff) * 0.00024414062;
      fVar11 = (float)puVar15[uVar24];
      fVar12 = (float)puVar15[uVar24 + 1];
      fVar13 = *(float *)(uVar24 * 4 + iVar17);
      fVar14 = *(float *)(uVar24 * 4 + 4 + iVar17);
      local_10[-3] = ((float)puVar15[uVar27 + 1] - (float)puVar15[uVar27]) * fVar20 +
                     (float)puVar15[uVar27];
      pfVar25[-1] = (fVar2 - fVar1) * fVar20 + fVar1;
      *(float *)((iVar18 - iVar19) + (int)pfVar25) = (fVar4 - fVar3) * fVar21 + fVar3;
      *pfVar25 = fVar5 + (fVar6 - fVar5) * fVar21;
      local_10[-1] = (fVar8 - fVar7) * fVar22 + fVar7;
      pfVar25[1] = (fVar10 - fVar9) * fVar22 + fVar9;
      *local_10 = (fVar12 - fVar11) * fVar23 + fVar11;
      local_10 = local_10 + 4;
      local_24 = local_24 + -1;
      pfVar25[2] = (fVar14 - fVar13) * fVar23 + fVar13;
      pfVar25 = pfVar25 + 4;
    } while (local_24 != 0);
  }
  if (local_c < param_4) {
    iVar29 = param_5[1];
    iVar17 = param_6[1];
    param_3 = (float *)(iVar17 + local_c * 4);
    iVar18 = *param_6;
    param_4 = param_4 - local_c;
    do {
      uVar26 = param_1 >> 0xc;
      fVar4 = (float)(param_1 & 0xfff) * 0.00024414062;
      param_1 = param_1 + param_2;
      fVar1 = (float)puVar15[uVar26];
      fVar2 = *(float *)(iVar29 + uVar26 * 4);
      fVar3 = *(float *)(iVar29 + 4 + uVar26 * 4);
      *(float *)((iVar18 - iVar17) + (int)param_3) =
           ((float)(puVar15 + uVar26)[1] - fVar1) * fVar4 + fVar1;
      *param_3 = fVar2 + (fVar3 - fVar2) * fVar4;
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

