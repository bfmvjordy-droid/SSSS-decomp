// rea decompile_all
// name: FUN_00e71c30
// address: 0xe71c30
// body: available
// range: 0xe71c30-0xe71e5c inclusive
// range: 0xe71e60-0xe71ffd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e71c30(int *param_1,int param_2,int *param_3,int param_4,int *param_5,int param_6,
                int *param_7)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  
  *param_7 = 0;
  piVar11 = (int *)((int)param_1 + 0x18);
  piVar2 = param_5 + param_6 * 2;
  piVar9 = (int *)((int)param_3 + 0x18);
  param_3 = param_5;
  param_1 = piVar11;
  while( true ) {
    while( true ) {
      if ((uint)piVar9[-6] < (uint)piVar11[-6]) break;
      if (param_2 < 1) goto LAB_00e71fed;
      uVar3 = piVar11[-2];
      if ((uint)piVar9[-6] <= uVar3) {
        piVar7 = piVar9 + 3;
        do {
          iVar4 = *piVar11;
          iVar5 = piVar11[-1];
          iVar6 = piVar11[-5];
          uVar10 = (iVar5 - piVar7[-8] | iVar4 - piVar7[-7] | piVar7[-4] - iVar6 |
                   piVar7[-3] - piVar11[-4]) & 0x80000000;
          uVar13 = (iVar5 - piVar7[8] | iVar4 - piVar7[9] | piVar7[0xc] - iVar6 |
                   piVar7[0xd] - param_1[-4]) & 0x80000000;
          uVar12 = (iVar4 - piVar7[1] | piVar7[4] - iVar6 | piVar7[5] - piVar11[-4] |
                   iVar5 - *piVar7) & 0x80000000;
          uVar8 = (iVar5 - piVar7[0x10] | iVar4 - piVar7[0x11] | piVar7[0x14] - param_1[-5] |
                  piVar7[0x15] - param_1[-4]) & 0x80000000;
          if ((uVar12 & uVar8 & uVar13 & uVar10) == 0) {
            if (uVar10 == 0) {
              if (param_3 < piVar2) {
                *param_3 = param_1[-3];
                param_3[1] = piVar7[-6];
                param_3 = param_3 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((uVar12 == 0) && ((uint)piVar7[-1] <= uVar3)) {
              if (param_3 < piVar2) {
                *param_3 = param_1[-3];
                param_3[1] = piVar7[2];
                param_3 = param_3 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((uVar13 == 0) && ((uint)piVar7[7] <= uVar3)) {
              if (param_3 < piVar2) {
                *param_3 = param_1[-3];
                param_3[1] = piVar7[10];
                param_3 = param_3 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((uVar8 == 0) && ((uint)piVar7[0xf] <= uVar3)) {
              if (param_3 < piVar2) {
                iVar4 = piVar7[0x12];
                *param_3 = param_1[-3];
                param_3[1] = iVar4;
                param_3 = param_3 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
          }
          puVar1 = (uint *)(piVar7 + 0x17);
          piVar7 = piVar7 + 0x20;
          piVar11 = param_1;
        } while (*puVar1 <= uVar3);
      }
      piVar11 = piVar11 + 8;
      param_1 = piVar11;
      param_2 = param_2 + -1;
    }
    if (param_4 < 1) break;
    uVar3 = piVar9[-2];
    if ((uint)piVar11[-6] <= uVar3) {
      piVar11 = piVar11 + 3;
      do {
        iVar4 = *piVar9;
        iVar5 = piVar9[-1];
        iVar6 = piVar9[-5];
        uVar10 = (iVar5 - piVar11[-8] | iVar4 - piVar11[-7] | piVar11[-4] - iVar6 |
                 piVar11[-3] - piVar9[-4]) & 0x80000000;
        uVar12 = (iVar4 - piVar11[1] | piVar11[4] - iVar6 | piVar11[5] - piVar9[-4] |
                 iVar5 - *piVar11) & 0x80000000;
        uVar13 = (iVar5 - piVar11[8] | iVar4 - piVar11[9] | piVar11[0xc] - iVar6 |
                 piVar11[0xd] - piVar9[-4]) & 0x80000000;
        uVar8 = (iVar5 - piVar11[0x10] | iVar4 - piVar11[0x11] | piVar11[0x14] - piVar9[-5] |
                piVar11[0x15] - piVar9[-4]) & 0x80000000;
        if ((uVar10 & uVar8 & uVar13 & uVar12) == 0) {
          if (uVar10 == 0) {
            if (param_3 < piVar2) {
              *param_3 = piVar11[-6];
              param_3[1] = piVar9[-3];
              param_3 = param_3 + 2;
            }
            else {
              *param_7 = *param_7 + 1;
            }
          }
          if ((uVar12 == 0) && ((uint)piVar11[-1] <= uVar3)) {
            if (param_3 < piVar2) {
              *param_3 = piVar11[2];
              param_3[1] = piVar9[-3];
              param_3 = param_3 + 2;
            }
            else {
              *param_7 = *param_7 + 1;
            }
          }
          if ((uVar13 == 0) && ((uint)piVar11[7] <= uVar3)) {
            if (param_3 < piVar2) {
              *param_3 = piVar11[10];
              param_3[1] = piVar9[-3];
              param_3 = param_3 + 2;
            }
            else {
              *param_7 = *param_7 + 1;
            }
          }
          if ((uVar8 == 0) && ((uint)piVar11[0xf] <= uVar3)) {
            if (param_3 < piVar2) {
              *param_3 = piVar11[0x12];
              param_3[1] = piVar9[-3];
              param_3 = param_3 + 2;
            }
            else {
              *param_7 = *param_7 + 1;
            }
          }
        }
        puVar1 = (uint *)(piVar11 + 0x17);
        piVar11 = piVar11 + 0x20;
      } while (*puVar1 <= uVar3);
      piVar11 = param_1;
    }
    piVar9 = piVar9 + 8;
    param_4 = param_4 + -1;
  }
LAB_00e71fed:
  return (int)param_3 - (int)param_5 >> 3;
}

