// rea decompile_all
// name: FUN_00da4b30
// address: 0xda4b30
// body: available
// range: 0xda4b30-0xda538b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00da4b30(int *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  uint unaff_EBX;
  int iVar8;
  int unaff_EDI;
  int aiStack_4c4 [4];
  int local_4b4;
  int iStack_4b0;
  int iStack_4ac;
  int local_4a8 [6];
  int *local_490;
  int local_48c [4];
  int aiStack_47c [7];
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined1 uStack_438;
  int iStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  int local_420;
  int *local_41c;
  int aiStack_418 [256];
  int local_18;
  
  if (-1 < in_ECX[3]) {
    return in_ECX[3];
  }
  local_4a8[4] = *in_ECX;
  iVar8 = 0;
  local_420 = param_2;
  local_41c = param_3;
  local_18 = 0;
  if (local_4a8[4] != 0) {
    iVar6 = *param_1;
    iVar7 = local_4a8[4] * 0x30 + iVar6;
    local_4a8[5] = *(int *)(iVar7 + 0x24);
    local_490 = in_ECX;
    if (local_4a8[5] == 0) {
      iVar6 = *(int *)(iVar7 + 0x28);
      local_4a8[0] = 0;
      local_4a8[1] = 0;
      local_4a8[2] = 0;
      local_4a8[3] = 0;
      local_4a8[4] = 0;
      aiStack_4c4[3] = param_3[1];
      if (iVar6 < aiStack_4c4[3]) {
        puVar1 = (uint *)(*param_3 + iVar6 * 0xc);
        aiStack_4c4[3] = ((*puVar1 >> 0x1e) + 1) % 3;
        (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 0x10))
                  (*puVar1 & 0x3fffffff,aiStack_4c4 + 4);
        iVar8 = *(int *)(param_2 + 8);
        aiStack_4c4[2] = *(int *)(iVar8 + aiStack_4c4[2] * 4);
        aiStack_4c4[3] = *(undefined4 *)(iVar8 + aiStack_4c4[3] * 4);
        local_4b4 = *(undefined4 *)(iVar8 + local_4b4 * 4);
        iStack_4b0 = aiStack_4c4[aiStack_4c4[1] + 2];
        aiStack_4c4[1] = ((*puVar1 >> 0x1e) + 2) % 3;
        (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 0x10))
                  (*puVar1 & 0x3fffffff,aiStack_4c4 + 2);
        iVar8 = *(int *)(param_2 + 8);
        aiStack_4c4[0] = *(int *)(iVar8 + aiStack_4c4[0] * 4);
        aiStack_4c4[1] = *(undefined4 *)(iVar8 + aiStack_4c4[1] * 4);
        aiStack_4c4[2] = *(undefined4 *)(iVar8 + aiStack_4c4[2] * 4);
        local_4b4 = aiStack_4c4[unaff_EBX];
        (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 0x10))
                  (puVar1[1] & 0x3fffffff,aiStack_4c4);
        aiStack_4c4[0] = *(int *)(*(int *)(param_2 + 8) + aiStack_4c4[0] * 4);
        aiStack_4c4[3] = aiStack_4c4[unaff_EDI + -2];
        uVar3 = puVar1[1];
        (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 0x10))
                  (uVar3 & 0x3fffffff,aiStack_4c4 + -2);
        iVar8 = *(int *)(param_2 + 8);
        local_4b4 = *(undefined4 *)(iVar8 + local_4b4 * 4);
        iStack_4b0 = *(undefined4 *)(iVar8 + iStack_4b0 * 4);
        iStack_4ac = *(undefined4 *)(iVar8 + iStack_4ac * 4);
        local_4a8[3] = aiStack_4c4[((uVar3 >> 0x1e) + 2) % 3 + 4];
        local_4a8[4] = 4;
      }
      else {
        iVar7 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 8))();
        if (iVar6 < iVar7 + aiStack_4c4[3]) {
          (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 0x10))
                    (iVar6 - param_3[1],aiStack_4c4 + 7);
          local_4a8[0] = *(undefined4 *)(*(int *)(param_2 + 8) + local_4a8[0] * 4);
          local_4a8[1] = *(undefined4 *)(*(int *)(param_2 + 8) + local_4a8[1] * 4);
          local_4a8[2] = *(undefined4 *)(*(int *)(param_2 + 8) + local_4a8[2] * 4);
          local_4a8[4] = 3;
          local_18 = iVar8;
        }
        else {
          uStack_428 = 0x7f7fffee;
          fStack_460 = DAT_01b057d0;
          fStack_450 = -DAT_01b057d0;
          uStack_440 = 0;
          uStack_43c = 0;
          uStack_438 = 0;
          iStack_42c = 0;
          fStack_45c = DAT_01b057d4;
          fStack_44c = -DAT_01b057d4;
          fStack_458 = DAT_01b057d8;
          aiStack_4c4[3] = param_3[1];
          fStack_448 = -DAT_01b057d8;
          fStack_454 = DAT_01b057dc;
          fStack_444 = -DAT_01b057dc;
          uStack_424 = 1;
          iVar7 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 8))();
          FUN_00da0ae0((iVar6 - iVar7) - aiStack_4c4[3],&fStack_460);
          iVar6 = 0;
          local_18 = iVar8;
          if (0 < iStack_42c + 2) {
            do {
              if (local_18 == 0x100) break;
              piVar2 = aiStack_418 + local_18;
              local_18 = local_18 + 1;
              iVar6 = iVar6 + 1;
              *piVar2 = -1;
            } while (iVar6 < iStack_42c + 2);
          }
        }
      }
      iVar6 = 0;
      iVar8 = local_18;
      if (0 < local_4a8[4]) {
        do {
          iVar7 = 0;
          if (0 < iVar8) {
            do {
              if (aiStack_418[iVar7] == aiStack_4c4[iVar6 + 7]) {
                if (iVar7 != -1) goto LAB_00da5369;
                break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar8);
          }
          local_18 = iVar8 + 1;
          aiStack_418[iVar8] = aiStack_4c4[iVar6 + 7];
          iVar8 = local_18;
          if (local_18 == 0x100) break;
LAB_00da5369:
          iVar6 = iVar6 + 1;
        } while (iVar6 < local_4a8[4]);
      }
    }
    else if (local_4a8[5] != 0) {
      do {
        local_48c[1] = local_4a8[5] * 0x30;
        if ((*(int *)(iVar6 + 0x24 + local_48c[1]) == 0) && (iVar8 != 0x100)) {
          iVar6 = *(int *)(iVar6 + 0x28 + local_48c[1]);
          local_4a8[0] = 0;
          local_4a8[1] = 0;
          local_4a8[2] = 0;
          local_4a8[3] = 0;
          aiStack_4c4[3] = local_41c[1];
          local_48c[0] = 0;
          if (iVar6 < aiStack_4c4[3]) {
            puVar1 = (uint *)(*local_41c + iVar6 * 0xc);
            aiStack_4c4[3] = ((*puVar1 >> 0x1e) + 1) % 3;
            (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 0x10))
                      (*puVar1 & 0x3fffffff,local_48c + 2);
            iVar8 = *(int *)(param_2 + 8);
            local_48c[0] = *(int *)(iVar8 + local_48c[0] * 4);
            local_48c[1] = *(int *)(iVar8 + local_48c[1] * 4);
            local_48c[2] = *(int *)(iVar8 + local_48c[2] * 4);
            iStack_4b0 = local_48c[aiStack_4c4[1]];
            aiStack_4c4[1] = ((*puVar1 >> 0x1e) + 2) % 3;
            (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 0x10))
                      (*puVar1 & 0x3fffffff,aiStack_47c + 2);
            iVar8 = *(int *)(param_2 + 8);
            aiStack_47c[0] = *(int *)(iVar8 + aiStack_47c[0] * 4);
            aiStack_47c[1] = *(int *)(iVar8 + aiStack_47c[1] * 4);
            aiStack_47c[2] = *(int *)(iVar8 + aiStack_47c[2] * 4);
            local_4b4 = aiStack_47c[unaff_EBX];
            unaff_EBX = ((puVar1[1] >> 0x1e) + 1) % 3;
            (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 0x10))
                      (puVar1[1] & 0x3fffffff,local_48c + 1);
            iVar8 = *(int *)(param_2 + 8);
            local_490 = *(int **)(iVar8 + (int)local_490 * 4);
            local_48c[0] = *(int *)(iVar8 + local_48c[0] * 4);
            local_48c[1] = *(int *)(iVar8 + local_48c[1] * 4);
            aiStack_4c4[3] = aiStack_4c4[unaff_EDI + 0xd];
            uVar3 = puVar1[1];
            (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 0x10))
                      (uVar3 & 0x3fffffff,aiStack_4c4 + -2);
            iVar8 = *(int *)(param_2 + 8);
            local_4b4 = *(int *)(iVar8 + local_4b4 * 4);
            iStack_4b0 = *(undefined4 *)(iVar8 + iStack_4b0 * 4);
            iStack_4ac = *(int *)(iVar8 + iStack_4ac * 4);
            local_4a8[3] = aiStack_4c4[((uVar3 >> 0x1e) + 2) % 3 + 4];
            local_48c[0] = 4;
            iVar8 = local_18;
          }
          else {
            iVar7 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 8))();
            if (iVar6 < iVar7 + aiStack_4c4[3]) {
              (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 0x10))
                        (iVar6 - local_41c[1],aiStack_4c4 + 7);
              local_4a8[0] = *(undefined4 *)(*(int *)(param_2 + 8) + local_4a8[0] * 4);
              local_4a8[1] = *(undefined4 *)(*(int *)(param_2 + 8) + local_4a8[1] * 4);
              local_4a8[2] = *(undefined4 *)(*(int *)(param_2 + 8) + local_4a8[2] * 4);
              local_48c[0] = 3;
            }
            else {
              uStack_428 = 0x7f7fffee;
              uStack_440 = 0;
              uStack_43c = 0;
              uStack_438 = 0;
              iStack_42c = 0;
              fStack_460 = DAT_01b057d0;
              fStack_450 = -DAT_01b057d0;
              fStack_45c = DAT_01b057d4;
              fStack_44c = -DAT_01b057d4;
              fStack_458 = DAT_01b057d8;
              aiStack_4c4[3] = local_41c[1];
              fStack_454 = DAT_01b057dc;
              fStack_448 = -DAT_01b057d8;
              fStack_444 = -DAT_01b057dc;
              uStack_424 = 1;
              iVar7 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 4) + 8))();
              FUN_00da0ae0((iVar6 - iVar7) - aiStack_4c4[3],&fStack_460);
              iVar6 = 0;
              if (0 < iStack_42c + 2) {
                do {
                  if (iVar8 == 0x100) break;
                  local_18 = iVar8 + 1;
                  iVar6 = iVar6 + 1;
                  aiStack_418[iVar8] = -1;
                  iVar8 = local_18;
                } while (iVar6 < iStack_42c + 2);
                param_2 = local_420;
              }
            }
          }
          iVar6 = 0;
          if (0 < local_48c[0]) {
            do {
              iVar7 = 0;
              if (0 < iVar8) {
                do {
                  if (aiStack_418[iVar7] == aiStack_4c4[iVar6 + 7]) {
                    if (iVar7 != -1) goto LAB_00da4f5a;
                    break;
                  }
                  iVar7 = iVar7 + 1;
                } while (iVar7 < iVar8);
              }
              local_18 = iVar8 + 1;
              aiStack_418[iVar8] = aiStack_4c4[iVar6 + 7];
              iVar8 = local_18;
              if (local_18 == 0x100) break;
LAB_00da4f5a:
              iVar6 = iVar6 + 1;
            } while (iVar6 < local_48c[0]);
            param_2 = local_420;
          }
        }
        iVar6 = *param_1;
        iVar7 = *(int *)(iVar6 + 0x24 + local_48c[1]);
        if (iVar7 == 0) {
          iVar5 = *(int *)(iVar6 + 0x20 + local_48c[1]);
          iVar7 = local_4a8[5];
          while ((iVar4 = iVar5, iVar4 != local_4a8[4] &&
                 (*(int *)(iVar6 + 0x28 + iVar4 * 0x30) == iVar7))) {
            iVar5 = *(int *)(iVar6 + 0x20 + iVar4 * 0x30);
            iVar7 = iVar4;
          }
          if (iVar4 == 0) {
            local_4a8[5] = iVar7;
          }
          else {
            local_4a8[5] = *(int *)(iVar6 + 0x28 + iVar4 * 0x30);
          }
          if ((iVar4 == local_4a8[4]) && (local_4a8[5] == iVar7)) {
            local_4a8[5] = 0;
          }
        }
        else {
          local_4a8[5] = iVar7;
        }
        if (local_4a8[5] == 0) {
          local_490[3] = iVar8;
          return iVar8;
        }
      } while( true );
    }
    in_ECX = local_490;
  }
  in_ECX[3] = iVar8;
  return iVar8;
}

