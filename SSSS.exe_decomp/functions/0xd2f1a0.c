// rea decompile_all
// name: FUN_00d2f1a0
// address: 0xd2f1a0
// body: available
// range: 0xd2f1a0-0xd2f638 inclusive
// range: 0xd2f640-0xd2f8ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2f1a0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int *in_ECX;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined1 local_50 [8];
  float local_48 [17];
  
  iVar12 = in_ECX[1];
  uVar11 = 4;
  if (iVar12 < 3) {
    iVar10 = *in_ECX;
    if (iVar10 < 3) {
      iVar12 = in_ECX[8];
      iVar4 = in_ECX[9];
      iVar5 = in_ECX[10];
      iVar6 = in_ECX[0xb];
      iVar10 = iVar10 + 2;
      in_ECX[iVar10 * 4] = iVar12;
      in_ECX[iVar10 * 4 + 1] = iVar4;
      in_ECX[iVar10 * 4 + 2] = iVar5;
      in_ECX[iVar10 * 4 + 3] = iVar6;
      iVar10 = *in_ECX + 3;
      in_ECX[iVar10 * 4] = iVar12;
      in_ECX[iVar10 * 4 + 1] = iVar4;
      in_ECX[iVar10 * 4 + 2] = iVar5;
      in_ECX[iVar10 * 4 + 3] = iVar6;
      iVar12 = in_ECX[0x38];
      iVar10 = in_ECX[0x39];
      iVar4 = in_ECX[0x3a];
      iVar5 = in_ECX[0x3b];
      iVar6 = in_ECX[1] + 0xe;
      in_ECX[iVar6 * 4] = iVar12;
      in_ECX[iVar6 * 4 + 1] = iVar10;
      in_ECX[iVar6 * 4 + 2] = iVar4;
      in_ECX[iVar6 * 4 + 3] = iVar5;
      iVar6 = in_ECX[1] + 0xf;
      in_ECX[iVar6 * 4] = iVar12;
      in_ECX[iVar6 * 4 + 1] = iVar10;
      in_ECX[iVar6 * 4 + 2] = iVar4;
      in_ECX[iVar6 * 4 + 3] = iVar5;
      iVar12 = in_ECX[0x28];
      iVar10 = in_ECX[0x2a];
      iVar4 = in_ECX[0x29];
      iVar5 = in_ECX[0x2b];
      iVar6 = in_ECX[1] + 10;
      in_ECX[iVar6 * 4] = iVar12;
      in_ECX[iVar6 * 4 + 1] = iVar4;
      in_ECX[iVar6 * 4 + 2] = iVar10;
      in_ECX[iVar6 * 4 + 3] = iVar5;
      piVar7 = in_ECX + (in_ECX[1] + 0xb) * 4;
      *piVar7 = iVar12;
      piVar7[1] = iVar4;
      piVar7[2] = iVar10;
      piVar7[3] = iVar5;
      uVar11 = 1;
    }
    else {
      if (iVar10 < 4) {
        if (iVar12 < 2) {
          uVar11 = 3;
        }
        else {
          in_ECX[0x14] = in_ECX[8];
          in_ECX[0x15] = in_ECX[9];
          in_ECX[0x16] = in_ECX[10];
          in_ECX[0x17] = in_ECX[0xb];
          in_ECX[0x44] = in_ECX[0x3c];
          in_ECX[0x45] = in_ECX[0x3d];
          in_ECX[0x46] = in_ECX[0x3e];
          in_ECX[0x47] = in_ECX[0x3f];
          in_ECX[0x34] = in_ECX[0x2c];
          in_ECX[0x35] = in_ECX[0x2d];
          in_ECX[0x36] = in_ECX[0x2e];
          in_ECX[0x37] = in_ECX[0x2f];
        }
      }
      else {
        in_ECX[0x44] = in_ECX[0x38];
        in_ECX[0x45] = in_ECX[0x39];
        in_ECX[0x46] = in_ECX[0x3a];
        in_ECX[0x47] = in_ECX[0x3b];
        in_ECX[0x34] = in_ECX[0x28];
        in_ECX[0x35] = in_ECX[0x29];
        in_ECX[0x36] = in_ECX[0x2a];
        in_ECX[0x37] = in_ECX[0x2b];
      }
      in_ECX[0x3c] = in_ECX[0x38];
      in_ECX[0x3d] = in_ECX[0x39];
      in_ECX[0x3e] = in_ECX[0x3a];
      in_ECX[0x3f] = in_ECX[0x3b];
      in_ECX[0x2c] = in_ECX[0x28];
      in_ECX[0x2d] = in_ECX[0x29];
      in_ECX[0x2e] = in_ECX[0x2a];
      in_ECX[0x2f] = in_ECX[0x2b];
      in_ECX[0x40] = in_ECX[0x38];
      in_ECX[0x41] = in_ECX[0x39];
      in_ECX[0x42] = in_ECX[0x3a];
      in_ECX[0x43] = in_ECX[0x3b];
      in_ECX[0x30] = in_ECX[0x28];
      in_ECX[0x31] = in_ECX[0x29];
      in_ECX[0x32] = in_ECX[0x2a];
      in_ECX[0x33] = in_ECX[0x2b];
    }
  }
  else {
    if (iVar12 < 4) {
      if (*in_ECX < 2) {
        uVar11 = 3;
      }
      else {
        in_ECX[0x14] = in_ECX[0xc];
        in_ECX[0x15] = in_ECX[0xd];
        in_ECX[0x16] = in_ECX[0xe];
        in_ECX[0x17] = in_ECX[0xf];
        in_ECX[0x44] = in_ECX[0x38];
        in_ECX[0x45] = in_ECX[0x39];
        in_ECX[0x46] = in_ECX[0x3a];
        in_ECX[0x47] = in_ECX[0x3b];
        in_ECX[0x34] = in_ECX[0x28];
        in_ECX[0x35] = in_ECX[0x29];
        in_ECX[0x36] = in_ECX[0x2a];
        in_ECX[0x37] = in_ECX[0x2b];
      }
    }
    else {
      in_ECX[0x14] = in_ECX[8];
      in_ECX[0x15] = in_ECX[9];
      in_ECX[0x16] = in_ECX[10];
      in_ECX[0x17] = in_ECX[0xb];
    }
    in_ECX[0xc] = in_ECX[8];
    in_ECX[0xd] = in_ECX[9];
    in_ECX[0xe] = in_ECX[10];
    in_ECX[0xf] = in_ECX[0xb];
    in_ECX[0x10] = in_ECX[8];
    in_ECX[0x11] = in_ECX[9];
    in_ECX[0x12] = in_ECX[10];
    in_ECX[0x13] = in_ECX[0xb];
  }
  iVar12 = 0;
  if (3 < uVar11) {
    iVar10 = (uVar11 - 4 >> 2) + 1;
    iVar12 = iVar10 * 4;
    pfVar8 = (float *)(in_ECX + 0x29);
    pfVar9 = local_48;
    do {
      iVar10 = iVar10 + -1;
      pfVar9[-2] = pfVar8[-0x21] - pfVar8[-1];
      pfVar9[-1] = pfVar8[-0x20] - *pfVar8;
      *pfVar9 = pfVar8[-0x1f] - pfVar8[1];
      pfVar9[1] = pfVar8[-0x1e] - pfVar8[2];
      pfVar9[2] = pfVar8[-0x1d] - pfVar8[3];
      pfVar9[3] = pfVar8[-0x1c] - pfVar8[4];
      pfVar9[4] = pfVar8[-0x1b] - pfVar8[5];
      pfVar9[5] = pfVar8[-0x1a] - pfVar8[6];
      pfVar9[6] = pfVar8[-0x19] - pfVar8[7];
      pfVar9[7] = pfVar8[-0x18] - pfVar8[8];
      pfVar9[8] = pfVar8[-0x17] - pfVar8[9];
      pfVar9[9] = pfVar8[-0x16] - pfVar8[10];
      pfVar9[10] = pfVar8[-0x15] - pfVar8[0xb];
      pfVar9[0xb] = pfVar8[-0x14] - pfVar8[0xc];
      pfVar9[0xc] = pfVar8[-0x13] - pfVar8[0xd];
      pfVar9[0xd] = pfVar8[-0x12] - pfVar8[0xe];
      pfVar8 = pfVar8 + 0x10;
      pfVar9 = pfVar9 + 0x10;
    } while (iVar10 != 0);
  }
  if (iVar12 < (int)uVar11) {
    iVar10 = uVar11 - iVar12;
    pfVar8 = (float *)(in_ECX + iVar12 * 4 + 0x29);
    pfVar9 = local_48 + iVar12 * 4;
    do {
      iVar10 = iVar10 + -1;
      pfVar9[-2] = pfVar8[-0x21] - pfVar8[-1];
      pfVar9[-1] = pfVar8[-0x20] - *pfVar8;
      *pfVar9 = pfVar8[-0x1f] - pfVar8[1];
      pfVar9[1] = pfVar8[-0x1e] - pfVar8[2];
      pfVar8 = pfVar8 + 4;
      pfVar9 = pfVar9 + 4;
    } while (iVar10 != 0);
  }
  iVar12 = FUN_00d3e0f0(param_1,param_2,param_3,0x38d1b717,in_ECX + 8,in_ECX + 0x38,local_50,uVar11,
                        &local_80);
  if (iVar12 == 1) {
    *in_ECX = 1;
    in_ECX[1] = 1;
  }
  else {
    *in_ECX = 3;
    in_ECX[1] = 3;
    if (((short)in_ECX[0xf] == (short)in_ECX[0x13]) || ((short)in_ECX[0xb] == (short)in_ECX[0x13]))
    {
      *in_ECX = 2;
    }
    if ((short)in_ECX[0xb] == (short)in_ECX[0xf]) {
      *in_ECX = *in_ECX + -1;
      iVar12 = *in_ECX + 2;
      in_ECX[8] = in_ECX[iVar12 * 4];
      in_ECX[9] = in_ECX[iVar12 * 4 + 1];
      in_ECX[10] = in_ECX[iVar12 * 4 + 2];
      in_ECX[0xb] = in_ECX[iVar12 * 4 + 3];
    }
    if (((short)in_ECX[0x3f] == (short)in_ECX[0x43]) || ((short)in_ECX[0x3b] == (short)in_ECX[0x43])
       ) {
      in_ECX[1] = in_ECX[1] + -1;
    }
    iVar12 = in_ECX[1];
    if ((1 < iVar12) && ((short)in_ECX[0x3b] == (short)in_ECX[0x3f])) {
      in_ECX[1] = iVar12 + -1;
      iVar12 = iVar12 + 0xd;
      in_ECX[0x38] = in_ECX[iVar12 * 4];
      in_ECX[0x39] = in_ECX[iVar12 * 4 + 1];
      in_ECX[0x3a] = in_ECX[iVar12 * 4 + 2];
      in_ECX[0x3b] = in_ECX[iVar12 * 4 + 3];
    }
    pfVar8 = local_c0;
    for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
      *pfVar8 = *param_3;
      param_3 = param_3 + 1;
      pfVar8 = pfVar8 + 1;
    }
    iVar12 = in_ECX[1] + -1;
    pfVar8 = (float *)(in_ECX + iVar12 * 4 + 0x3a);
    do {
      fVar1 = pfVar8[-2];
      iVar12 = iVar12 + -1;
      fVar2 = pfVar8[-1];
      fVar3 = *pfVar8;
      pfVar8[-0x12] = local_90 + local_a0 * fVar3 + local_b0 * fVar2 + local_c0[0] * fVar1;
      pfVar8[-0x11] = local_9c * fVar3 + local_ac * fVar2 + fVar1 * local_c0[1] + local_8c;
      pfVar8[-0x10] = local_88 + local_98 * fVar3 + local_a8 * fVar2 + fVar1 * local_c0[2];
      pfVar8[-0xf] = fVar3 * local_94 + fVar2 * local_a4 + fVar1 * local_c0[3] + local_84;
      pfVar8 = pfVar8 + -4;
    } while (-1 < iVar12);
    if (4 < *in_ECX + in_ECX[1]) {
      FUN_00d2eae0();
    }
    if ((*in_ECX == 2) && (in_ECX[1] == 2)) {
      local_e0 = (float)in_ECX[0xc] - (float)in_ECX[8];
      local_dc = (float)in_ECX[0xd] - (float)in_ECX[9];
      local_d8 = (float)in_ECX[0xe] - (float)in_ECX[10];
      local_d4 = (float)in_ECX[0xf] - (float)in_ECX[0xb];
      local_d0 = (float)in_ECX[0x2c] - (float)in_ECX[0x28];
      local_cc = (float)in_ECX[0x2d] - (float)in_ECX[0x29];
      local_c8 = (float)in_ECX[0x2e] - (float)in_ECX[0x2a];
      local_c4 = (float)in_ECX[0x2f] - (float)in_ECX[0x2b];
      FUN_00e7c990(in_ECX + 8,&local_e0,in_ECX + 0x28,&local_d0,in_ECX + 0x4c);
    }
  }
  in_ECX[0x48] = local_80;
  in_ECX[0x49] = local_7c;
  in_ECX[0x4a] = local_78;
  in_ECX[0x4b] = local_74;
  in_ECX[5] = 1;
  return;
}

