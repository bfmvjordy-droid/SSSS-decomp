// rea decompile_all
// name: FUN_00429e80
// address: 0x429e80
// body: available
// range: 0x429e80-0x429f18 inclusive
// range: 0x429f20-0x42a261 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00429e80(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_c0;
  int local_bc;
  int local_b8;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float local_90;
  float fStack_8c;
  float fStack_88;
  
  FUN_004134b0(0x800000,0x800000,0x800000,0x3f800000);
  FUN_004134b0(0x7f7fffff,0x7f7fffff,0x7f7fffff,0x3f800000);
  iVar1 = *(int *)(param_1 + 0x48);
  local_b8 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18) + local_b8 * 4);
      iVar3 = *(int *)(iVar2 + 0xc);
      local_bc = 0;
      if (0 < iVar3) {
        do {
          puVar4 = *(undefined4 **)(*(int *)(iVar2 + 4) + local_bc * 4);
          if (puVar4 != (undefined4 *)0x0) {
            pfVar7 = (float *)(*(short *)(*(int *)*puVar4 + 4) * 0x40 + *(int *)(param_1 + 0x30));
            iVar5 = puVar4[2];
            local_c0 = 0;
            if (0 < iVar5) {
              do {
                iVar6 = *(int *)(**(int **)(puVar4[1] + local_c0 * 4) + 4);
                FUN_004134b0(*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x24),
                             *(undefined4 *)(iVar6 + 0x28),0x3f800000);
                FUN_004134b0(*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                             *(undefined4 *)(iVar6 + 0x18),0x3f800000);
                fVar10 = pfVar7[6] * fStack_8c;
                fVar8 = local_90 * pfVar7[1];
                fVar9 = local_90 * pfVar7[2];
                local_90 = local_90 * *pfVar7 + pfVar7[4] * fStack_8c + pfVar7[8] * fStack_88 +
                           pfVar7[0xc];
                fStack_8c = fVar8 + pfVar7[5] * fStack_8c + pfVar7[9] * fStack_88 + pfVar7[0xd];
                fStack_88 = fVar9 + fVar10 + pfVar7[10] * fStack_88 + pfVar7[0xe];
                fVar10 = pfVar7[6] * fStack_ac;
                fVar8 = local_b0 * pfVar7[1];
                fVar9 = local_b0 * pfVar7[2];
                local_b0 = local_b0 * *pfVar7 + pfVar7[4] * fStack_ac + pfVar7[8] * fStack_a8 +
                           pfVar7[0xc];
                fStack_ac = fVar8 + pfVar7[5] * fStack_ac + pfVar7[9] * fStack_a8 + pfVar7[0xd];
                fStack_a8 = fVar9 + fVar10 + pfVar7[10] * fStack_a8 + pfVar7[0xe];
                if (*param_2 < local_90) {
                  *param_2 = local_90;
                }
                if (param_2[1] < fStack_8c) {
                  param_2[1] = fStack_8c;
                }
                if (param_2[2] < fStack_88) {
                  param_2[2] = fStack_88;
                }
                if (*param_2 < local_b0) {
                  *param_2 = local_b0;
                }
                if (param_2[1] < fStack_ac) {
                  param_2[1] = fStack_ac;
                }
                if (param_2[2] < fStack_a8) {
                  param_2[2] = fStack_a8;
                }
                if (local_90 < *param_3) {
                  *param_3 = local_90;
                }
                if (fStack_8c < param_3[1]) {
                  param_3[1] = fStack_8c;
                }
                if (fStack_88 < param_3[2]) {
                  param_3[2] = fStack_88;
                }
                if (local_b0 < *param_3) {
                  *param_3 = local_b0;
                }
                if (fStack_ac < param_3[1]) {
                  param_3[1] = fStack_ac;
                }
                if (fStack_a8 < param_3[2]) {
                  param_3[2] = fStack_a8;
                }
                local_c0 = local_c0 + 1;
              } while (local_c0 < iVar5);
            }
          }
          local_bc = local_bc + 1;
        } while (local_bc < iVar3);
      }
      local_b8 = local_b8 + 1;
    } while (local_b8 < iVar1);
  }
  return;
}

