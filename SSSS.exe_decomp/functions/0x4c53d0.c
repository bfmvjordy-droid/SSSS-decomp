// rea decompile_all
// name: FUN_004c53d0
// address: 0x4c53d0
// body: available
// range: 0x4c53d0-0x4c558a inclusive
// range: 0x4c5590-0x4c5719 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c5585 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004c53d0(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort **ppuVar4;
  ushort **ppuVar5;
  float *pfVar6;
  float fVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  ushort *local_2c;
  uint local_28;
  undefined4 local_24;
  int local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_28 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    puVar1 = (uint *)(param_1 + 0x14);
    do {
      if (DAT_026b5e20 == 0) {
        puVar8 = (ushort *)0x0;
        puVar9 = malloc(0x30);
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[1] = 0;
          puVar9[2] = 0;
          iVar11 = ((int)puVar9 + 0x1fU & 0xfffffff0) - (int)(puVar9 + 4);
          puVar8 = (ushort *)(iVar11 + 0x10 + (int)puVar9);
          *puVar9 = 0xfffffff0;
          puVar9[3] = iVar11;
          *(int *)(puVar8 + -2) = iVar11;
        }
      }
      else {
        puVar8 = (ushort *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
      }
      if (puVar8 == (ushort *)0x0) {
        puVar8 = (ushort *)0x0;
      }
      else {
        puVar8[0] = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[5] = 0;
        puVar8[6] = 0;
        puVar8[7] = 0;
      }
      ppuVar4 = *(ushort ***)(param_1 + 0x18);
      local_2c = puVar8;
      if ((&local_2c < ppuVar4) && (ppuVar5 = (ushort **)*puVar1, ppuVar5 <= &local_2c)) {
        if (ppuVar4 == *(ushort ***)(param_1 + 0x1c)) {
          uVar10 = (int)ppuVar4 - (int)ppuVar5 >> 2;
          if (0x3ffffffe < uVar10) goto LAB_004c5580;
          uVar10 = uVar10 + 1;
          uVar12 = (int)*(ushort ***)(param_1 + 0x1c) - (int)ppuVar5 >> 2;
          if (uVar12 < uVar10) {
            if (0x3fffffff - (uVar12 >> 1) < uVar12) {
              uVar12 = 0;
            }
            else {
              uVar12 = uVar12 + (uVar12 >> 1);
            }
            if (uVar12 < uVar10) {
              uVar12 = uVar10;
            }
            FUN_004c6580(uVar12);
          }
        }
        if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
          **(undefined4 **)(param_1 + 0x18) =
               *(undefined4 *)(*puVar1 + ((int)&local_2c - (int)ppuVar5 >> 2) * 4);
        }
      }
      else {
        if (ppuVar4 == *(ushort ***)(param_1 + 0x1c)) {
          uVar10 = (int)((int)ppuVar4 - *puVar1) >> 2;
          if (0x3ffffffe < uVar10) {
LAB_004c5580:
                    /* WARNING: Subroutine does not return */
            std::_Xlength_error("vector<T> too long");
          }
          uVar10 = uVar10 + 1;
          uVar12 = (int)((int)*(ushort ***)(param_1 + 0x1c) - *puVar1) >> 2;
          if (uVar12 < uVar10) {
            if (0x3fffffff - (uVar12 >> 1) < uVar12) {
              uVar12 = 0;
            }
            else {
              uVar12 = uVar12 + (uVar12 >> 1);
            }
            if (uVar12 < uVar10) {
              uVar12 = uVar10;
            }
            FUN_004c6580(uVar12);
          }
        }
        if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
          **(undefined4 **)(param_1 + 0x18) = puVar8;
        }
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 4;
      local_28 = local_28 + 1;
    } while (local_28 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  local_28 = 0;
  if ((uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 1) / 3 != 0) {
    local_20 = *(int *)(param_1 + 0x14);
    local_24 = *(undefined4 *)(param_1 + 4);
    local_2c = (ushort *)(*(int *)(param_1 + 0x24) + 4);
    do {
      uVar2 = local_2c[-1];
      uVar3 = *local_2c;
      fStack_1c = (float)((uint)local_2c[-2] * 4);
      FUN_004c4040(&fStack_18);
      pfVar6 = *(float **)(local_20 + (int)fStack_1c);
      local_2c = local_2c + 3;
      *pfVar6 = fStack_18 + *pfVar6;
      pfVar6[1] = fStack_14 + pfVar6[1];
      pfVar6[2] = fStack_10 + pfVar6[2];
      pfVar6[3] = fStack_c + pfVar6[3];
      pfVar6 = *(float **)(local_20 + (uint)uVar2 * 4);
      *pfVar6 = *pfVar6 + fStack_18;
      pfVar6[1] = pfVar6[1] + fStack_14;
      pfVar6[2] = fStack_10 + pfVar6[2];
      pfVar6[3] = pfVar6[3] + fStack_c;
      pfVar6 = *(float **)(local_20 + (uint)uVar3 * 4);
      local_28 = local_28 + 1;
      *pfVar6 = *pfVar6 + fStack_18;
      pfVar6[1] = pfVar6[1] + fStack_14;
      pfVar6[2] = fStack_10 + pfVar6[2];
      pfVar6[3] = fStack_c + pfVar6[3];
    } while (local_28 < (uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 1) / 3);
  }
  uVar10 = 0;
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 != 0) {
    puVar9 = *(undefined4 **)(param_1 + 0x14);
    do {
      pfVar6 = (float *)*puVar9;
      local_2c = (ushort *)(pfVar6[2] * pfVar6[2] + *pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1]);
      if ((float)local_2c != 0.0) {
        fVar13 = (float10)_CIsqrt();
        fStack_1c = (float)fVar13;
        fVar7 = 1.0 / fStack_1c;
        *pfVar6 = fVar7 * *pfVar6;
        pfVar6[1] = pfVar6[1] * fVar7;
        pfVar6[2] = pfVar6[2] * fVar7;
        pfVar6[3] = fVar7 * pfVar6[3];
      }
      uVar10 = uVar10 + 1;
      puVar9 = puVar9 + 1;
    } while (uVar10 < (uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2));
  }
  return;
}

