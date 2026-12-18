// rea decompile_all
// name: FUN_00dfa840
// address: 0xdfa840
// body: available
// range: 0xdfa840-0xdfab6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00dfa840(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float *pfVar12;
  int local_3114;
  float afStack_30e0 [5];
  float fStack_30cc;
  float fStack_30c8;
  float fStack_30c4;
  int *piStack_30c0;
  float fStack_30a4;
  undefined1 auStack_30a0 [4];
  undefined4 uStack_309c;
  undefined4 uStack_70;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_14;
  
  uStack_14 = 0xdfa850;
  iVar2 = *(int *)(*param_3 + 0x10);
  uVar3 = *(undefined4 *)(*param_3 + 0x14);
  if (*(char *)(iVar2 + 0x18) == '\x01') {
    iVar8 = *(char *)(iVar2 + 0x10) + iVar2;
  }
  else {
    iVar8 = 0;
  }
  if (iVar8 == *(int *)(param_2 + 0x10)) {
    fVar6 = DAT_01b055f0;
  }
  else {
    fVar6 = DAT_01b055d0;
  }
  iVar8 = param_5[1];
  local_3114 = 0;
  if (0 < iVar8) {
    do {
      puVar1 = (undefined2 *)(*param_5 + local_3114 * 2);
      iVar9 = (**(code **)(*param_4 + 0x2c))(*puVar1);
      if ((*(byte *)(iVar9 + 0xf) & 8) == 0) {
        pfVar10 = (float *)(**(code **)(*param_4 + 0x30))(*puVar1);
        fVar4 = pfVar10[6] * *(float *)(param_2 + 0x28) +
                pfVar10[5] * *(float *)(param_2 + 0x24) + pfVar10[4] * *(float *)(param_2 + 0x20);
        fVar11 = fVar6 * fVar4;
        if ((0.01 < fVar11) && (fVar11 < *(float *)(param_2 + 0x34))) {
          afStack_30e0[0] = *pfVar10;
          fVar4 = -fVar4;
          fStack_30a4 = pfVar10[3];
          afStack_30e0[1] = pfVar10[1];
          afStack_30e0[2] = pfVar10[2];
          afStack_30e0[4] = *(float *)(param_2 + 0x20) * fVar4 + pfVar10[4];
          afStack_30e0[3] = 1.1090287;
          fStack_30cc = *(float *)(param_2 + 0x24) * fVar4 + pfVar10[5];
          piStack_30c0 = param_4;
          fVar4 = *(float *)(param_2 + 0x28) * fVar4 + pfVar10[6];
          fVar11 = fVar4 * fVar4 + fStack_30cc * fStack_30cc + afStack_30e0[4] * afStack_30e0[4];
          if (0.0 < fVar11) {
            fVar5 = fVar11 * 0.5;
            fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
            fVar11 = fVar11 * 1.5 - fVar11 * fVar5 * fVar11 * fVar11;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar5 * fVar11 * fVar11;
            fStack_30c8 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar5;
          }
          else {
            fStack_30c8 = 0.0;
          }
          afStack_30e0[4] = fStack_30c8 * afStack_30e0[4];
          fStack_30cc = fStack_30cc * fStack_30c8;
          fStack_30c8 = fStack_30c8 * fVar4;
          fStack_30c4 = DAT_01b055e0;
          if (pfVar10[7] <= DAT_01b055e0) {
            fStack_30c4 = pfVar10[7];
          }
          uStack_70 = 0x7f7fffee;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_309c = *(undefined4 *)(*(int *)(param_2 + 0x10) + 200);
          sVar7 = (**(code **)(*param_4 + 0x10))
                            (iVar2,uVar3,*(undefined4 *)(param_1 + 0x70),auStack_30a0,0,afStack_30e0
                            );
          if (sVar7 != -1) {
            if (*(uint *)(param_2 + 0x68) == (*(uint *)(param_2 + 0x6c) & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2 + 100,0x30);
            }
            pfVar10 = (float *)(*(int *)(param_2 + 0x68) * 0x30 + *(int *)(param_2 + 100));
            if (pfVar10 != (float *)0x0) {
              pfVar12 = afStack_30e0;
              for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
                *pfVar10 = *pfVar12;
                pfVar12 = pfVar12 + 1;
                pfVar10 = pfVar10 + 1;
              }
            }
            *(int *)(param_2 + 0x68) = *(int *)(param_2 + 0x68) + 1;
            if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_5,2);
            }
            *(short *)(*param_5 + param_5[1] * 2) = sVar7;
            param_5[1] = param_5[1] + 1;
          }
        }
      }
      local_3114 = local_3114 + 1;
    } while (local_3114 < iVar8);
  }
  return;
}

