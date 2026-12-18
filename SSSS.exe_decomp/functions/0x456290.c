// rea decompile_all
// name: FUN_00456290
// address: 0x456290
// body: available
// range: 0x456290-0x4565d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00456290(float *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  uint local_38;
  int local_1c;
  int local_c;
  int local_8;
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar2 = *(char *)(*(int *)(param_2 + 0x7c) + 0x59) + 1;
    iVar7 = *(short *)(param_2 + 100) + -1;
    iVar14 = 0;
    if (0 < iVar7) {
      do {
        if ((iVar14 < 0) || (*(short *)(param_2 + 100) <= iVar14)) {
          iVar9 = 0;
        }
        else {
          iVar9 = (((*(short *)(param_2 + 0x66) - iVar14) + (int)*(short *)(param_2 + 0x68)) %
                  (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        iVar14 = iVar14 + 1;
        if ((iVar14 < 0) || (*(short *)(param_2 + 100) <= iVar14)) {
          iVar3 = 0;
        }
        else {
          iVar3 = (((*(short *)(param_2 + 0x66) - iVar14) + (int)*(short *)(param_2 + 0x68)) %
                  (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_8 = 0;
        if (0 < iVar2) {
          local_c = 0;
          do {
            iVar10 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_c;
            fVar5 = (float)local_8 * (1.0 / (float)iVar2);
            if (iVar10 == 0) {
              pfVar11 = (float *)0x0;
            }
            else {
              pfVar11 = (float *)(iVar10 + *(int *)(param_2 + 0x7c));
            }
            local_1c = 2;
            pfVar6 = (float *)(iVar3 + 0x88);
            pfVar15 = (float *)(iVar9 + 0x84);
            do {
              *param_1 = pfVar6[0xe] * pfVar11[3] +
                         pfVar15[0xf] * pfVar11[2] +
                         pfVar15[-1] * *pfVar11 + pfVar6[-2] * pfVar11[1];
              param_1[1] = pfVar6[0xf] * pfVar11[3] +
                           pfVar15[0x10] * pfVar11[2] +
                           *pfVar11 * *pfVar15 +
                           *(float *)((iVar3 - iVar9) + (int)pfVar15) * pfVar11[1];
              param_1[2] = pfVar6[0x10] * pfVar11[3] +
                           pfVar15[0x11] * pfVar11[2] + *pfVar6 * pfVar11[1] + pfVar15[1] * *pfVar11
              ;
              FUN_0045bc00(param_1 + 3,1.0 - fVar5,fVar5);
              param_1[4] = pfVar15[0x17];
              pfVar4 = param_1 + 6;
              pfVar1 = pfVar15 + 0x18;
              pfVar15 = pfVar15 + 4;
              local_1c = local_1c + -1;
              param_1[5] = (1.0 - fVar5) * *pfVar1 + fVar5 * pfVar6[0x17];
              pfVar6 = pfVar6 + 4;
              param_1 = pfVar4;
            } while (local_1c != 0);
            local_c = local_c + 0x10;
            local_8 = local_8 + 1;
          } while (local_8 < iVar2);
        }
      } while (iVar14 < iVar7);
    }
    if ((iVar7 < 0) || (*(short *)(param_2 + 100) <= iVar7)) {
      iVar14 = 0;
    }
    else {
      iVar14 = (((*(short *)(param_2 + 0x66) - iVar7) + (int)*(short *)(param_2 + 0x68)) %
               (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    pfVar11 = (float *)(iVar14 + 0x84);
    param_2 = 2;
    pfVar6 = param_1 + 3;
    do {
      pfVar6[-3] = pfVar11[-1];
      pfVar6[-2] = *pfVar11;
      pfVar6[-1] = pfVar11[1];
      local_38 = (uint)(longlong)ROUND(pfVar11[0x22] * 255.0);
      uVar13 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar11[0x21] * 255.0);
      uVar8 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar11[0x20] * 255.0);
      uVar12 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar11[0x1f] * 255.0);
      if (0xfe < local_38) {
        local_38 = 0xff;
      }
      fVar5 = *pfVar6;
      local_38 = local_38 << 0x10;
      *pfVar6 = (float)((uint)fVar5 & 0xff00ffff | local_38);
      if (0xfe < uVar12) {
        uVar12 = 0xff;
      }
      *pfVar6 = (float)((uint)fVar5 & 0xff0000ff | local_38 | uVar12 << 8);
      if (0xfe < uVar8) {
        uVar8 = 0xff;
      }
      fVar5 = (float)((uint)fVar5 & 0xff000000 | local_38 | uVar12 << 8 | uVar8);
      *pfVar6 = fVar5;
      if (0xfe < uVar13) {
        uVar13 = 0xff;
      }
      *pfVar6 = (float)((uint)fVar5 & 0xffffff | uVar13 << 0x18);
      pfVar6[1] = pfVar11[0x17];
      pfVar15 = pfVar11 + 0x18;
      pfVar11 = pfVar11 + 4;
      param_2 = param_2 + -1;
      pfVar6[2] = *pfVar15;
      pfVar6 = pfVar6 + 6;
    } while (param_2 != 0);
  }
  return;
}

