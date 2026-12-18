// rea decompile_all
// name: FUN_00457920
// address: 0x457920
// body: available
// range: 0x457920-0x457a8c inclusive
// range: 0x457a90-0x457dfa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00457920(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  float *local_78;
  float *local_6c;
  float *local_68;
  int local_64;
  int local_60;
  int local_54;
  int local_50;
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
    iVar6 = *(short *)(param_2 + 100) + -1;
    if ((*(uint *)(param_2 + 0x70) & 0x40000000) == 0) {
      fVar1 = 1.0;
    }
    else {
      fVar1 = -1.0;
    }
    iVar14 = 0;
    if (0 < iVar6) {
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
        local_64 = 0;
        if (0 < iVar3) {
          local_60 = 0;
          do {
            iVar8 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_60;
            fVar5 = (float)local_64 * (1.0 / (float)iVar3);
            fVar2 = 1.0 - fVar5;
            if (iVar8 == 0) {
              pfVar9 = (float *)0x0;
            }
            else {
              pfVar9 = (float *)(iVar8 + *(int *)(param_2 + 0x7c));
            }
            local_54 = 2;
            pfVar7 = param_1 + 5;
            pfVar10 = (float *)(iVar11 + 0x84);
            local_78 = (float *)(iVar4 + 0x88);
            local_6c = (float *)(iVar11 + 0xe4);
            local_68 = (float *)(iVar4 + 0xec);
            local_20 = fVar5;
            fStack_1c = fVar5;
            fStack_18 = fVar5;
            fStack_14 = fVar5;
            while( true ) {
              *param_1 = pfVar9[3] * local_78[0xe] +
                         pfVar10[0xf] * pfVar9[2] + pfVar10[-1] * *pfVar9 + local_78[-2] * pfVar9[1]
              ;
              pfVar7[-4] = local_78[0xf] * pfVar9[3] +
                           pfVar10[0x10] * pfVar9[2] +
                           *pfVar10 * *pfVar9 +
                           *(float *)((iVar4 - iVar11) + (int)pfVar10) * pfVar9[1];
              pfVar7[-3] = local_78[0x10] * pfVar9[3] +
                           pfVar10[0x11] * pfVar9[2] + pfVar9[1] * *local_78 + pfVar10[1] * *pfVar9;
              pfVar7[-2] = local_78[6] * fVar5 + pfVar10[7] * fVar2;
              pfVar7[-1] = local_78[7] * fVar5 + pfVar10[8] * fVar2;
              *pfVar7 = local_78[8] * fVar5 + pfVar10[9] * fVar2;
              FUN_0045bc00(pfVar7 + 1,fVar2,fVar5);
              pfVar7[2] = local_6c[-1];
              pfVar7[3] = fVar5 * *(float *)((iVar4 - iVar11) + (int)local_6c) + fVar2 * *local_6c;
              pfVar7[4] = local_6c[1];
              pfVar7[5] = fVar5 * *local_68 + local_6c[2] * fVar2;
              local_30 = (local_78[0xe] - pfVar10[0xf]) * local_20 + pfVar10[0xf];
              fStack_2c = (local_78[0xf] - pfVar10[0x10]) * fStack_1c + pfVar10[0x10];
              fStack_28 = (local_78[0x10] - pfVar10[0x11]) * fStack_18 + pfVar10[0x11];
              fStack_24 = (local_78[0x11] - pfVar10[0x12]) * fStack_14 + pfVar10[0x12];
              FUN_0041c000(&local_30);
              param_1 = param_1 + 0xe;
              local_78 = local_78 + 4;
              local_6c = local_6c + 4;
              local_68 = local_68 + 4;
              pfVar7[6] = fVar1 * local_30;
              pfVar10 = pfVar10 + 4;
              local_54 = local_54 + -1;
              pfVar7[7] = fStack_2c * fVar1;
              pfVar7[8] = fStack_28 * fVar1;
              if (local_54 == 0) break;
              pfVar7 = pfVar7 + 0xe;
            }
            local_60 = local_60 + 0x10;
            local_64 = local_64 + 1;
          } while (local_64 < iVar3);
        }
      } while (iVar14 < iVar6);
    }
    if ((iVar6 < 0) || (*(short *)(param_2 + 100) <= iVar6)) {
      iVar3 = 0;
    }
    else {
      iVar3 = (((*(short *)(param_2 + 0x66) - iVar6) + (int)*(short *)(param_2 + 0x68)) %
              (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    local_50 = 2;
    pfVar9 = param_1 + 6;
    pfVar7 = (float *)(iVar3 + 0x84);
    pfVar10 = (float *)(iVar3 + 0xe4);
    do {
      pfVar9[-6] = pfVar7[-1];
      pfVar9[-5] = *pfVar7;
      pfVar9[-4] = pfVar7[1];
      pfVar9[-3] = pfVar7[7];
      pfVar9[-2] = pfVar7[8];
      pfVar9[-1] = pfVar7[9];
      local_38 = (uint)(longlong)ROUND(pfVar7[0x22] * 255.0);
      uVar13 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar7[0x21] * 255.0);
      uVar12 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar7[0x20] * 255.0);
      uVar15 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar7[0x1f] * 255.0);
      if (0xfe < local_38) {
        local_38 = 0xff;
      }
      fVar5 = *pfVar9;
      local_38 = local_38 << 0x10;
      *pfVar9 = (float)((uint)fVar5 & 0xff00ffff | local_38);
      if (0xfe < uVar15) {
        uVar15 = 0xff;
      }
      *pfVar9 = (float)((uint)fVar5 & 0xff0000ff | local_38 | uVar15 << 8);
      if (0xfe < uVar12) {
        uVar12 = 0xff;
      }
      fVar5 = (float)((uint)fVar5 & 0xff000000 | local_38 | uVar15 << 8 | uVar12);
      *pfVar9 = fVar5;
      if (0xfe < uVar13) {
        uVar13 = 0xff;
      }
      *pfVar9 = (float)((uint)fVar5 & 0xffffff | uVar13 << 0x18);
      pfVar9[1] = pfVar10[-1];
      pfVar9[2] = *pfVar10;
      local_50 = local_50 + -1;
      pfVar9[3] = pfVar10[1];
      pfVar9[4] = pfVar10[2];
      pfVar9[5] = pfVar7[0xf] * fVar1;
      pfVar9[6] = pfVar7[0x10] * fVar1;
      pfVar9[7] = pfVar7[0x11] * fVar1;
      pfVar9 = pfVar9 + 0xe;
      pfVar7 = pfVar7 + 4;
      pfVar10 = pfVar10 + 4;
    } while (local_50 != 0);
  }
  return;
}

