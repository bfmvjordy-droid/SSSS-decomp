// rea decompile_all
// name: FUN_00ba80c0
// address: 0xba80c0
// body: available
// range: 0xba80c0-0xba82cc inclusive
// range: 0xba82d0-0xba832f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba80c0(ushort *param_1,int param_2,uint *param_3,int param_4,int param_5,int *param_6)

{
  ushort *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  short *psVar9;
  uint *puVar10;
  uint *puVar11;
  ushort *puVar12;
  
  iVar5 = *(int *)(in_ECX + 0xd8);
  param_3 = (uint *)((int)param_3 + 0xc);
  puVar12 = (ushort *)((int)param_1 + 8);
  puVar10 = param_3;
  param_1 = puVar12;
  do {
    if ((ushort)puVar10[-1] < *puVar12) {
      uVar4 = *(ushort *)((int)puVar10 + -2);
      if (*puVar12 < uVar4) {
        puVar12 = puVar12 + 2;
        do {
          if (((*(int *)(puVar12 + -4) - puVar10[-3] | puVar10[-2] - *(int *)(puVar12 + -6)) &
              0x80008000) == 0) {
            if ((*puVar10 & 1) == 0) {
              if (param_6[1] == (param_6[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_6,8);
              }
              puVar3 = (undefined4 *)(*param_6 + param_6[1] * 8);
              param_6[1] = param_6[1] + 1;
              *puVar3 = *(undefined4 *)puVar12;
              puVar3[1] = *puVar10;
            }
            else if (param_5 != 1) {
              uVar6 = **(undefined4 **)puVar12;
              iVar7 = (*puVar10 & 0xfffffffe) + iVar5;
              if (param_5 == 0) {
                if (*(uint *)(iVar7 + 8) == (*(uint *)(iVar7 + 0xc) & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar7 + 4),2);
                }
                *(short *)(*(int *)(iVar7 + 4) + *(int *)(iVar7 + 8) * 2) = (short)uVar6;
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
              }
              else {
                iVar8 = 0;
                if (0 < *(int *)(iVar7 + 8)) {
                  psVar9 = *(short **)(iVar7 + 4);
                  do {
                    if (*psVar9 == (short)uVar6) goto LAB_00ba81c0;
                    iVar8 = iVar8 + 1;
                    psVar9 = psVar9 + 1;
                  } while (iVar8 < *(int *)(iVar7 + 8));
                }
                iVar8 = -1;
LAB_00ba81c0:
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + -1;
                if (*(int *)(iVar7 + 8) != iVar8) {
                  *(undefined2 *)(*(int *)(iVar7 + 4) + iVar8 * 2) =
                       *(undefined2 *)(*(int *)(iVar7 + 4) + *(int *)(iVar7 + 8) * 2);
                }
              }
              puVar10 = param_3;
            }
          }
          puVar1 = puVar12 + 6;
          puVar12 = puVar12 + 8;
        } while (*puVar1 < uVar4);
        puVar12 = param_1;
      }
      puVar11 = puVar10 + 4;
      iVar7 = param_4 + -1;
      param_3 = puVar11;
      param_4 = iVar7;
    }
    else {
      uVar4 = puVar12[1];
      puVar11 = puVar10;
      if ((ushort)puVar10[-1] < uVar4) {
        do {
          if (((puVar10[-2] - *(int *)(puVar12 + -4) | *(int *)(puVar12 + -2) - puVar10[-3]) &
              0x80008000) == 0) {
            if ((*puVar10 & 1) == 0) {
              if (param_6[1] == (param_6[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_6,8);
              }
              puVar3 = (undefined4 *)(*param_6 + param_6[1] * 8);
              param_6[1] = param_6[1] + 1;
              *puVar3 = *(undefined4 *)(puVar12 + 2);
              puVar3[1] = *puVar10;
            }
            else if (param_5 != 1) {
              uVar6 = **(undefined4 **)(puVar12 + 2);
              iVar7 = (*puVar10 & 0xfffffffe) + iVar5;
              if (param_5 == 0) {
                if (*(uint *)(iVar7 + 8) == (*(uint *)(iVar7 + 0xc) & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar7 + 4),2);
                }
                *(short *)(*(int *)(iVar7 + 4) + *(int *)(iVar7 + 8) * 2) = (short)uVar6;
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
              }
              else {
                iVar8 = 0;
                if (0 < *(int *)(iVar7 + 8)) {
                  psVar9 = *(short **)(iVar7 + 4);
                  do {
                    if (*psVar9 == (short)uVar6) goto LAB_00ba82e0;
                    iVar8 = iVar8 + 1;
                    psVar9 = psVar9 + 1;
                  } while (iVar8 < *(int *)(iVar7 + 8));
                }
                iVar8 = -1;
LAB_00ba82e0:
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + -1;
                if (*(int *)(iVar7 + 8) != iVar8) {
                  *(undefined2 *)(*(int *)(iVar7 + 4) + iVar8 * 2) =
                       *(undefined2 *)(*(int *)(iVar7 + 4) + *(int *)(iVar7 + 8) * 2);
                }
              }
              puVar11 = param_3;
            }
          }
          puVar2 = puVar10 + 3;
          puVar10 = puVar10 + 4;
          puVar12 = param_1;
        } while ((ushort)*puVar2 < uVar4);
      }
      puVar12 = puVar12 + 8;
      iVar7 = param_2 + -1;
      param_1 = puVar12;
      param_2 = iVar7;
    }
    puVar10 = puVar11;
    if (iVar7 < 1) {
      return;
    }
  } while( true );
}

