// rea decompile_all
// name: FUN_00e72220
// address: 0xe72220
// body: available
// range: 0xe72220-0xe72695 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e72220(int *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  
  piVar6 = (int *)((int)param_1 + 0x18);
  piVar10 = (int *)(param_3 + 0x18);
  param_1 = piVar6;
  do {
    while( true ) {
      if ((uint)piVar10[-6] < (uint)piVar6[-6]) break;
      if (param_2 < 1) {
        return;
      }
      uVar2 = piVar6[-2];
      if ((uint)piVar10[-6] <= uVar2) {
        piVar11 = piVar10 + 3;
        do {
          iVar3 = *piVar6;
          iVar4 = piVar6[-1];
          uVar7 = (iVar4 - piVar11[-8] | iVar3 - piVar11[-7] | piVar11[-4] - piVar6[-5] |
                  piVar11[-3] - piVar6[-4]) & 0x80000000;
          uVar8 = (iVar4 - piVar11[8] | iVar3 - piVar11[9] | piVar11[0xc] - param_1[-5] |
                  piVar11[0xd] - param_1[-4]) & 0x80000000;
          uVar9 = (iVar3 - piVar11[1] | piVar11[4] - piVar6[-5] | piVar11[5] - param_1[-4] |
                  iVar4 - *piVar11) & 0x80000000;
          uVar5 = (iVar4 - piVar11[0x10] | iVar3 - piVar11[0x11] | piVar11[0x14] - param_1[-5] |
                  piVar11[0x15] - param_1[-4]) & 0x80000000;
          if ((uVar7 & uVar5 & uVar8 & uVar9) == 0) {
            if (uVar7 == 0) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
              }
              piVar6 = (int *)(*param_5 + param_5[1] * 8);
              param_5[1] = param_5[1] + 1;
              *piVar6 = param_1[-3];
              piVar6[1] = piVar11[-6];
            }
            if ((uVar9 == 0) && ((uint)piVar11[-1] <= uVar2)) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
              }
              piVar6 = (int *)(*param_5 + param_5[1] * 8);
              param_5[1] = param_5[1] + 1;
              *piVar6 = param_1[-3];
              piVar6[1] = piVar11[2];
            }
            if ((uVar8 == 0) && ((uint)piVar11[7] <= uVar2)) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
              }
              piVar6 = (int *)(*param_5 + param_5[1] * 8);
              param_5[1] = param_5[1] + 1;
              *piVar6 = param_1[-3];
              piVar6[1] = piVar11[10];
            }
            if ((uVar5 == 0) && ((uint)piVar11[0xf] <= uVar2)) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
              }
              piVar6 = (int *)(*param_5 + param_5[1] * 8);
              param_5[1] = param_5[1] + 1;
              *piVar6 = param_1[-3];
              piVar6[1] = piVar11[0x12];
            }
          }
          puVar1 = (uint *)(piVar11 + 0x17);
          piVar6 = param_1;
          piVar11 = piVar11 + 0x20;
        } while (*puVar1 <= uVar2);
      }
      piVar6 = piVar6 + 8;
      param_1 = piVar6;
      param_2 = param_2 + -1;
    }
    if (param_4 < 1) {
      return;
    }
    uVar2 = piVar10[-2];
    if ((uint)piVar6[-6] <= uVar2) {
      piVar6 = piVar6 + 3;
      do {
        iVar3 = piVar10[-1];
        iVar4 = *piVar10;
        uVar7 = (iVar3 - piVar6[-8] | iVar4 - piVar6[-7] | piVar6[-4] - piVar10[-5] |
                piVar6[-3] - piVar10[-4]) & 0x80000000;
        uVar8 = (iVar3 - piVar6[8] | iVar4 - piVar6[9] | piVar6[0xc] - piVar10[-5] |
                piVar6[0xd] - piVar10[-4]) & 0x80000000;
        uVar9 = (iVar4 - piVar6[1] | piVar6[4] - piVar10[-5] | piVar6[5] - piVar10[-4] |
                iVar3 - *piVar6) & 0x80000000;
        uVar5 = (iVar3 - piVar6[0x10] | iVar4 - piVar6[0x11] | piVar6[0x14] - piVar10[-5] |
                piVar6[0x15] - piVar10[-4]) & 0x80000000;
        if ((uVar7 & uVar5 & uVar8 & uVar9) == 0) {
          if (uVar7 == 0) {
            if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
            }
            piVar11 = (int *)(*param_5 + param_5[1] * 8);
            param_5[1] = param_5[1] + 1;
            *piVar11 = piVar6[-6];
            piVar11[1] = piVar10[-3];
          }
          if ((uVar9 == 0) && ((uint)piVar6[-1] <= uVar2)) {
            if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
            }
            piVar11 = (int *)(*param_5 + param_5[1] * 8);
            param_5[1] = param_5[1] + 1;
            *piVar11 = piVar6[2];
            piVar11[1] = piVar10[-3];
          }
          if ((uVar8 == 0) && ((uint)piVar6[7] <= uVar2)) {
            if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
            }
            piVar11 = (int *)(*param_5 + param_5[1] * 8);
            param_5[1] = param_5[1] + 1;
            *piVar11 = piVar6[10];
            piVar11[1] = piVar10[-3];
          }
          if ((uVar5 == 0) && ((uint)piVar6[0xf] <= uVar2)) {
            if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
            }
            piVar11 = (int *)(*param_5 + param_5[1] * 8);
            param_5[1] = param_5[1] + 1;
            *piVar11 = piVar6[0x12];
            piVar11[1] = piVar10[-3];
          }
        }
        puVar1 = (uint *)(piVar6 + 0x17);
        piVar6 = piVar6 + 0x20;
      } while (*puVar1 <= uVar2);
      piVar6 = param_1;
    }
    piVar10 = piVar10 + 8;
    param_4 = param_4 + -1;
  } while( true );
}

