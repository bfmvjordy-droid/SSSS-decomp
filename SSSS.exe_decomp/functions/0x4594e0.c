// rea decompile_all
// name: FUN_004594e0
// address: 0x4594e0
// body: available
// range: 0x4594e0-0x459baa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004594e0(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_f4;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar10 = *(char *)(*(int *)(param_2 + 0x7c) + 0x59) + 1;
    iVar9 = *(short *)(param_2 + 100) + -1;
    iVar6 = *(short *)(*(int *)(param_2 + 0x7c) + 0x9c) + 1;
    iVar11 = 0;
    if (0 < iVar9) {
      do {
        if ((iVar11 < 0) || (*(short *)(param_2 + 100) <= iVar11)) {
          local_d0 = 0;
        }
        else {
          local_d0 = (((*(short *)(param_2 + 0x66) - iVar11) + (int)*(short *)(param_2 + 0x68)) %
                     (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        iVar11 = iVar11 + 1;
        if ((iVar11 < 0) || (*(short *)(param_2 + 100) <= iVar11)) {
          local_cc = 0;
        }
        else {
          local_cc = (((*(short *)(param_2 + 0x66) - iVar11) + (int)*(short *)(param_2 + 0x68)) %
                     (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_20 = *(float *)(local_d0 + 0x10) - *(float *)(local_d0 + 0xc0);
        fStack_1c = *(float *)(local_d0 + 0x14) - *(float *)(local_d0 + 0xc4);
        fStack_18 = *(float *)(local_d0 + 0x18) - *(float *)(local_d0 + 200);
        fStack_14 = *(float *)(local_d0 + 0x1c) - *(float *)(local_d0 + 0xcc);
        local_c8 = 0;
        if (0 < iVar10) {
          local_d4 = 0;
          do {
            iVar7 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_d4;
            if (iVar7 == 0) {
              iVar7 = 0;
            }
            else {
              iVar7 = iVar7 + *(int *)(param_2 + 0x7c);
            }
            FUN_0045bdd0(&local_50,local_d0,local_cc,iVar7);
            iVar7 = 0;
            if (0 < iVar6) {
              do {
                iVar4 = *(int *)(param_2 + 0x7c);
                iVar1 = *(int *)(iVar4 + 0x74) + (iVar7 + 2 + *(char *)(iVar4 + 0x59) * 2) * 8;
                if (iVar1 == 0) {
                  pfVar8 = (float *)0x0;
                }
                else {
                  pfVar8 = (float *)(iVar4 + iVar1);
                }
                fVar2 = *pfVar8;
                fVar3 = pfVar8[1];
                local_a0 = fVar3 * local_50 + local_20 + fVar2 * local_40;
                fStack_9c = fVar3 * fStack_4c + fStack_1c + fVar2 * fStack_3c;
                fStack_98 = fVar3 * fStack_48 + fStack_18 + fVar2 * fStack_38;
                fVar5 = (1.0 - fVar3) * 0.5;
                local_60 = local_a0 - local_20;
                fStack_5c = fStack_9c - fStack_1c;
                fStack_58 = fStack_98 - fStack_18;
                fStack_54 = (fVar3 * fStack_44 + fStack_14 + fVar2 * fStack_34) - fStack_14;
                *param_1 = local_a0;
                param_1[1] = fStack_9c;
                param_1[2] = fStack_98;
                FUN_0041c000(&local_60);
                param_1[3] = local_c0;
                param_1[4] = fStack_bc;
                param_1[5] = fStack_b8;
                FUN_0045bc00(param_1 + 6,1.0 - fVar5,fVar5);
                iVar7 = iVar7 + 1;
                param_1 = param_1 + 7;
              } while (iVar7 < iVar6);
            }
            local_d4 = local_d4 + 0x10;
            local_c8 = local_c8 + 1;
          } while (local_c8 < iVar10);
        }
      } while (iVar11 < iVar9);
    }
    if ((iVar9 < 0) || (*(short *)(param_2 + 100) <= iVar9)) {
      local_f4 = 0;
    }
    else {
      local_f4 = (((*(short *)(param_2 + 0x66) - iVar9) + (int)*(short *)(param_2 + 0x68)) %
                 (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    FUN_0045bd10();
    iVar9 = 0;
    if (0 < iVar6) {
      param_1 = param_1 + 2;
      do {
        iVar11 = *(int *)(param_2 + 0x7c);
        iVar10 = *(int *)(iVar11 + 0x74) + (iVar9 + 2 + *(char *)(iVar11 + 0x59) * 2) * 8;
        if (iVar10 == 0) {
          pfVar8 = (float *)0x0;
        }
        else {
          pfVar8 = (float *)(iVar11 + iVar10);
        }
        fVar2 = *pfVar8;
        fVar3 = pfVar8[1];
        local_60 = fVar3 * local_50 + local_20 + fVar2 * local_40;
        fStack_5c = fVar3 * fStack_4c + fStack_1c + fVar2 * fStack_3c;
        fStack_58 = fVar3 * fStack_48 + fStack_18 + fVar2 * fStack_38;
        fVar5 = (1.0 - fVar3) * 0.5;
        param_1[-2] = local_60;
        param_1[-1] = fStack_5c;
        *param_1 = fStack_58;
        local_60 = local_60 - *(float *)(local_f4 + 0x10);
        fStack_5c = fStack_5c - *(float *)(local_f4 + 0x14);
        fStack_58 = fStack_58 - *(float *)(local_f4 + 0x18);
        fStack_54 = (fVar3 * fStack_44 + fStack_14 + fVar2 * fStack_34) -
                    *(float *)(local_f4 + 0x1c);
        FUN_0041c000(&local_60);
        param_1[1] = local_a0;
        param_1[2] = fStack_9c;
        param_1[3] = fStack_98;
        FUN_0045bc00(param_1 + 4,1.0 - fVar5,fVar5);
        iVar9 = iVar9 + 1;
        param_1 = param_1 + 7;
      } while (iVar9 < iVar6);
    }
  }
  return;
}

