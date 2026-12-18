// rea decompile_all
// name: FUN_00456d10
// address: 0x456d10
// body: available
// range: 0x456d10-0x4570a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00456d10(float *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  uint local_3c;
  int local_20;
  int local_10;
  int local_c;
  float *local_8;
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar2 = *(char *)(*(int *)(param_2 + 0x7c) + 0x59) + 1;
    iVar7 = *(short *)(param_2 + 100) + -1;
    iVar12 = 0;
    if (0 < iVar7) {
      do {
        if ((iVar12 < 0) || (*(short *)(param_2 + 100) <= iVar12)) {
          iVar9 = 0;
        }
        else {
          iVar9 = (((*(short *)(param_2 + 0x66) - iVar12) + (int)*(short *)(param_2 + 0x68)) %
                  (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        iVar12 = iVar12 + 1;
        if ((iVar12 < 0) || (*(short *)(param_2 + 100) <= iVar12)) {
          iVar3 = 0;
        }
        else {
          iVar3 = (((*(short *)(param_2 + 0x66) - iVar12) + (int)*(short *)(param_2 + 0x68)) %
                  (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_c = 0;
        if (0 < iVar2) {
          local_10 = 0;
          do {
            iVar13 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_10;
            fVar5 = (float)local_c * (1.0 / (float)iVar2);
            fVar1 = 1.0 - fVar5;
            if (iVar13 == 0) {
              pfVar14 = (float *)0x0;
            }
            else {
              pfVar14 = (float *)(iVar13 + *(int *)(param_2 + 0x7c));
            }
            local_20 = 2;
            pfVar6 = (float *)(iVar3 + 0x88);
            pfVar10 = (float *)(iVar9 + 0x84);
            local_8 = param_1 + 5;
            while( true ) {
              *param_1 = pfVar6[0xe] * pfVar14[3] +
                         pfVar10[0xf] * pfVar14[2] +
                         pfVar10[-1] * *pfVar14 + pfVar6[-2] * pfVar14[1];
              local_8[-4] = pfVar6[0xf] * pfVar14[3] +
                            pfVar10[0x10] * pfVar14[2] +
                            *pfVar14 * *pfVar10 +
                            *(float *)((iVar3 - iVar9) + (int)pfVar10) * pfVar14[1];
              local_8[-3] = pfVar6[0x10] * pfVar14[3] +
                            pfVar10[0x11] * pfVar14[2] +
                            *pfVar6 * pfVar14[1] + pfVar10[1] * *pfVar14;
              local_8[-2] = pfVar6[6] * fVar5 + pfVar10[7] * fVar1;
              local_8[-1] = pfVar6[7] * fVar5 + pfVar10[8] * fVar1;
              *local_8 = pfVar6[8] * fVar5 + pfVar10[9] * fVar1;
              FUN_0045bc00(local_8 + 1,fVar1,fVar5);
              param_1 = param_1 + 9;
              local_8[2] = pfVar10[0x17];
              local_8[3] = fVar1 * pfVar10[0x18] + fVar5 * pfVar6[0x17];
              pfVar6 = pfVar6 + 4;
              pfVar10 = pfVar10 + 4;
              local_20 = local_20 + -1;
              if (local_20 == 0) break;
              local_8 = local_8 + 9;
            }
            local_10 = local_10 + 0x10;
            local_c = local_c + 1;
          } while (local_c < iVar2);
        }
      } while (iVar12 < iVar7);
    }
    if ((iVar7 < 0) || (*(short *)(param_2 + 100) <= iVar7)) {
      iVar12 = 0;
    }
    else {
      iVar12 = (((*(short *)(param_2 + 0x66) - iVar7) + (int)*(short *)(param_2 + 0x68)) %
               (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    pfVar14 = (float *)(iVar12 + 0x84);
    param_2 = 2;
    pfVar6 = param_1 + 6;
    do {
      pfVar6[-6] = pfVar14[-1];
      pfVar6[-5] = *pfVar14;
      pfVar6[-4] = pfVar14[1];
      pfVar6[-3] = pfVar14[7];
      pfVar6[-2] = pfVar14[8];
      pfVar6[-1] = pfVar14[9];
      local_3c = (uint)(longlong)ROUND(pfVar14[0x22] * 255.0);
      uVar11 = local_3c;
      local_3c = (uint)(longlong)ROUND(pfVar14[0x21] * 255.0);
      uVar8 = local_3c;
      local_3c = (uint)(longlong)ROUND(pfVar14[0x20] * 255.0);
      uVar4 = local_3c;
      local_3c = (uint)(longlong)ROUND(pfVar14[0x1f] * 255.0);
      if (0xfe < local_3c) {
        local_3c = 0xff;
      }
      fVar5 = *pfVar6;
      local_3c = local_3c << 0x10;
      *pfVar6 = (float)(local_3c | (uint)fVar5 & 0xff00ffff);
      if (0xfe < uVar4) {
        uVar4 = 0xff;
      }
      *pfVar6 = (float)(uVar4 << 8 | local_3c | (uint)fVar5 & 0xff0000ff);
      if (0xfe < uVar8) {
        uVar8 = 0xff;
      }
      fVar5 = (float)(uVar4 << 8 | local_3c | (uint)fVar5 & 0xff000000 | uVar8);
      *pfVar6 = fVar5;
      if (0xfe < uVar11) {
        uVar11 = 0xff;
      }
      *pfVar6 = (float)(uVar11 << 0x18 | (uint)fVar5 & 0xffffff);
      pfVar6[1] = pfVar14[0x17];
      pfVar10 = pfVar14 + 0x18;
      pfVar14 = pfVar14 + 4;
      param_2 = param_2 + -1;
      pfVar6[2] = *pfVar10;
      pfVar6 = pfVar6 + 9;
    } while (param_2 != 0);
  }
  return;
}

