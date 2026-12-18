// rea decompile_all
// name: FUN_00b37980
// address: 0xb37980
// body: available
// range: 0xb37980-0xb37e02 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b37980(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int *piStack_5c;
  int *local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [10];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar10 = *(uint *)(param_1 + 0x18);
  aiStack_48[6] = 0;
  aiStack_48[8] = 0x80000000;
  aiStack_48[7] = 0;
  aiStack_48[9] = 0;
  if (0 < (int)uVar10) {
    FUN_009afb80(&local_58,&PTR_vftable_01b05524,aiStack_48 + 6,((int)uVar10 < 0) - 1 & uVar10,0xc);
  }
  iVar6 = (aiStack_48[7] - uVar10) + -1;
  if (-1 < iVar6) {
    puVar9 = (uint *)(aiStack_48[6] + uVar10 * 0xc + 8 + iVar6 * 0xc);
    do {
      puVar9[-1] = 0;
      if (-1 < (int)*puVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar9[-2],(*puVar9 & 0x3fffffff) * 0xc);
      }
      puVar9[-2] = 0;
      *puVar9 = 0x80000000;
      puVar9 = puVar9 + -3;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  iVar6 = uVar10 - aiStack_48[7];
  puVar2 = (undefined4 *)(aiStack_48[6] + aiStack_48[7] * 0xc);
  if (0 < iVar6) {
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0x80000000;
      }
      puVar2 = puVar2 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  aiStack_48[7] = uVar10;
  if (0 < (int)uVar10) {
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar6 + 4 + aiStack_48[6]) = 0;
      iVar6 = iVar6 + 0xc;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  iStack_68 = *(int *)(param_1 + 0x18);
  if (0 < iStack_68) {
    iStack_6c = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x18);
      piVar8 = (int *)(param_1 + 0x14);
      iVar6 = iVar5 + 3;
      uVar10 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
      if ((int)uVar10 < iVar6) {
        iVar1 = uVar10 * 2;
        if (iVar6 < iVar1) {
          iVar6 = iVar1;
        }
        FUN_009afb80(&uStack_64,&PTR_vftable_01b05524,piVar8,iVar6,0x10);
      }
      else {
        uStack_64 = 0;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 3;
      piVar7 = (int *)(iVar5 * 0x10 + *piVar8);
      piVar8 = (int *)(*piVar8 + iStack_6c);
      iStack_74 = 8;
      aiStack_48[1] = piVar8[1];
      aiStack_48[0] = *piVar8;
      aiStack_48[2] = piVar8[2];
      aiStack_48[3] = -1;
      aiStack_48[4] = -1;
      aiStack_48[5] = -1;
      iStack_70 = 0;
      local_58 = piVar8;
      do {
        iVar6 = *(int *)((int)aiStack_48 + iStack_70);
        iStack_50 = *(int *)((int)aiStack_48 + iStack_74);
        iStack_54 = iStack_50;
        if (iStack_50 < iVar6) {
LAB_00b37b39:
          iStack_50 = iVar6;
        }
        else {
          iStack_54 = iVar6;
          if (iStack_50 <= iVar6) goto LAB_00b37b39;
        }
        iStack_4c = -1;
        uVar11 = (iStack_54 * 0x6753d ^ iStack_50 * 0x1b96a1) & 0x7fffffff;
        uVar10 = uVar11 % (uint)aiStack_48[7];
        iStack_60 = *(int *)(aiStack_48[6] + 4 + uVar10 * 0xc);
        iVar6 = 0;
        if (iStack_60 < 1) {
LAB_00b37ba7:
          piVar3 = (int *)0x0;
        }
        else {
          piStack_5c = *(int **)(aiStack_48[6] + uVar10 * 0xc);
          piVar3 = piStack_5c;
          do {
            if ((iStack_54 == *piVar3) && (iStack_50 == piVar3[1])) {
              if (iVar6 == -1) goto LAB_00b37ba7;
              piVar3 = piStack_5c + iVar6 * 3;
              goto LAB_00b37bb5;
            }
            iVar6 = iVar6 + 1;
            piVar3 = piVar3 + 3;
          } while (iVar6 < iStack_60);
          piVar3 = (int *)0x0;
        }
LAB_00b37bb5:
        if (piVar3 == (int *)0x0) {
          iVar6 = *(int *)(param_1 + 8);
          iVar5 = iStack_50 * 0x10 + iVar6;
          pfVar4 = (float *)(iStack_54 * 0x10 + iVar6);
          fStack_20 = _DAT_01b056e0 *
                      (*(float *)(iStack_50 * 0x10 + iVar6) - *(float *)(iStack_54 * 0x10 + iVar6))
                      + *pfVar4;
          fStack_1c = (*(float *)(iVar5 + 4) - pfVar4[1]) * _DAT_01b056e0 + pfVar4[1];
          fStack_18 = (*(float *)(iVar5 + 8) - pfVar4[2]) * _DAT_01b056e0 + pfVar4[2];
          iStack_4c = *(int *)(param_1 + 0xc);
          fStack_14 = (*(float *)(iVar5 + 0xc) - pfVar4[3]) * _DAT_01b056e0 + pfVar4[3];
          if (*(uint *)(param_1 + 0xc) == (*(uint *)(param_1 + 0x10) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_1 + 8),0x10);
          }
          pfVar4 = (float *)(*(int *)(param_1 + 0xc) * 0x10 + *(int *)(param_1 + 8));
          *pfVar4 = fStack_20;
          pfVar4[1] = fStack_1c;
          pfVar4[2] = fStack_18;
          pfVar4[3] = fStack_14;
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          aiStack_48[9] = aiStack_48[9] + 1;
          uVar11 = uVar11 % (uint)aiStack_48[7];
          piVar8 = (int *)(aiStack_48[6] + uVar11 * 0xc);
          if (piVar8[1] == (*(uint *)(aiStack_48[6] + 8 + uVar11 * 0xc) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar8,0xc);
          }
          puVar2 = (undefined4 *)(*piVar8 + piVar8[1] * 0xc);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0xffffffff;
            puVar2[1] = 0xffffffff;
            puVar2[2] = 0xffffffff;
          }
          iVar6 = piVar8[1];
          piVar8[1] = iVar6 + 1;
          piVar3 = (int *)(*piVar8 + iVar6 * 0xc);
          *piVar3 = iStack_54;
          piVar3[1] = iStack_50;
          piVar3[2] = iStack_4c;
          piVar3 = (int *)(*piVar8 + -0xc + piVar8[1] * 0xc);
          piVar8 = local_58;
        }
        *(int *)((int)aiStack_48 + iStack_74 + 0xc) = piVar3[2];
        iStack_74 = iStack_70;
        iStack_70 = iStack_70 + 4;
      } while (iStack_70 < 0xc);
      iVar6 = piVar8[3];
      iStack_6c = iStack_6c + 0x10;
      iStack_68 = iStack_68 + -1;
      *piVar7 = aiStack_48[0];
      piVar7[3] = iVar6;
      piVar7[1] = aiStack_48[3];
      piVar7[2] = aiStack_48[5];
      iVar6 = piVar8[3];
      piVar7[4] = aiStack_48[1];
      piVar7[7] = iVar6;
      piVar7[5] = aiStack_48[4];
      piVar7[6] = aiStack_48[3];
      local_58 = (int *)piVar8[3];
      piVar7[8] = aiStack_48[2];
      piVar7[9] = aiStack_48[5];
      piVar7[10] = aiStack_48[4];
      piVar7[0xb] = (int)local_58;
      *piVar8 = aiStack_48[3];
      piVar8[1] = aiStack_48[4];
      piVar8[2] = aiStack_48[5];
    } while (iStack_68 != 0);
  }
  iVar6 = aiStack_48[7] - 1;
  if (-1 < iVar6) {
    puVar9 = (uint *)(aiStack_48[6] + 8 + iVar6 * 0xc);
    do {
      puVar9[-1] = 0;
      if (-1 < (int)*puVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar9[-2],(*puVar9 & 0x3fffffff) * 0xc);
      }
      puVar9[-2] = 0;
      *puVar9 = 0x80000000;
      iVar6 = iVar6 + -1;
      puVar9 = puVar9 + -3;
    } while (-1 < iVar6);
  }
  aiStack_48[7] = 0;
  if (-1 < aiStack_48[8]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(aiStack_48[6],(aiStack_48[8] & 0x3fffffffU) * 0xc);
  }
  return;
}

