// rea decompile_all
// name: FUN_004574a0
// address: 0x4574a0
// body: available
// range: 0x4574a0-0x45758c inclusive
// range: 0x457590-0x4575f6 inclusive
// range: 0x457600-0x457916 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004574a0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  float *local_68;
  int local_5c;
  int local_58;
  int local_50;
  int local_4c;
  uint local_38;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar3 = *(char *)(*(int *)(param_2 + 0x7c) + 0x59) + 1;
    iVar8 = *(short *)(param_2 + 100) + -1;
    if ((*(uint *)(param_2 + 0x70) & 0x40000000) == 0) {
      fVar1 = 1.0;
    }
    else {
      fVar1 = -1.0;
    }
    iVar14 = 0;
    if (0 < iVar8) {
      do {
        if ((iVar14 < 0) || (*(short *)(param_2 + 100) <= iVar14)) {
          iVar11 = 0;
        }
        else {
          iVar11 = (((*(short *)(param_2 + 0x66) - iVar14) + (int)*(short *)(param_2 + 0x68)) %
                   (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        iVar14 = iVar14 + 1;
        if ((iVar14 < 0) || (*(short *)(param_2 + 100) <= iVar14)) {
          iVar4 = 0;
        }
        else {
          iVar4 = (((*(short *)(param_2 + 0x66) - iVar14) + (int)*(short *)(param_2 + 0x68)) %
                  (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_5c = 0;
        if (0 < iVar3) {
          local_58 = 0;
          do {
            iVar5 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_58;
            fVar6 = (float)local_5c * (1.0 / (float)iVar3);
            fVar2 = 1.0 - fVar6;
            if (iVar5 == 0) {
              local_68 = (float *)0x0;
            }
            else {
              local_68 = (float *)(iVar5 + *(int *)(param_2 + 0x7c));
            }
            local_50 = 2;
            pfVar7 = (float *)(iVar4 + 0x88);
            pfVar9 = (float *)(iVar11 + 0x84);
            pfVar15 = param_1 + 5;
            local_20 = fVar6;
            fStack_1c = fVar6;
            fStack_18 = fVar6;
            fStack_14 = fVar6;
            while( true ) {
              *param_1 = local_68[3] * pfVar7[0xe] +
                         local_68[2] * pfVar9[0xf] +
                         pfVar9[-1] * *local_68 + pfVar7[-2] * local_68[1];
              pfVar15[-4] = pfVar7[0xf] * local_68[3] +
                            pfVar9[0x10] * local_68[2] +
                            *pfVar9 * *local_68 +
                            *(float *)((iVar4 - iVar11) + (int)pfVar9) * local_68[1];
              pfVar15[-3] = pfVar7[0x10] * local_68[3] +
                            pfVar9[0x11] * local_68[2] +
                            local_68[1] * *pfVar7 + pfVar9[1] * *local_68;
              pfVar15[-2] = pfVar7[6] * fVar6 + pfVar9[7] * fVar2;
              pfVar15[-1] = pfVar7[7] * fVar6 + pfVar9[8] * fVar2;
              *pfVar15 = pfVar7[8] * fVar6 + pfVar9[9] * fVar2;
              FUN_0045bc00(pfVar15 + 1,fVar2,fVar6);
              pfVar15[2] = pfVar9[0x17];
              pfVar15[3] = pfVar7[0x17] * fVar6 + pfVar9[0x18] * fVar2;
              local_30 = (pfVar7[0xe] - pfVar9[0xf]) * local_20 + pfVar9[0xf];
              fStack_2c = (pfVar7[0xf] - pfVar9[0x10]) * fStack_1c + pfVar9[0x10];
              fStack_28 = (pfVar7[0x10] - pfVar9[0x11]) * fStack_18 + pfVar9[0x11];
              fStack_24 = (pfVar7[0x11] - pfVar9[0x12]) * fStack_14 + pfVar9[0x12];
              FUN_0041c000(&local_30);
              param_1 = param_1 + 0xc;
              pfVar7 = pfVar7 + 4;
              pfVar9 = pfVar9 + 4;
              local_50 = local_50 + -1;
              pfVar15[4] = fVar1 * local_30;
              pfVar15[5] = fStack_2c * fVar1;
              pfVar15[6] = fStack_28 * fVar1;
              if (local_50 == 0) break;
              pfVar15 = pfVar15 + 0xc;
            }
            local_58 = local_58 + 0x10;
            local_5c = local_5c + 1;
          } while (local_5c < iVar3);
        }
      } while (iVar14 < iVar8);
    }
    if ((iVar8 < 0) || (*(short *)(param_2 + 100) <= iVar8)) {
      iVar3 = 0;
    }
    else {
      iVar3 = (((*(short *)(param_2 + 0x66) - iVar8) + (int)*(short *)(param_2 + 0x68)) %
              (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    local_4c = 2;
    pfVar7 = param_1 + 6;
    pfVar9 = (float *)(iVar3 + 0x84);
    do {
      pfVar7[-6] = pfVar9[-1];
      pfVar7[-5] = *pfVar9;
      pfVar7[-4] = pfVar9[1];
      pfVar7[-3] = pfVar9[7];
      pfVar7[-2] = pfVar9[8];
      pfVar7[-1] = pfVar9[9];
      local_38 = (uint)(longlong)ROUND(pfVar9[0x22] * 255.0);
      uVar13 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar9[0x21] * 255.0);
      uVar10 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar9[0x20] * 255.0);
      uVar12 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar9[0x1f] * 255.0);
      if (0xfe < local_38) {
        local_38 = 0xff;
      }
      fVar6 = *pfVar7;
      local_38 = local_38 << 0x10;
      *pfVar7 = (float)((uint)fVar6 & 0xff00ffff | local_38);
      if (0xfe < uVar12) {
        uVar12 = 0xff;
      }
      *pfVar7 = (float)((uint)fVar6 & 0xff0000ff | local_38 | uVar12 << 8);
      if (0xfe < uVar10) {
        uVar10 = 0xff;
      }
      fVar6 = (float)((uint)fVar6 & 0xff000000 | local_38 | uVar12 << 8 | uVar10);
      *pfVar7 = fVar6;
      if (0xfe < uVar13) {
        uVar13 = 0xff;
      }
      *pfVar7 = (float)((uint)fVar6 & 0xffffff | uVar13 << 0x18);
      pfVar7[1] = pfVar9[0x17];
      local_4c = local_4c + -1;
      pfVar7[2] = pfVar9[0x18];
      pfVar7[3] = pfVar9[0xf] * fVar1;
      pfVar7[4] = pfVar9[0x10] * fVar1;
      pfVar7[5] = pfVar9[0x11] * fVar1;
      pfVar7 = pfVar7 + 0xc;
      pfVar9 = pfVar9 + 4;
    } while (local_4c != 0);
  }
  return;
}

