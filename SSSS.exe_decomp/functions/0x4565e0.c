// rea decompile_all
// name: FUN_004565e0
// address: 0x4565e0
// body: available
// range: 0x4565e0-0x456994 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004565e0(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  uint local_48;
  int local_28;
  float *local_24;
  float *local_20;
  int local_c;
  int local_8;
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar3 = *(char *)(*(int *)(param_2 + 0x7c) + 0x59) + 1;
    iVar6 = *(short *)(param_2 + 100) + -1;
    iVar14 = 0;
    if (0 < iVar6) {
      do {
        if ((iVar14 < 0) || (*(short *)(param_2 + 100) <= iVar14)) {
          iVar10 = 0;
        }
        else {
          iVar10 = (((*(short *)(param_2 + 0x66) - iVar14) + (int)*(short *)(param_2 + 0x68)) %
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
        local_8 = 0;
        if (0 < iVar3) {
          local_c = 0;
          do {
            iVar11 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_c;
            fVar5 = (float)local_8 * (1.0 / (float)iVar3);
            fVar2 = 1.0 - fVar5;
            if (iVar11 == 0) {
              pfVar12 = (float *)0x0;
            }
            else {
              pfVar12 = (float *)(iVar11 + *(int *)(param_2 + 0x7c));
            }
            local_28 = 2;
            pfVar9 = param_1;
            pfVar15 = (float *)(iVar10 + 0x84);
            param_1 = (float *)(iVar4 + 0x88);
            local_24 = (float *)(iVar4 + 0xec);
            local_20 = (float *)(iVar10 + 0xe4);
            while( true ) {
              *pfVar9 = param_1[0xe] * pfVar12[3] +
                        pfVar15[0xf] * pfVar12[2] +
                        pfVar15[-1] * *pfVar12 + param_1[-2] * pfVar12[1];
              pfVar9[1] = param_1[0xf] * pfVar12[3] +
                          pfVar15[0x10] * pfVar12[2] +
                          *pfVar12 * *pfVar15 +
                          *(float *)((iVar4 - iVar10) + (int)pfVar15) * pfVar12[1];
              pfVar9[2] = param_1[0x10] * pfVar12[3] +
                          pfVar15[0x11] * pfVar12[2] + *param_1 * pfVar12[1] + pfVar15[1] * *pfVar12
              ;
              FUN_0045bc00(pfVar9 + 3,fVar2,fVar5);
              pfVar9[4] = local_20[-1];
              pfVar1 = param_1 + 4;
              param_1 = pfVar9 + 8;
              pfVar15 = pfVar15 + 4;
              local_28 = local_28 + -1;
              pfVar9[5] = fVar5 * *(float *)((iVar4 - iVar10) + (int)local_20) + fVar2 * *local_20;
              pfVar9[6] = local_20[1];
              pfVar9[7] = *local_24 * fVar5 + local_20[2] * fVar2;
              if (local_28 == 0) break;
              pfVar9 = param_1;
              param_1 = pfVar1;
              local_24 = local_24 + 4;
              local_20 = local_20 + 4;
            }
            local_c = local_c + 0x10;
            local_8 = local_8 + 1;
          } while (local_8 < iVar3);
        }
      } while (iVar14 < iVar6);
    }
    if ((iVar6 < 0) || (*(short *)(param_2 + 100) <= iVar6)) {
      iVar14 = 0;
    }
    else {
      iVar14 = (((*(short *)(param_2 + 0x66) - iVar6) + (int)*(short *)(param_2 + 0x68)) %
               (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    pfVar9 = param_1 + 3;
    pfVar12 = (float *)(iVar14 + 0x84);
    param_1 = (float *)0x2;
    pfVar15 = (float *)(iVar14 + 0xe4);
    do {
      pfVar9[-3] = pfVar12[-1];
      pfVar9[-2] = *pfVar12;
      pfVar9[-1] = pfVar12[1];
      local_48 = (uint)(longlong)ROUND(pfVar12[0x22] * 255.0);
      uVar8 = local_48;
      local_48 = (uint)(longlong)ROUND(pfVar12[0x21] * 255.0);
      uVar7 = local_48;
      local_48 = (uint)(longlong)ROUND(pfVar12[0x20] * 255.0);
      uVar13 = local_48;
      local_48 = (uint)(longlong)ROUND(pfVar12[0x1f] * 255.0);
      if (0xfe < local_48) {
        local_48 = 0xff;
      }
      fVar5 = *pfVar9;
      local_48 = local_48 << 0x10;
      *pfVar9 = (float)((uint)fVar5 & 0xff00ffff | local_48);
      if (0xfe < uVar13) {
        uVar13 = 0xff;
      }
      *pfVar9 = (float)((uint)fVar5 & 0xff0000ff | local_48 | uVar13 << 8);
      if (0xfe < uVar7) {
        uVar7 = 0xff;
      }
      fVar5 = (float)((uint)fVar5 & 0xff000000 | local_48 | uVar13 << 8 | uVar7);
      *pfVar9 = fVar5;
      if (0xfe < uVar8) {
        uVar8 = 0xff;
      }
      *pfVar9 = (float)((uint)fVar5 & 0xffffff | uVar8 << 0x18);
      pfVar9[1] = pfVar15[-1];
      pfVar12 = pfVar12 + 4;
      pfVar9[2] = *pfVar15;
      param_1 = (float *)((int)param_1 + -1);
      pfVar9[3] = pfVar15[1];
      pfVar9[4] = pfVar15[2];
      pfVar9 = pfVar9 + 8;
      pfVar15 = pfVar15 + 4;
    } while (param_1 != (float *)0x0);
  }
  return;
}

