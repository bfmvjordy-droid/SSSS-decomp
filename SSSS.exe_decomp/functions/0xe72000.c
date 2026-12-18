// rea decompile_all
// name: FUN_00e72000
// address: 0xe72000
// body: available
// range: 0xe72000-0xe72212 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e72000(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *local_1c;
  uint *local_10;
  
  piVar1 = param_3 + (int)param_4 * 2;
  *param_5 = 0;
  param_2 = param_2 + -1;
  local_1c = param_3;
  if (0 < param_2) {
    param_4 = (int *)(param_1 + 0x18);
    do {
      uVar2 = param_4[-2];
      local_10 = (uint *)(param_4 + 2);
      if (*local_10 <= uVar2) {
        piVar6 = param_4 + 0xb;
        do {
          iVar3 = *param_4;
          iVar4 = param_4[-1];
          iVar5 = param_4[-5];
          uVar8 = (iVar4 - piVar6[-8] | iVar3 - piVar6[-7] | piVar6[-4] - iVar5 |
                  piVar6[-3] - param_4[-4]) & 0x80000000;
          uVar9 = (iVar3 - piVar6[1] | piVar6[4] - iVar5 | piVar6[5] - param_4[-4] | iVar4 - *piVar6
                  ) & 0x80000000;
          uVar10 = (iVar4 - piVar6[8] | iVar3 - piVar6[9] | piVar6[0xc] - iVar5 |
                   piVar6[0xd] - param_4[-4]) & 0x80000000;
          uVar7 = (iVar4 - piVar6[0x10] | iVar3 - piVar6[0x11] | piVar6[0x14] - param_4[-5] |
                  piVar6[0x15] - param_4[-4]) & 0x80000000;
          if ((uVar8 & uVar7 & uVar10 & uVar9) == 0) {
            if (uVar8 == 0) {
              if (local_1c < piVar1) {
                *local_1c = param_4[-3];
                local_1c[1] = piVar6[-6];
                local_1c = local_1c + 2;
              }
              else {
                *param_5 = *param_5 + 1;
              }
            }
            if ((uVar9 == 0) && ((uint)piVar6[-1] <= uVar2)) {
              if (local_1c < piVar1) {
                *local_1c = param_4[-3];
                local_1c[1] = piVar6[2];
                local_1c = local_1c + 2;
              }
              else {
                *param_5 = *param_5 + 1;
              }
            }
            if ((uVar10 == 0) && ((uint)piVar6[7] <= uVar2)) {
              if (local_1c < piVar1) {
                *local_1c = param_4[-3];
                local_1c[1] = piVar6[10];
                local_1c = local_1c + 2;
              }
              else {
                *param_5 = *param_5 + 1;
              }
            }
            if ((uVar7 == 0) && ((uint)piVar6[0xf] <= uVar2)) {
              if (local_1c < piVar1) {
                *local_1c = param_4[-3];
                local_1c[1] = piVar6[0x12];
                local_1c = local_1c + 2;
              }
              else {
                *param_5 = *param_5 + 1;
              }
            }
          }
          local_10 = local_10 + 0x20;
          piVar6 = piVar6 + 0x20;
        } while (*local_10 <= uVar2);
      }
      param_2 = param_2 + -1;
      param_4 = param_4 + 8;
    } while (0 < param_2);
  }
  return (int)local_1c - (int)param_3 >> 3;
}

