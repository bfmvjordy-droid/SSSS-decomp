// rea decompile_all
// name: FUN_004570b0
// address: 0x4570b0
// body: available
// range: 0x4570b0-0x45749f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004570b0(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  uint uVar16;
  uint local_4c;
  int local_2c;
  float *local_28;
  float *local_24;
  int local_10;
  int local_c;
  float *local_8;
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar4 = *(char *)(*(int *)(param_2 + 0x7c) + 0x59) + 1;
    iVar8 = *(short *)(param_2 + 100) + -1;
    iVar13 = 0;
    if (0 < iVar8) {
      do {
        if ((iVar13 < 0) || (*(short *)(param_2 + 100) <= iVar13)) {
          iVar10 = 0;
        }
        else {
          iVar10 = (((*(short *)(param_2 + 0x66) - iVar13) + (int)*(short *)(param_2 + 0x68)) %
                   (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        iVar13 = iVar13 + 1;
        if ((iVar13 < 0) || (*(short *)(param_2 + 100) <= iVar13)) {
          iVar5 = 0;
        }
        else {
          iVar5 = (((*(short *)(param_2 + 0x66) - iVar13) + (int)*(short *)(param_2 + 0x68)) %
                  (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_c = 0;
        if (0 < iVar4) {
          local_10 = 0;
          do {
            iVar14 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_10;
            fVar6 = (float)local_c * (1.0 / (float)iVar4);
            fVar3 = 1.0 - fVar6;
            if (iVar14 == 0) {
              pfVar15 = (float *)0x0;
            }
            else {
              pfVar15 = (float *)(iVar14 + *(int *)(param_2 + 0x7c));
            }
            local_2c = 2;
            pfVar7 = param_1 + 5;
            pfVar9 = (float *)(iVar10 + 0x84);
            local_28 = (float *)(iVar5 + 0xec);
            local_24 = (float *)(iVar10 + 0xe4);
            local_8 = (float *)(iVar5 + 0x88);
            while( true ) {
              *param_1 = local_8[0xe] * pfVar15[3] +
                         pfVar9[0xf] * pfVar15[2] + pfVar9[-1] * *pfVar15 + local_8[-2] * pfVar15[1]
              ;
              pfVar7[-4] = local_8[0xf] * pfVar15[3] +
                           pfVar9[0x10] * pfVar15[2] +
                           *pfVar15 * *pfVar9 +
                           *(float *)((iVar5 - iVar10) + (int)pfVar9) * pfVar15[1];
              pfVar7[-3] = local_8[0x10] * pfVar15[3] +
                           pfVar9[0x11] * pfVar15[2] + *local_8 * pfVar15[1] + pfVar9[1] * *pfVar15;
              pfVar7[-2] = local_8[6] * fVar6 + pfVar9[7] * fVar3;
              pfVar7[-1] = local_8[7] * fVar6 + pfVar9[8] * fVar3;
              *pfVar7 = local_8[8] * fVar6 + pfVar9[9] * fVar3;
              FUN_0045bc00(pfVar7 + 1,fVar3,fVar6);
              pfVar7[2] = local_24[-1];
              pfVar7[3] = fVar6 * *(float *)((iVar5 - iVar10) + (int)local_24) + fVar3 * *local_24;
              pfVar7[4] = local_24[1];
              pfVar1 = local_24 + 2;
              param_1 = param_1 + 0xb;
              local_8 = local_8 + 4;
              fVar2 = *local_28;
              local_24 = local_24 + 4;
              local_28 = local_28 + 4;
              pfVar9 = pfVar9 + 4;
              local_2c = local_2c + -1;
              pfVar7[5] = fVar2 * fVar6 + *pfVar1 * fVar3;
              if (local_2c == 0) break;
              pfVar7 = pfVar7 + 0xb;
            }
            local_10 = local_10 + 0x10;
            local_c = local_c + 1;
          } while (local_c < iVar4);
        }
      } while (iVar13 < iVar8);
    }
    if ((iVar8 < 0) || (*(short *)(param_2 + 100) <= iVar8)) {
      iVar13 = 0;
    }
    else {
      iVar13 = (((*(short *)(param_2 + 0x66) - iVar8) + (int)*(short *)(param_2 + 0x68)) %
               (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    pfVar15 = (float *)(iVar13 + 0x84);
    param_2 = 2;
    pfVar7 = param_1 + 6;
    pfVar9 = (float *)(iVar13 + 0xe4);
    do {
      pfVar7[-6] = pfVar15[-1];
      pfVar7[-5] = *pfVar15;
      pfVar7[-4] = pfVar15[1];
      pfVar7[-3] = pfVar15[7];
      pfVar7[-2] = pfVar15[8];
      pfVar7[-1] = pfVar15[9];
      local_4c = (uint)(longlong)ROUND(pfVar15[0x22] * 255.0);
      uVar12 = local_4c;
      local_4c = (uint)(longlong)ROUND(pfVar15[0x21] * 255.0);
      uVar11 = local_4c;
      local_4c = (uint)(longlong)ROUND(pfVar15[0x20] * 255.0);
      uVar16 = local_4c;
      local_4c = (uint)(longlong)ROUND(pfVar15[0x1f] * 255.0);
      if (0xfe < local_4c) {
        local_4c = 0xff;
      }
      fVar6 = *pfVar7;
      local_4c = local_4c << 0x10;
      *pfVar7 = (float)((uint)fVar6 & 0xff00ffff | local_4c);
      if (0xfe < uVar16) {
        uVar16 = 0xff;
      }
      *pfVar7 = (float)((uint)fVar6 & 0xff0000ff | local_4c | uVar16 << 8);
      if (0xfe < uVar11) {
        uVar11 = 0xff;
      }
      fVar6 = (float)((uint)fVar6 & 0xff000000 | local_4c | uVar16 << 8 | uVar11);
      *pfVar7 = fVar6;
      if (0xfe < uVar12) {
        uVar12 = 0xff;
      }
      *pfVar7 = (float)((uint)fVar6 & 0xffffff | uVar12 << 0x18);
      pfVar7[1] = pfVar9[-1];
      pfVar15 = pfVar15 + 4;
      pfVar7[2] = *pfVar9;
      param_2 = param_2 + -1;
      pfVar7[3] = pfVar9[1];
      pfVar7[4] = pfVar9[2];
      pfVar7 = pfVar7 + 0xb;
      pfVar9 = pfVar9 + 4;
    } while (param_2 != 0);
  }
  return;
}

