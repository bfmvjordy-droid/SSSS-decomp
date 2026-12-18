// rea decompile_all
// name: FUN_00ef8160
// address: 0xef8160
// body: available
// range: 0xef8160-0xef8579 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef8160(float *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *in_ECX;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  int local_100;
  int local_fc;
  float *local_f4;
  float *local_f0;
  int local_e0;
  int local_d8;
  float local_d0 [22];
  float local_78 [29];
  
  pfVar7 = local_d0;
  for (iVar8 = 0x30; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar7 = *param_1;
    param_1 = param_1 + 1;
    pfVar7 = pfVar7 + 1;
  }
  *in_ECX = DAT_01b05790;
  in_ECX[1] = DAT_01b05794;
  in_ECX[2] = DAT_01b05798;
  in_ECX[3] = DAT_01b0579c;
  in_ECX[4] = DAT_01b057a0;
  in_ECX[5] = DAT_01b057a4;
  in_ECX[6] = DAT_01b057a8;
  in_ECX[7] = DAT_01b057ac;
  in_ECX[8] = DAT_01b057b0;
  in_ECX[9] = DAT_01b057b4;
  in_ECX[10] = DAT_01b057b8;
  in_ECX[0xb] = DAT_01b057bc;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = DAT_01b05790;
  in_ECX[0x25] = DAT_01b05794;
  in_ECX[0x26] = DAT_01b05798;
  in_ECX[0x27] = DAT_01b0579c;
  in_ECX[0x28] = DAT_01b057a0;
  in_ECX[0x29] = DAT_01b057a4;
  in_ECX[0x2a] = DAT_01b057a8;
  in_ECX[0x2b] = DAT_01b057ac;
  in_ECX[0x2c] = DAT_01b057b0;
  in_ECX[0x2d] = DAT_01b057b4;
  in_ECX[0x2e] = DAT_01b057b8;
  in_ECX[0x2f] = DAT_01b057bc;
  iVar2 = (int)local_d0 + (4 - (int)in_ECX);
  iVar3 = (int)local_78 + (4 - (int)in_ECX);
  iVar4 = (int)local_78 + (8 - (int)in_ECX);
  iVar5 = (int)local_78 + (0xc - (int)in_ECX);
  iVar8 = 0;
  iVar9 = (int)local_d0 - (int)in_ECX;
  iVar6 = (int)local_78 - (int)in_ECX;
  pfVar12 = local_d0;
  local_d8 = 0;
  pfVar7 = (float *)(in_ECX + 2);
  local_fc = 0;
  local_f4 = pfVar12;
  local_f0 = pfVar12;
  while( true ) {
    do {
      fVar1 = 1.0 / *local_f4;
      *pfVar12 = *pfVar12 * fVar1;
      pfVar12[1] = pfVar12[1] * fVar1;
      *(float *)(iVar9 + (int)pfVar7) = *(float *)(iVar9 + (int)pfVar7) * fVar1;
      *(float *)(iVar2 + (int)pfVar7) = fVar1 * *(float *)(iVar2 + (int)pfVar7);
      *(float *)(iVar6 + (int)pfVar7) = fVar1 * *(float *)(iVar6 + (int)pfVar7);
      *(float *)(iVar3 + (int)pfVar7) = *(float *)(iVar3 + (int)pfVar7) * fVar1;
      *(float *)(iVar4 + (int)pfVar7) = *(float *)(iVar4 + (int)pfVar7) * fVar1;
      *(float *)(iVar5 + (int)pfVar7) = *(float *)(iVar5 + (int)pfVar7) * fVar1;
      local_e0 = 0;
      local_100 = 0;
      pfVar7[-2] = fVar1 * pfVar7[-2];
      pfVar7[-1] = pfVar7[-1] * fVar1;
      *pfVar7 = *pfVar7 * fVar1;
      pfVar7[1] = pfVar7[1] * fVar1;
      pfVar7[0x16] = pfVar7[0x16] * fVar1;
      pfVar7[0x17] = pfVar7[0x17] * fVar1;
      pfVar7[0x18] = fVar1 * pfVar7[0x18];
      pfVar7[0x19] = fVar1 * pfVar7[0x19];
      do {
        iVar11 = 0;
        do {
          if ((local_e0 != iVar8) || (iVar11 != local_fc)) {
            fVar1 = -local_d0[local_fc + (iVar11 + (local_e0 + iVar8 * 2) * 3) * 4];
            iVar8 = local_100 + iVar11;
            local_d0[iVar8 * 4] = *pfVar12 * fVar1 + local_d0[iVar8 * 4];
            local_d0[iVar8 * 4 + 1] = pfVar12[1] * fVar1 + local_d0[iVar8 * 4 + 1];
            local_d0[iVar8 * 4 + 2] =
                 *(float *)(iVar9 + (int)pfVar7) * fVar1 + local_d0[iVar8 * 4 + 2];
            local_d0[iVar8 * 4 + 3] =
                 fVar1 * *(float *)(iVar2 + (int)pfVar7) + local_d0[iVar8 * 4 + 3];
            local_78[iVar8 * 4 + 2] =
                 fVar1 * *(float *)(iVar6 + (int)pfVar7) + local_78[iVar8 * 4 + 2];
            local_78[iVar8 * 4 + 3] =
                 *(float *)(iVar3 + (int)pfVar7) * fVar1 + local_78[iVar8 * 4 + 3];
            local_78[iVar8 * 4 + 4] =
                 *(float *)(iVar4 + (int)pfVar7) * fVar1 + local_78[iVar8 * 4 + 4];
            local_78[iVar8 * 4 + 5] =
                 *(float *)(iVar5 + (int)pfVar7) * fVar1 + local_78[iVar8 * 4 + 5];
            in_ECX[iVar8 * 4] = fVar1 * pfVar7[-2] + (float)in_ECX[iVar8 * 4];
            in_ECX[iVar8 * 4 + 1] = pfVar7[-1] * fVar1 + (float)in_ECX[iVar8 * 4 + 1];
            in_ECX[iVar8 * 4 + 2] = *pfVar7 * fVar1 + (float)in_ECX[iVar8 * 4 + 2];
            in_ECX[iVar8 * 4 + 3] = pfVar7[1] * fVar1 + (float)in_ECX[iVar8 * 4 + 3];
            pfVar10 = (float *)(in_ECX + (local_100 + 6 + iVar11) * 4);
            *pfVar10 = pfVar7[0x16] * fVar1 + *pfVar10;
            pfVar10[1] = pfVar7[0x17] * fVar1 + pfVar10[1];
            pfVar10[2] = pfVar7[0x18] * fVar1 + pfVar10[2];
            pfVar10[3] = fVar1 * pfVar7[0x19] + pfVar10[3];
            iVar8 = local_d8;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < 3);
        local_100 = local_100 + 3;
        local_e0 = local_e0 + 1;
      } while (local_100 < 6);
      local_f4 = local_f4 + 5;
      local_fc = local_fc + 1;
      pfVar12 = pfVar12 + 4;
      pfVar7 = pfVar7 + 4;
    } while (local_fc < 3);
    local_f4 = local_f0 + 0x24;
    iVar8 = iVar8 + 1;
    if (1 < iVar8) break;
    local_fc = 0;
    local_f0 = local_f4;
    local_d8 = iVar8;
  }
  return;
}

