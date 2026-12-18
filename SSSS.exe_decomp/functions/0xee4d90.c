// rea decompile_all
// name: FUN_00ee4d90
// address: 0xee4d90
// body: available
// range: 0xee4d90-0xee4e27 inclusive
// range: 0xee4e30-0xee50a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee4d90(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  char local_c9;
  float local_c8;
  int local_c4;
  int *local_c0;
  undefined **local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_80;
  undefined4 local_60;
  undefined4 local_50;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_b8 = 0x3f800000;
  local_ac = param_1[0x11];
  pfVar7 = param_1;
  pfVar8 = local_40;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_c8 = param_1[0x10];
  DAT_02480da8 = &LAB_00ee6200;
  local_bc = hkpFixedBufferRayHitCollector::vftable;
  local_a8 = 0.0;
  local_a4 = 0;
  local_c4 = 0;
  local_b4 = local_c8;
  local_b0 = local_c8;
  if (0 < (int)param_1[0xf]) {
    do {
      fVar3 = local_c8;
      local_c0 = *(int **)((int)param_1[0xe] + local_c4 * 4);
      if ((int *)*local_c0 != (int *)0x0) {
        pfVar7 = (float *)local_c0[2];
        fVar1 = param_1[4] - pfVar7[0xc];
        fVar2 = param_1[5] - pfVar7[0xd];
        fVar9 = param_1[6] - pfVar7[0xe];
        local_2c = fVar9 * pfVar7[6] + fVar2 * pfVar7[5] + pfVar7[4] * fVar1;
        local_28 = pfVar7[10] * fVar9 + pfVar7[9] * fVar2 + pfVar7[8] * fVar1;
        local_30 = fVar2 * pfVar7[1] + *pfVar7 * fVar1 + pfVar7[2] * fVar9;
        fVar1 = *param_1 - pfVar7[0xc];
        fVar2 = param_1[1] - pfVar7[0xd];
        fVar9 = param_1[2] - pfVar7[0xe];
        local_40[1] = fVar9 * pfVar7[6] + fVar2 * pfVar7[5] + pfVar7[4] * fVar1;
        local_40[2] = pfVar7[10] * fVar9 + pfVar7[9] * fVar2 + pfVar7[8] * fVar1;
        local_50 = 0;
        local_8c = 0xffffffff;
        local_60 = 0;
        local_80 = 0xffffffff;
        local_40[0] = fVar2 * pfVar7[1] + *pfVar7 * fVar1 + pfVar7[2] * fVar9;
        local_90 = 1.0;
        iVar6 = *(int *)*local_c0;
        local_40[3] = local_40[2];
        local_24 = local_28;
        if (*(char *)(param_1 + 0x13) == '\0') {
          (**(code **)(iVar6 + 0x18))(&local_c9,local_40,&local_a0);
          if (local_c9 != '\0') {
            fVar1 = param_1[0x12];
            fVar9 = param_1[0x10];
            if ((int)fVar1 < (int)param_1[0x11]) {
              local_c8 = (float)((int)local_c8 + 0x60);
              param_1[0x12] = (float)((int)fVar1 + 1);
              fVar9 = fVar3;
            }
            else {
              if (1 < (int)fVar1) {
                iVar6 = (int)fVar1 + -1;
                fVar3 = fVar9;
                do {
                  if (*(float *)((int)fVar9 + 0x10) < *(float *)((int)fVar3 + 0x70)) {
                    fVar9 = (float)((int)fVar3 + 0x60);
                  }
                  iVar6 = iVar6 + -1;
                  fVar3 = (float)((int)fVar3 + 0x60);
                } while (iVar6 != 0);
              }
              if (*(float *)((int)fVar9 + 0x10) <= local_90) goto LAB_00ee508d;
            }
            if (fVar9 != 0.0) {
              fVar5 = pfVar7[1] * local_a0;
              fVar2 = pfVar7[2] * local_a0;
              fVar4 = pfVar7[3] * local_a0;
              fVar3 = pfVar7[6] * fStack_9c;
              fVar1 = pfVar7[7] * fStack_9c;
              local_a0 = pfVar7[8] * fStack_98 + pfVar7[4] * fStack_9c + *pfVar7 * local_a0;
              fStack_9c = pfVar7[9] * fStack_98 + pfVar7[5] * fStack_9c + fVar5;
              fStack_94 = fStack_98 * pfVar7[0xb] + fVar1 + fVar4;
              fStack_98 = pfVar7[10] * fStack_98 + fVar3 + fVar2;
              FUN_005e8b60(&local_a0);
              *(int **)((int)fVar9 + 0x50) = local_c0;
            }
          }
        }
        else {
          (**(code **)(iVar6 + 0x1c))(local_40,local_c0,&local_bc);
        }
      }
LAB_00ee508d:
      local_c4 = local_c4 + 1;
    } while (local_c4 < (int)param_1[0xf]);
  }
  if (*(char *)(param_1 + 0x13) != '\0') {
    param_1[0x12] = local_a8;
  }
  return;
}

