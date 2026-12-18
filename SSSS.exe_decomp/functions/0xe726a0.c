// rea decompile_all
// name: FUN_00e726a0
// address: 0xe726a0
// body: available
// range: 0xe726a0-0xe72888 inclusive
// range: 0xe72890-0xe728eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e726a0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *local_18;
  uint *local_10;
  
  param_2 = param_2 + -1;
  if (0 < param_2) {
    local_18 = (int *)(param_1 + 0x18);
    do {
      uVar2 = local_18[-2];
      local_10 = (uint *)(local_18 + 2);
      if (*local_10 <= uVar2) {
        piVar9 = local_18 + 0xb;
        do {
          iVar3 = *local_18;
          iVar4 = local_18[-1];
          iVar5 = local_18[-5];
          uVar10 = (iVar3 - piVar9[1] | piVar9[4] - iVar5 | piVar9[5] - local_18[-4] |
                   iVar4 - *piVar9) & 0x80000000;
          uVar7 = (iVar4 - piVar9[-8] | iVar3 - piVar9[-7] | piVar9[-4] - iVar5 |
                  piVar9[-3] - local_18[-4]) & 0x80000000;
          uVar8 = (iVar4 - piVar9[8] | iVar3 - piVar9[9] | piVar9[0xc] - iVar5 |
                  piVar9[0xd] - local_18[-4]) & 0x80000000;
          uVar6 = (iVar4 - piVar9[0x10] | iVar3 - piVar9[0x11] | piVar9[0x14] - local_18[-5] |
                  piVar9[0x15] - local_18[-4]) & 0x80000000;
          if ((uVar7 & uVar6 & uVar8 & uVar10) == 0) {
            if (uVar7 == 0) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_3,8);
              }
              piVar1 = (int *)(*param_3 + param_3[1] * 8);
              param_3[1] = param_3[1] + 1;
              *piVar1 = local_18[-3];
              piVar1[1] = piVar9[-6];
            }
            if ((uVar10 == 0) && ((uint)piVar9[-1] <= uVar2)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_3,8);
              }
              piVar1 = (int *)(*param_3 + param_3[1] * 8);
              param_3[1] = param_3[1] + 1;
              *piVar1 = local_18[-3];
              piVar1[1] = piVar9[2];
            }
            if ((uVar8 == 0) && ((uint)piVar9[7] <= uVar2)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_3,8);
              }
              piVar1 = (int *)(*param_3 + param_3[1] * 8);
              param_3[1] = param_3[1] + 1;
              *piVar1 = local_18[-3];
              piVar1[1] = piVar9[10];
            }
            if ((uVar6 == 0) && ((uint)piVar9[0xf] <= uVar2)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_3,8);
              }
              piVar1 = (int *)(*param_3 + param_3[1] * 8);
              param_3[1] = param_3[1] + 1;
              *piVar1 = local_18[-3];
              piVar1[1] = piVar9[0x12];
            }
          }
          local_10 = local_10 + 0x20;
          piVar9 = piVar9 + 0x20;
        } while (*local_10 <= uVar2);
      }
      param_2 = param_2 + -1;
      local_18 = local_18 + 8;
    } while (0 < param_2);
  }
  return;
}

