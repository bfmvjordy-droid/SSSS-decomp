// rea decompile_all
// name: FUN_00da2dc0
// address: 0xda2dc0
// body: available
// range: 0xda2dc0-0xda316e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00da2dc0(int *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_ESI;
  int unaff_EDI;
  float *pfStack_84;
  int local_74 [2];
  float local_6c;
  int iStack_68;
  int iStack_64;
  float local_60;
  int local_5c;
  int local_58;
  int local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (in_ECX[0x102] != 0x100) {
    iVar4 = *(int *)(*param_1 + 0x28 + param_2 * 0x30);
    iVar6 = 0;
    local_60 = 0.0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_74[0] = ((int *)in_ECX[1])[1];
    if (iVar4 < local_74[0]) {
      local_74[0] = *in_ECX;
      puVar1 = (uint *)(*(int *)in_ECX[1] + iVar4 * 0xc);
      local_74[1] = ((*puVar1 >> 0x1e) + 1) % 3;
      pfStack_84 = (float *)(local_74 + 2);
      uVar5 = *puVar1 & 0x3fffffff;
      (**(code **)(**(int **)(*(int *)(local_74[0] + 4) + 4) + 0x10))();
      iVar4 = *(int *)(unaff_ESI + 8);
      local_74[0] = *(int *)(iVar4 + local_74[0] * 4);
      local_74[1] = *(undefined4 *)(iVar4 + local_74[1] * 4);
      local_6c = (float)*(undefined4 *)(iVar4 + (int)local_6c * 4);
      iStack_68 = local_74[unaff_EBX];
      (**(code **)(**(int **)(*(int *)(*in_ECX + 4) + 4) + 0x10))(*puVar1 & 0x3fffffff);
      local_74[0] = *(int *)((int)pfStack_84[2] + local_74[0] * 4);
      local_6c = (float)local_74[unaff_EDI + -2];
      pfStack_84 = (float *)*in_ECX;
      (**(code **)(**(int **)((int)pfStack_84[1] + 4) + 0x10))(puVar1[1] & 0x3fffffff,local_74 + -2)
      ;
      pfStack_84 = *(float **)((int)local_6c + (int)pfStack_84 * 4);
      local_74[1] = local_74[uVar5 - 4];
      iVar4 = *in_ECX;
      (**(code **)(**(int **)(*(int *)(iVar4 + 4) + 4) + 0x10))(puVar1[1] & 0x3fffffff,&pfStack_84);
      iVar4 = *(int *)(iVar4 + 8);
      local_6c = (float)*(undefined4 *)(iVar4 + (int)local_6c * 4);
      iStack_68 = *(undefined4 *)(iVar4 + iStack_68 * 4);
      iStack_64 = *(undefined4 *)(iVar4 + iStack_64 * 4);
      local_54 = local_74[local_74[1] + 2];
      iVar6 = 4;
    }
    else {
      pfStack_84 = (float *)0xda2e22;
      iVar2 = (**(code **)(**(int **)(*(int *)(*in_ECX + 4) + 4) + 8))();
      if (iVar4 < iVar2 + local_74[0]) {
        iVar6 = *in_ECX;
        pfStack_84 = (float *)(local_74 + 5);
        (**(code **)(**(int **)(*(int *)(iVar6 + 4) + 4) + 0x10))(iVar4 - *(int *)(in_ECX[1] + 4));
        local_60 = (float)*(undefined4 *)(*(int *)(iVar6 + 8) + (int)local_60 * 4);
        local_5c = *(undefined4 *)(*(int *)(iVar6 + 8) + local_5c * 4);
        local_58 = *(undefined4 *)(*(int *)(iVar6 + 8) + local_58 * 4);
        iVar6 = 3;
      }
      else {
        uStack_18 = 0x7f7fffee;
        fStack_50 = DAT_01b057d0;
        fStack_40 = -DAT_01b057d0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        iStack_1c = 0;
        fStack_4c = DAT_01b057d4;
        fStack_3c = -DAT_01b057d4;
        fStack_48 = DAT_01b057d8;
        local_74[0] = *(int *)(in_ECX[1] + 4);
        fStack_44 = DAT_01b057dc;
        fStack_38 = -DAT_01b057d8;
        fStack_34 = -DAT_01b057dc;
        uStack_14 = 1;
        pfStack_84 = (float *)0xda2eba;
        iVar2 = (**(code **)(**(int **)(*(int *)(*in_ECX + 4) + 4) + 8))();
        pfStack_84 = &fStack_50;
        FUN_00da0ae0((iVar4 - iVar2) - local_74[0]);
        iVar4 = 0;
        if (0 < iStack_1c + 2) {
          do {
            if (in_ECX[0x102] == 0x100) break;
            iVar2 = in_ECX[0x102];
            iVar4 = iVar4 + 1;
            in_ECX[0x102] = iVar2 + 1;
            in_ECX[iVar2 + 2] = -1;
          } while (iVar4 < iStack_1c + 2);
        }
      }
    }
    iVar4 = 0;
    if (iVar6 != 0) {
      do {
        iVar2 = in_ECX[0x102];
        iVar3 = 0;
        if (0 < iVar2) {
          do {
            if (in_ECX[iVar3 + 2] == local_74[iVar4 + 5]) {
              if (iVar3 != -1) goto LAB_00da3161;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar2);
        }
        iVar3 = local_74[iVar4 + 5];
        in_ECX[0x102] = iVar2 + 1;
        in_ECX[iVar2 + 2] = iVar3;
        if (in_ECX[0x102] == 0x100) {
          return;
        }
LAB_00da3161:
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar6);
    }
  }
  return;
}

