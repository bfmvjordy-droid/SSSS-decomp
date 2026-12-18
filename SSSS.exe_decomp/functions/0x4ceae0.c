// rea decompile_all
// name: FUN_004ceae0
// address: 0x4ceae0
// body: available
// range: 0x4ceae0-0x4ced87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ceae0(int *param_1)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_60;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar1 = *param_1;
  piVar2 = (int *)(iVar1 + 0x20);
  iVar7 = *(int *)(iVar1 + 0x24);
  local_60 = *(int *)(iVar1 + 0x20) + -1;
  if (local_60 != 0) {
    pfVar3 = (float *)((int)piVar2 + iVar7 + 0x10);
    do {
      iVar1 = param_1[1];
      iVar5 = *(short *)((int)pfVar3 + -10) * 0x20;
      local_40 = *(float *)(iVar5 + iVar1);
      fStack_38 = *(float *)(iVar5 + 8 + iVar1);
      pfVar6 = (float *)(iVar5 + iVar1);
      pfVar4 = (float *)(*(short *)(pfVar3 + -3) * 0x20 + iVar1);
      fStack_3c = pfVar6[1];
      fStack_34 = pfVar6[3];
      local_50 = local_40 - *pfVar4;
      fStack_4c = fStack_3c - pfVar4[1];
      fStack_48 = fStack_38 - pfVar4[2];
      fStack_44 = fStack_34 - pfVar4[3];
      fVar8 = (float10)FUN_004133b0(fStack_4c * fStack_4c + local_50 * local_50 +
                                    fStack_48 * fStack_48);
      FUN_0041c000(&local_50);
      if ((float)fVar8 <= *pfVar3) {
        if ((float)fVar8 < pfVar3[1]) {
          fVar10 = *pfVar4;
          fVar11 = pfVar4[1];
          fVar12 = pfVar4[2];
          fVar9 = pfVar3[1];
          fVar13 = pfVar4[3];
          local_20 = fVar10;
          fStack_1c = fVar11;
          fStack_18 = fVar12;
          fStack_14 = fVar13;
          goto LAB_004cec1a;
        }
      }
      else {
        fVar10 = *pfVar4;
        fVar11 = pfVar4[1];
        fVar12 = pfVar4[2];
        fVar9 = *pfVar3;
        fVar13 = pfVar4[3];
        local_30 = fVar10;
        fStack_2c = fVar11;
        fStack_28 = fVar12;
        fStack_24 = fVar13;
LAB_004cec1a:
        *pfVar6 = fVar10 + fVar9 * local_50;
        pfVar6[1] = fVar11 + fVar9 * fStack_4c;
        pfVar6[2] = fVar12 + fVar9 * fStack_48;
        pfVar6[3] = fVar13 + fVar9 * fStack_44;
      }
      pfVar3 = pfVar3 + 0xc;
      local_60 = local_60 + -1;
    } while (local_60 != 0);
  }
  local_60 = *piVar2 + -1;
  if (0 < local_60) {
    pfVar3 = (float *)((int)piVar2 + local_60 * 0x30 + iVar7 + 0x10);
    do {
      iVar1 = param_1[1];
      iVar7 = *(short *)(pfVar3 + -3) * 0x20;
      local_20 = *(float *)(iVar7 + iVar1);
      fStack_18 = *(float *)(iVar7 + 8 + iVar1);
      pfVar6 = (float *)(iVar7 + iVar1);
      pfVar4 = (float *)(*(short *)((int)pfVar3 + -10) * 0x20 + iVar1);
      fStack_1c = pfVar6[1];
      fStack_14 = pfVar6[3];
      local_50 = local_20 - *pfVar4;
      fStack_4c = fStack_1c - pfVar4[1];
      fStack_48 = fStack_18 - pfVar4[2];
      fStack_44 = fStack_14 - pfVar4[3];
      fVar8 = (float10)FUN_004133b0(fStack_4c * fStack_4c + local_50 * local_50 +
                                    fStack_48 * fStack_48);
      FUN_0041c000(&local_50);
      if ((float)fVar8 <= *pfVar3) {
        if ((float)fVar8 < pfVar3[1]) {
          fVar10 = *pfVar4;
          fVar11 = pfVar4[1];
          fVar12 = pfVar4[2];
          fVar9 = pfVar3[1];
          fVar13 = pfVar4[3];
          local_40 = fVar10;
          fStack_3c = fVar11;
          fStack_38 = fVar12;
          fStack_34 = fVar13;
          goto LAB_004ced5c;
        }
      }
      else {
        fVar10 = *pfVar4;
        fVar11 = pfVar4[1];
        fVar12 = pfVar4[2];
        fVar9 = *pfVar3;
        fVar13 = pfVar4[3];
        local_30 = fVar10;
        fStack_2c = fVar11;
        fStack_28 = fVar12;
        fStack_24 = fVar13;
LAB_004ced5c:
        *pfVar6 = fVar10 + fVar9 * local_50;
        pfVar6[1] = fVar11 + fVar9 * fStack_4c;
        pfVar6[2] = fVar12 + fVar9 * fStack_48;
        pfVar6[3] = fVar13 + fVar9 * fStack_44;
      }
      local_60 = local_60 + -1;
      pfVar3 = pfVar3 + -0xc;
    } while (0 < local_60);
  }
  return;
}

