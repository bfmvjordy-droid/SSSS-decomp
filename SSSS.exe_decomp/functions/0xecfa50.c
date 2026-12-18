// rea decompile_all
// name: FUN_00ecfa50
// address: 0xecfa50
// body: available
// range: 0xecfa50-0xed021e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ecfa50(undefined4 *param_1,int *param_2,float *param_3)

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
  float fVar15;
  float fVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_50 = 0.0;
  iVar21 = param_2[1];
  iVar20 = 0;
  local_68 = 0.0;
  local_4c = local_50;
  local_48 = local_50;
  local_44 = local_50;
  fVar16 = local_50;
  if (iVar21 < 4) {
    fVar1 = local_50;
  }
  else {
    iVar19 = (iVar21 - 4U >> 2) + 1;
    iVar20 = iVar19 * 4;
    pfVar17 = (float *)(*param_2 + 0x68);
    pfVar18 = (float *)(*param_2 + 0x50);
    while( true ) {
      fVar1 = pfVar18[-0x10];
      fVar2 = pfVar17[-0x15];
      fVar3 = pfVar17[-0x14];
      fVar4 = pfVar18[-0x13];
      fVar5 = pfVar18[0x14];
      fVar6 = pfVar17[0xf];
      fVar7 = pfVar17[0x10];
      fVar8 = pfVar18[0x11];
      fVar9 = pfVar18[0x38];
      fVar10 = pfVar17[0x33];
      fVar11 = pfVar17[0x34];
      fVar12 = pfVar18[0x35];
      fVar13 = pfVar18[0x5c];
      fVar14 = pfVar17[0x57];
      local_58 = pfVar17[0x6c] * fVar14 + pfVar17[0x68] * fVar13;
      iVar19 = iVar19 + -1;
      local_54 = fVar14 * pfVar17[0x6d] + pfVar17[0x69] * fVar13;
      fVar15 = pfVar17[0x58];
      local_60 = pfVar17[0x6e] * fVar15 + pfVar17[0x6a] * fVar14 + pfVar18[0x6c] * fVar13;
      local_5c = pfVar17[0x6f] * fVar15 + pfVar17[0x6b] * fVar14 + pfVar17[0x67] * fVar13;
      fVar13 = pfVar18[0x59];
      local_50 = (pfVar17[0x72] + local_60) * fVar13 +
                 (pfVar17[0x4e] +
                 pfVar17[0x4a] * fVar11 + pfVar17[0x46] * fVar10 + pfVar18[0x48] * fVar9) * fVar12 +
                 (pfVar17[0x2a] +
                 pfVar17[0x26] * fVar7 + pfVar17[0x22] * fVar6 + pfVar18[0x24] * fVar5) * fVar8 +
                 (pfVar17[6] + pfVar17[2] * fVar3 + pfVar17[-2] * fVar2 + *pfVar18 * fVar1) * fVar4
                 + local_50;
      local_4c = (pfVar17[0x73] + local_5c) * fVar13 +
                 (pfVar17[0x4f] +
                 pfVar17[0x4b] * fVar11 + pfVar17[0x47] * fVar10 + pfVar17[0x43] * fVar9) * fVar12 +
                 (pfVar17[0x2b] +
                 pfVar17[0x27] * fVar7 + pfVar17[0x23] * fVar6 + pfVar17[0x1f] * fVar5) * fVar8 +
                 (pfVar17[7] + pfVar17[3] * fVar3 + pfVar17[-1] * fVar2 + pfVar17[-5] * fVar1) *
                 fVar4 + local_4c;
      local_48 = (pfVar17[0x74] + pfVar17[0x70] * fVar15 + local_58) * fVar13 +
                 (pfVar17[0x50] +
                 pfVar17[0x4c] * fVar11 + pfVar17[0x48] * fVar10 + pfVar17[0x44] * fVar9) * fVar12 +
                 (pfVar17[0x2c] +
                 pfVar17[0x28] * fVar7 + pfVar17[0x24] * fVar6 + pfVar17[0x20] * fVar5) * fVar8 +
                 (pfVar17[8] + pfVar17[4] * fVar3 + *pfVar17 * fVar2 + pfVar17[-4] * fVar1) * fVar4
                 + local_48;
      local_44 = (pfVar17[0x71] * fVar15 + local_54 + pfVar17[0x75]) * fVar13 +
                 (pfVar17[0x4d] * fVar11 + fVar10 * pfVar17[0x49] + pfVar17[0x45] * fVar9 +
                 pfVar17[0x51]) * fVar12 +
                 (pfVar17[0x29] * fVar7 + fVar6 * pfVar17[0x25] + pfVar17[0x21] * fVar5 +
                 pfVar17[0x2d]) * fVar8 +
                 (pfVar17[5] * fVar3 + fVar2 * pfVar17[1] + pfVar17[-3] * fVar1 + pfVar17[9]) *
                 fVar4 + local_44;
      fVar16 = fVar13 + fVar12 + fVar8 + fVar4 + fVar16;
      local_68 = pfVar18[-0x14] + local_68 + pfVar18[0x10] + pfVar18[0x34] + pfVar18[0x58];
      if (iVar19 == 0) break;
      pfVar17 = pfVar17 + 0x90;
      pfVar18 = pfVar18 + 0x90;
    }
    fVar1 = local_68;
  }
  if (iVar20 < iVar21) {
    pfVar18 = (float *)(*param_2 + iVar20 * 0x90);
    iVar21 = iVar21 - iVar20;
    pfVar17 = pfVar18 + 0x1a;
    do {
      fVar2 = pfVar17[-0x16];
      iVar21 = iVar21 + -1;
      fVar3 = pfVar17[-0x15];
      fVar4 = pfVar17[-0x14];
      local_60 = fVar4 * pfVar17[2] + fVar3 * pfVar17[-2] + pfVar17[-6] * fVar2;
      local_5c = pfVar17[3] * fVar4 + pfVar17[-1] * fVar3 + pfVar17[-5] * fVar2;
      local_58 = pfVar17[4] * fVar4 + fVar3 * *pfVar17 + pfVar17[-4] * fVar2;
      local_54 = pfVar17[5] * fVar4 + pfVar17[1] * fVar3 + fVar2 * pfVar17[-3];
      fVar2 = pfVar17[-0x19];
      local_50 = fVar2 * (pfVar17[6] + local_60) + local_50;
      local_4c = (pfVar17[7] + local_5c) * fVar2 + local_4c;
      local_48 = (pfVar17[8] + local_58) * fVar2 + local_48;
      local_44 = (pfVar17[9] + local_54) * fVar2 + local_44;
      fVar16 = fVar2 + fVar16;
      fVar1 = fVar1 + *pfVar18;
      pfVar17 = pfVar17 + 0x24;
      pfVar18 = pfVar18 + 0x24;
    } while (iVar21 != 0);
  }
  if (0.0 < fVar16) {
    local_64 = 1.0 / fVar16;
    iVar20 = 0;
    local_68 = 0.0;
    local_50 = local_64 * local_50;
    param_3[4] = local_50;
    local_4c = local_4c * local_64;
    param_3[5] = local_4c;
    local_48 = local_48 * local_64;
    param_3[6] = local_48;
    local_44 = local_44 * local_64;
    param_3[7] = local_44;
    param_3[1] = fVar16;
    *param_3 = fVar1;
    param_3[8] = 0.0;
    param_3[9] = 0.0;
    param_3[10] = 0.0;
    param_3[0xb] = 0.0;
    param_3[0xc] = 0.0;
    param_3[0xd] = 0.0;
    param_3[0xe] = 0.0;
    param_3[0xf] = 0.0;
    param_3[0x10] = 0.0;
    param_3[0x11] = 0.0;
    param_3[0x12] = 0.0;
    param_3[0x13] = 0.0;
    if (0 < param_2[1]) {
      do {
        local_40 = *(undefined4 *)(*param_2 + 0x20 + iVar20);
        iVar21 = *param_2 + iVar20;
        local_3c = *(undefined4 *)(iVar21 + 0x24);
        local_38 = *(undefined4 *)(iVar21 + 0x28);
        local_34 = *(undefined4 *)(iVar21 + 0x2c);
        local_30 = *(undefined4 *)(iVar21 + 0x30);
        local_2c = *(undefined4 *)(iVar21 + 0x34);
        local_28 = *(undefined4 *)(iVar21 + 0x38);
        local_24 = *(undefined4 *)(iVar21 + 0x3c);
        local_20 = *(undefined4 *)(iVar21 + 0x40);
        local_1c = *(undefined4 *)(iVar21 + 0x44);
        local_18 = *(undefined4 *)(iVar21 + 0x48);
        local_14 = *(undefined4 *)(iVar21 + 0x4c);
        FUN_009cd190(iVar21 + 0x50);
        fVar16 = *(float *)(*param_2 + 0x10 + iVar20);
        iVar21 = *param_2 + iVar20;
        fVar1 = *(float *)(iVar21 + 0x14);
        fVar2 = *(float *)(iVar21 + 0x18);
        local_60 = (*(float *)(iVar21 + 0x80) +
                   fVar2 * *(float *)(iVar21 + 0x70) +
                   *(float *)(iVar21 + 0x60) * fVar1 + *(float *)(iVar21 + 0x50) * fVar16) -
                   local_50;
        local_5c = (*(float *)(iVar21 + 0x84) +
                   *(float *)(iVar21 + 0x74) * fVar2 +
                   *(float *)(iVar21 + 100) * fVar1 + *(float *)(iVar21 + 0x54) * fVar16) - local_4c
        ;
        local_58 = (*(float *)(iVar21 + 0x78) * fVar2 +
                    *(float *)(iVar21 + 0x68) * fVar1 + *(float *)(iVar21 + 0x58) * fVar16 +
                   *(float *)(iVar21 + 0x88)) - local_48;
        local_54 = (*(float *)(iVar21 + 0x8c) +
                   fVar2 * *(float *)(iVar21 + 0x7c) +
                   fVar1 * *(float *)(iVar21 + 0x6c) + *(float *)(iVar21 + 0x5c) * fVar16) -
                   local_44;
        local_64 = *(float *)(iVar21 + 4);
        FUN_00ecf340(&local_60,&local_64,&local_40);
        FUN_009caca0(&local_40);
        local_68 = (float)((int)local_68 + 1);
        iVar20 = iVar20 + 0x90;
      } while ((int)local_68 < param_2[1]);
    }
    *param_1 = 0;
    return;
  }
  *param_1 = 1;
  return;
}

