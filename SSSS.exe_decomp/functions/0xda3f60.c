// rea decompile_all
// name: FUN_00da3f60
// address: 0xda3f60
// body: available
// range: 0xda3f60-0xda4319 inclusive
// range: 0xda4320-0xda478e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00da3f60(int param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar6;
  int aiStack_b4 [4];
  int local_a4;
  uint uStack_a0;
  int iStack_9c;
  uint local_98 [5];
  int local_84 [2];
  int aiStack_7c [7];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_18;
  int *local_14;
  
  if (param_1 != 0) {
    iVar4 = *in_ECX;
    iVar5 = *(int *)(iVar4 + 0x24 + param_1 * 0x30);
    if (iVar5 != 0) {
      aiStack_b4[3] = param_1;
      param_1 = iVar5;
      local_14 = in_ECX;
      do {
        local_18 = param_1 * 0x30;
        if ((*(int *)(iVar4 + 0x24 + local_18) == 0) && (param_2[0x102] != 0x100)) {
          iVar4 = *(int *)(iVar4 + 0x28 + local_18);
          local_98[0] = 0;
          local_98[1] = 0;
          local_98[2] = 0;
          local_98[3] = 0;
          aiStack_b4[2] = ((int *)param_2[1])[1];
          iVar5 = 0;
          if (iVar4 < aiStack_b4[2]) {
            aiStack_b4[2] = *param_2;
            puVar1 = (uint *)(*(int *)param_2[1] + iVar4 * 0xc);
            local_98[4] = ((*puVar1 >> 0x1e) + 1) % 3;
            piVar6 = aiStack_b4 + 0xc;
            (**(code **)(**(int **)(*(int *)(aiStack_b4[2] + 4) + 4) + 0x10))(*puVar1 & 0x3fffffff);
            iVar4 = *(int *)(aiStack_b4[0] + 8);
            local_98[3] = *(int *)(iVar4 + local_98[3] * 4);
            local_98[4] = *(int *)(iVar4 + local_98[4] * 4);
            local_84[0] = *(int *)(iVar4 + local_84[0] * 4);
            uStack_a0 = aiStack_b4[local_98[2] + 10];
            aiStack_b4[0] = *param_2;
            local_98[2] = ((*puVar1 >> 0x1e) + 2) % 3;
            (**(code **)(**(int **)(*(int *)(aiStack_b4[0] + 4) + 4) + 0x10))
                      (*puVar1 & 0x3fffffff,aiStack_7c + 2);
            iVar4 = *(int *)(unaff_ESI + 8);
            aiStack_7c[0] = *(int *)(iVar4 + aiStack_7c[0] * 4);
            aiStack_7c[1] = *(int *)(iVar4 + aiStack_7c[1] * 4);
            aiStack_7c[2] = *(int *)(iVar4 + aiStack_7c[2] * 4);
            local_a4 = aiStack_7c[local_98[0]];
            unaff_ESI = *param_2;
            local_98[0] = ((puVar1[1] >> 0x1e) + 1) % 3;
            (**(code **)(**(int **)(*(int *)(unaff_ESI + 4) + 4) + 0x10))
                      (puVar1[1] & 0x3fffffff,aiStack_b4 + 0xb);
            iVar4 = piVar6[2];
            local_98[2] = *(undefined4 *)(iVar4 + local_98[2] * 4);
            local_98[3] = *(undefined4 *)(iVar4 + local_98[3] * 4);
            local_98[4] = *(int *)(iVar4 + local_98[4] * 4);
            aiStack_b4[3] = aiStack_b4[uStack_a0 + 9];
            uStack_a0 = ((puVar1[1] >> 0x1e) + 2) % 3;
            iVar4 = *param_2;
            (**(code **)(**(int **)(*(int *)(iVar4 + 4) + 4) + 0x10))
                      (puVar1[1] & 0x3fffffff,aiStack_b4 + -2);
            iVar4 = *(int *)(iVar4 + 8);
            local_a4 = *(int *)(iVar4 + local_a4 * 4);
            uStack_a0 = *(undefined4 *)(iVar4 + uStack_a0 * 4);
            iStack_9c = *(int *)(iVar4 + iStack_9c * 4);
            local_98[3] = aiStack_b4[local_98[4] + 4];
            iVar5 = 4;
          }
          else {
            iVar2 = (**(code **)(**(int **)(*(int *)(*param_2 + 4) + 4) + 8))();
            if (iVar4 < iVar2 + aiStack_b4[2]) {
              iVar5 = *param_2;
              (**(code **)(**(int **)(*(int *)(iVar5 + 4) + 4) + 0x10))
                        (iVar4 - *(int *)(param_2[1] + 4),aiStack_b4 + 7);
              local_98[0] = *(undefined4 *)(*(int *)(iVar5 + 8) + local_98[0] * 4);
              local_98[1] = *(undefined4 *)(*(int *)(iVar5 + 8) + local_98[1] * 4);
              local_98[2] = *(undefined4 *)(*(int *)(iVar5 + 8) + local_98[2] * 4);
              iVar5 = 3;
            }
            else {
              uStack_28 = 0x7f7fffee;
              fStack_60 = DAT_01b057d0;
              fStack_50 = -DAT_01b057d0;
              uStack_40 = 0;
              uStack_3c = 0;
              uStack_38 = 0;
              iStack_2c = 0;
              fStack_5c = DAT_01b057d4;
              fStack_4c = -DAT_01b057d4;
              fStack_58 = DAT_01b057d8;
              aiStack_b4[2] = *(int *)(param_2[1] + 4);
              fStack_54 = DAT_01b057dc;
              fStack_48 = -DAT_01b057d8;
              fStack_44 = -DAT_01b057dc;
              uStack_24 = 1;
              iVar2 = (**(code **)(**(int **)(*(int *)(*param_2 + 4) + 4) + 8))();
              FUN_00da0ae0((iVar4 - iVar2) - aiStack_b4[2],&fStack_60);
              iVar4 = 0;
              if (0 < iStack_2c + 2) {
                do {
                  if (param_2[0x102] == 0x100) break;
                  iVar2 = param_2[0x102];
                  iVar4 = iVar4 + 1;
                  param_2[0x102] = iVar2 + 1;
                  param_2[iVar2 + 2] = -1;
                } while (iVar4 < iStack_2c + 2);
              }
            }
          }
          iVar4 = 0;
          if (iVar5 != 0) {
            do {
              iVar2 = param_2[0x102];
              iVar3 = 0;
              if (0 < iVar2) {
                do {
                  if (param_2[iVar3 + 2] == aiStack_b4[iVar4 + 7]) {
                    if (iVar3 != -1) goto LAB_00da4361;
                    break;
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 < iVar2);
              }
              iVar3 = aiStack_b4[iVar4 + 7];
              param_2[0x102] = iVar2 + 1;
              param_2[iVar2 + 2] = iVar3;
              if (param_2[0x102] == 0x100) break;
LAB_00da4361:
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar5);
          }
        }
        iVar4 = *local_14;
        iVar5 = *(int *)(iVar4 + 0x24 + local_18);
        if (iVar5 == 0) {
          iVar2 = *(int *)(iVar4 + 0x20 + local_18);
          iVar5 = param_1;
          while ((iVar3 = iVar2, iVar3 != aiStack_b4[3] &&
                 (*(int *)(iVar4 + 0x28 + iVar3 * 0x30) == iVar5))) {
            iVar2 = *(int *)(iVar4 + 0x20 + iVar3 * 0x30);
            iVar5 = iVar3;
          }
          if (iVar3 == 0) {
            param_1 = iVar5;
          }
          else {
            param_1 = *(int *)(iVar4 + 0x28 + iVar3 * 0x30);
          }
          if ((iVar3 == aiStack_b4[3]) && (param_1 == iVar5)) {
            param_1 = 0;
          }
        }
        else {
          param_1 = iVar5;
        }
        if (param_1 == 0) {
          return;
        }
      } while( true );
    }
    if (param_2[0x102] != 0x100) {
      iVar4 = *(int *)(iVar4 + 0x28 + param_1 * 0x30);
      local_98[0] = 0;
      local_98[1] = 0;
      local_98[2] = 0;
      local_98[3] = 0;
      aiStack_b4[3] = ((int *)param_2[1])[1];
      iVar5 = 0;
      if (iVar4 < aiStack_b4[3]) {
        aiStack_b4[2] = *param_2;
        puVar1 = (uint *)(*(int *)param_2[1] + iVar4 * 0xc);
        aiStack_b4[3] = ((*puVar1 >> 0x1e) + 1) % 3;
        piVar6 = aiStack_b4 + 4;
        (**(code **)(**(int **)(*(int *)(aiStack_b4[2] + 4) + 4) + 0x10))(*puVar1 & 0x3fffffff);
        iVar4 = *(int *)(aiStack_b4[0] + 8);
        aiStack_b4[2] = *(int *)(iVar4 + aiStack_b4[2] * 4);
        aiStack_b4[3] = *(undefined4 *)(iVar4 + aiStack_b4[3] * 4);
        local_a4 = *(undefined4 *)(iVar4 + local_a4 * 4);
        uStack_a0 = aiStack_b4[aiStack_b4[1] + 2];
        aiStack_b4[0] = *param_2;
        aiStack_b4[1] = ((*puVar1 >> 0x1e) + 2) % 3;
        (**(code **)(**(int **)(*(int *)(aiStack_b4[0] + 4) + 4) + 0x10))
                  (*puVar1 & 0x3fffffff,aiStack_b4 + 2);
        iVar4 = *(int *)(unaff_ESI + 8);
        aiStack_b4[0] = *(int *)(iVar4 + aiStack_b4[0] * 4);
        aiStack_b4[1] = *(undefined4 *)(iVar4 + aiStack_b4[1] * 4);
        aiStack_b4[2] = *(undefined4 *)(iVar4 + aiStack_b4[2] * 4);
        local_a4 = aiStack_b4[unaff_EBX];
        (**(code **)(**(int **)(*(int *)(*param_2 + 4) + 4) + 0x10))
                  (puVar1[1] & 0x3fffffff,aiStack_b4);
        aiStack_b4[0] = *(int *)(piVar6[2] + aiStack_b4[0] * 4);
        aiStack_b4[3] = aiStack_b4[unaff_EDI + -2];
        iVar4 = *param_2;
        (**(code **)(**(int **)(*(int *)(iVar4 + 4) + 4) + 0x10))
                  (puVar1[1] & 0x3fffffff,aiStack_b4 + -2);
        iVar4 = *(int *)(iVar4 + 8);
        local_a4 = *(undefined4 *)(iVar4 + local_a4 * 4);
        uStack_a0 = *(undefined4 *)(iVar4 + uStack_a0 * 4);
        iStack_9c = *(undefined4 *)(iVar4 + iStack_9c * 4);
        local_98[3] = aiStack_b4[aiStack_b4[3] + 4];
        iVar5 = 4;
      }
      else {
        iVar2 = (**(code **)(**(int **)(*(int *)(*param_2 + 4) + 4) + 8))();
        if (iVar4 < iVar2 + aiStack_b4[3]) {
          iVar5 = *param_2;
          (**(code **)(**(int **)(*(int *)(iVar5 + 4) + 4) + 0x10))
                    (iVar4 - *(int *)(param_2[1] + 4),aiStack_b4 + 7);
          local_98[0] = *(undefined4 *)(*(int *)(iVar5 + 8) + local_98[0] * 4);
          local_98[1] = *(undefined4 *)(*(int *)(iVar5 + 8) + local_98[1] * 4);
          local_98[2] = *(undefined4 *)(*(int *)(iVar5 + 8) + local_98[2] * 4);
          iVar5 = 3;
        }
        else {
          uStack_28 = 0x7f7fffee;
          fStack_60 = DAT_01b057d0;
          fStack_50 = -DAT_01b057d0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          iStack_2c = 0;
          fStack_5c = DAT_01b057d4;
          fStack_4c = -DAT_01b057d4;
          fStack_58 = DAT_01b057d8;
          aiStack_b4[3] = *(int *)(param_2[1] + 4);
          fStack_54 = DAT_01b057dc;
          fStack_48 = -DAT_01b057d8;
          fStack_44 = -DAT_01b057dc;
          uStack_24 = 1;
          iVar2 = (**(code **)(**(int **)(*(int *)(*param_2 + 4) + 4) + 8))();
          FUN_00da0ae0((iVar4 - iVar2) - aiStack_b4[3],&fStack_60);
          iVar4 = 0;
          if (0 < iStack_2c + 2) {
            do {
              if (param_2[0x102] == 0x100) break;
              iVar2 = param_2[0x102];
              iVar4 = iVar4 + 1;
              param_2[0x102] = iVar2 + 1;
              param_2[iVar2 + 2] = -1;
            } while (iVar4 < iStack_2c + 2);
          }
        }
      }
      iVar4 = 0;
      if (iVar5 != 0) {
        do {
          iVar2 = param_2[0x102];
          iVar3 = 0;
          if (0 < iVar2) {
            do {
              if (param_2[iVar3 + 2] == aiStack_b4[iVar4 + 7]) {
                if (iVar3 != -1) goto LAB_00da4781;
                break;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < iVar2);
          }
          iVar3 = aiStack_b4[iVar4 + 7];
          param_2[0x102] = iVar2 + 1;
          param_2[iVar2 + 2] = iVar3;
          if (param_2[0x102] == 0x100) {
            return;
          }
LAB_00da4781:
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar5);
      }
    }
  }
  return;
}

