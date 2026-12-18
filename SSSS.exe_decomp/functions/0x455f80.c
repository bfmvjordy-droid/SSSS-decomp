// rea decompile_all
// name: FUN_00455f80
// address: 0x455f80
// body: available
// range: 0x455f80-0x45628c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00455f80(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  uint local_38;
  int local_18;
  int local_c;
  int local_8;
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar1 = *(char *)(*(int *)(param_2 + 0x7c) + 0x59) + 1;
    iVar4 = *(short *)(param_2 + 100) + -1;
    iVar11 = 0;
    if (0 < iVar4) {
      do {
        if ((iVar11 < 0) || (*(short *)(param_2 + 100) <= iVar11)) {
          iVar6 = 0;
        }
        else {
          iVar6 = (((*(short *)(param_2 + 0x66) - iVar11) + (int)*(short *)(param_2 + 0x68)) %
                  (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        iVar11 = iVar11 + 1;
        if ((iVar11 < 0) || (*(short *)(param_2 + 100) <= iVar11)) {
          iVar2 = 0;
        }
        else {
          iVar2 = (((*(short *)(param_2 + 0x66) - iVar11) + (int)*(short *)(param_2 + 0x68)) %
                  (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_8 = 0;
        if (0 < iVar1) {
          local_c = 0;
          do {
            iVar7 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_c;
            fVar3 = (float)local_8 * (1.0 / (float)iVar1);
            if (iVar7 == 0) {
              pfVar8 = (float *)0x0;
            }
            else {
              pfVar8 = (float *)(iVar7 + *(int *)(param_2 + 0x7c));
            }
            local_18 = 2;
            pfVar5 = (float *)(iVar2 + 0x88);
            pfVar12 = (float *)(iVar6 + 0x84);
            do {
              *param_1 = pfVar5[0xe] * pfVar8[3] +
                         pfVar12[0xf] * pfVar8[2] + pfVar12[-1] * *pfVar8 + pfVar5[-2] * pfVar8[1];
              param_1[1] = pfVar5[0xf] * pfVar8[3] +
                           pfVar12[0x10] * pfVar8[2] +
                           *pfVar8 * *pfVar12 +
                           *(float *)((iVar2 - iVar6) + (int)pfVar12) * pfVar8[1];
              param_1[2] = pfVar5[0x10] * pfVar8[3] +
                           pfVar12[0x11] * pfVar8[2] + *pfVar5 * pfVar8[1] + pfVar12[1] * *pfVar8;
              FUN_0045bc00(param_1 + 3,1.0 - fVar3,fVar3);
              param_1 = param_1 + 4;
              pfVar5 = pfVar5 + 4;
              pfVar12 = pfVar12 + 4;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
            local_c = local_c + 0x10;
            local_8 = local_8 + 1;
          } while (local_8 < iVar1);
        }
      } while (iVar11 < iVar4);
    }
    if ((iVar4 < 0) || (*(short *)(param_2 + 100) <= iVar4)) {
      iVar11 = 0;
    }
    else {
      iVar11 = (((*(short *)(param_2 + 0x66) - iVar4) + (int)*(short *)(param_2 + 0x68)) %
               (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    param_1 = param_1 + 3;
    pfVar8 = (float *)(iVar11 + 0x84);
    param_2 = 2;
    do {
      param_1[-3] = pfVar8[-1];
      param_1[-2] = *pfVar8;
      param_1[-1] = pfVar8[1];
      local_38 = (uint)(longlong)ROUND(pfVar8[0x22] * 255.0);
      uVar10 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar8[0x21] * 255.0);
      uVar9 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar8[0x20] * 255.0);
      uVar13 = local_38;
      local_38 = (uint)(longlong)ROUND(pfVar8[0x1f] * 255.0);
      if (0xfe < local_38) {
        local_38 = 0xff;
      }
      fVar3 = *param_1;
      local_38 = local_38 << 0x10;
      *param_1 = (float)(local_38 | (uint)fVar3 & 0xff00ffff);
      if (0xfe < uVar13) {
        uVar13 = 0xff;
      }
      *param_1 = (float)(local_38 | (uint)fVar3 & 0xff0000ff | uVar13 << 8);
      if (0xfe < uVar9) {
        uVar9 = 0xff;
      }
      fVar3 = (float)(local_38 | (uint)fVar3 & 0xff000000 | uVar13 << 8 | uVar9);
      *param_1 = fVar3;
      if (0xfe < uVar10) {
        uVar10 = 0xff;
      }
      *param_1 = (float)((uint)fVar3 & 0xffffff | uVar10 << 0x18);
      param_1 = param_1 + 4;
      pfVar8 = pfVar8 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

