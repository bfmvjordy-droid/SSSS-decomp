// rea decompile_all
// name: FUN_00ed6310
// address: 0xed6310
// body: available
// range: 0xed6310-0xed6663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ed6310(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  undefined2 *puVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  int local_50 [13];
  float local_1c;
  float *local_18;
  float *local_14;
  float local_10;
  float local_c;
  int local_8;
  int local_4;
  
  pfVar6 = param_2;
  pfVar5 = param_1;
  local_1c = DAT_01b055e0;
  fVar1 = param_1[0x10];
  local_50[0] = -0x5050506;
  local_50[3] = -0x5050506;
  local_50[6] = -0x5050506;
  local_50[9] = 0xfafafafa;
  param_2[4] = param_1[4];
  local_50[1] = 0;
  local_50[4] = 0;
  local_50[7] = 0;
  local_50[10] = 0;
  param_2[5] = param_1[5];
  local_50[2] = 0;
  local_50[5] = 0;
  local_50[8] = 0;
  local_50[0xb] = 0;
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  iVar8 = 0;
  local_50[0xc] = 0;
  local_18 = param_1;
  local_14 = param_2;
  if (0 < (int)param_1[0x13]) {
    iVar11 = 0;
    do {
      fVar2 = param_2[9];
      *(undefined4 *)((int)fVar2 + 4 + iVar11) = 0;
      puVar7 = (undefined2 *)((int)fVar2 + iVar11);
      iVar8 = iVar8 + 1;
      *(undefined4 *)(puVar7 + 4) = 0;
      *puVar7 = 0;
      *(undefined4 *)(puVar7 + 6) = 0;
      iVar11 = iVar11 + 0x10;
    } while (iVar8 < (int)param_1[0x13]);
  }
  iVar8 = 0;
  param_2 = (float *)fVar1;
  do {
    if (NAN((float)param_2) || 0.0 < (float)param_2 == ((float)param_2 == 0.0)) {
      return;
    }
    local_c = (float)param_2;
    iVar11 = 0;
    local_4 = -1;
    fVar1 = (float)param_2;
    if (0 < (int)pfVar5[0x13]) {
      param_1 = (float *)0x0;
      local_8 = 0;
      do {
        if ((((iVar8 < 1) || (local_50[0] != iVar11)) && ((iVar8 < 2 || (local_50[3] != iVar11))))
           && (((iVar8 < 3 || (local_50[6] != iVar11)) &&
               (*(int *)((int)pfVar6[9] + 0xc + (int)param_1) == 0)))) {
          pfVar9 = (float *)((int)pfVar5[0x12] + local_8);
          fVar2 = -(*pfVar9 * (pfVar6[4] - pfVar9[4]) + pfVar9[1] * (pfVar6[5] - pfVar9[5]) +
                   pfVar9[2] * (pfVar6[6] - pfVar9[6]));
          if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
            fVar4 = *pfVar9 * (*pfVar6 - pfVar9[4] * local_1c) +
                    pfVar9[1] * (pfVar6[1] - pfVar9[5] * local_1c) +
                    pfVar9[2] * (pfVar6[2] - pfVar9[6] * local_1c) + pfVar9[3];
            if (fVar4 <= DAT_01b057f0) {
              fVar4 = 0.0;
            }
            fVar4 = fVar4 + *(float *)((int)local_14[9] + 8 + (int)param_1);
            if (fVar4 < fVar2 * fVar1) {
              local_10 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                0x7f000000U - (int)fVar2);
              local_4 = iVar11;
              fVar1 = (2.0 - local_10 * fVar2) * local_10;
              fVar1 = (2.0 - fVar1 * fVar2) * fVar1;
              fVar1 = fVar1 * (2.0 - fVar1 * fVar2) * fVar4;
            }
          }
        }
        local_8 = local_8 + 0x40;
        param_1 = (float *)((int)param_1 + 0x10);
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)pfVar5[0x13]);
    }
    if (0.0001 < fVar1) {
      local_1c = fVar1 + local_1c;
      param_2 = (float *)((float)param_2 - fVar1);
      *pfVar6 = pfVar6[4] * fVar1 + *pfVar6;
      pfVar6[1] = pfVar6[5] * fVar1 + pfVar6[1];
      pfVar6[2] = pfVar6[6] * fVar1 + pfVar6[2];
      pfVar6[3] = pfVar6[7] * fVar1 + pfVar6[3];
      if (0 < iVar8) {
        piVar10 = local_50 + 2;
        iVar11 = iVar8;
        do {
          puVar3 = (undefined1 *)*piVar10;
          piVar10 = piVar10 + 3;
          iVar11 = iVar11 + -1;
          *(float *)(puVar3 + 4) = *(float *)(puVar3 + 4) + fVar1;
          *puVar3 = 1;
        } while (iVar11 != 0);
      }
      pfVar6[8] = local_1c;
      if (local_18[0x11] < local_1c) {
        return;
      }
    }
    if (local_4 < 0) {
      pfVar6[8] = pfVar5[0x10];
      return;
    }
    iVar11 = local_4 * 0x10 + (int)pfVar6[9];
    fVar1 = *(float *)(iVar11 + 8);
    local_50[0xc] = iVar8 + 1;
    local_50[iVar8 * 3 + 1] = local_4 * 0x40 + (int)pfVar5[0x12];
    local_50[iVar8 * 3 + 2] = iVar11;
    *(float *)(iVar11 + 8) = (fVar1 + 1.1920929e-07) * 2.0;
    local_50[iVar8 * 3] = local_4;
    FUN_00ed5f00(local_50);
    iVar8 = local_50[0xc];
  } while( true );
}

