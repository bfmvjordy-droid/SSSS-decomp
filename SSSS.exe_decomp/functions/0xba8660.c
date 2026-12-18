// rea decompile_all
// name: FUN_00ba8660
// address: 0xba8660
// body: available
// range: 0xba8660-0xba8961 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba8660(undefined4 param_1,uint *param_2,int *param_3,int param_4,int *param_5,
                 int *param_6,int *param_7)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  int *local_8;
  
  piVar4 = param_6;
  puVar2 = param_2 + (*(int *)(in_ECX + 0xa4) >> 5) + 1;
  if (param_2 < puVar2) {
    local_8 = (int *)(*(int *)(in_ECX + 0xa0) + 0x24);
    do {
      param_6 = (int *)*param_2;
      if (param_6 != (int *)0x0) {
        piVar5 = local_8;
        do {
          if (((uint)param_6 & 0xf) != 0) {
            if (((((uint)param_6 & 1) != 0) &&
                (((piVar5[-8] - *param_3 | param_3[1] - piVar5[-9]) & 0x80008000U) == 0)) &&
               ((~*(byte *)(piVar5 + -6) & 1) != 0)) {
              if (param_4 == 0) {
                iVar3 = piVar5[-6];
                if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
                }
                puVar1 = (undefined4 *)(*param_5 + param_5[1] * 8);
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = param_1;
                  puVar1[1] = iVar3;
                }
                param_5[1] = param_5[1] + 1;
              }
              else if (param_4 == 1) {
                *(int **)(*piVar4 + piVar4[1] * 4) = piVar5 + -9;
                piVar4[1] = piVar4[1] + 1;
              }
              else {
                (**(code **)(*param_7 + 4))(piVar5[-6],0);
              }
            }
            if (((((uint)param_6 & 2) != 0) &&
                (((piVar5[-4] - *param_3 | param_3[1] - piVar5[-5]) & 0x80008000U) == 0)) &&
               ((~*(byte *)(piVar5 + -2) & 1) != 0)) {
              if (param_4 == 0) {
                iVar3 = piVar5[-2];
                if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
                }
                puVar1 = (undefined4 *)(*param_5 + param_5[1] * 8);
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = param_1;
                  puVar1[1] = iVar3;
                }
                param_5[1] = param_5[1] + 1;
              }
              else if (param_4 == 1) {
                *(int **)(*piVar4 + piVar4[1] * 4) = piVar5 + -5;
                piVar4[1] = piVar4[1] + 1;
              }
              else {
                (**(code **)(*param_7 + 4))(piVar5[-2],0);
              }
            }
            if (((((uint)param_6 & 4) != 0) &&
                (((param_3[1] - piVar5[-1] | *piVar5 - *param_3) & 0x80008000U) == 0)) &&
               ((~*(byte *)(piVar5 + 2) & 1) != 0)) {
              if (param_4 == 0) {
                iVar3 = piVar5[2];
                if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
                }
                puVar1 = (undefined4 *)(*param_5 + param_5[1] * 8);
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = param_1;
                  puVar1[1] = iVar3;
                }
                param_5[1] = param_5[1] + 1;
              }
              else if (param_4 == 1) {
                *(int **)(*piVar4 + piVar4[1] * 4) = piVar5 + -1;
                piVar4[1] = piVar4[1] + 1;
              }
              else {
                (**(code **)(*param_7 + 4))(piVar5[2],0);
              }
            }
            if (((((uint)param_6 & 8) != 0) &&
                (((piVar5[4] - *param_3 | param_3[1] - piVar5[3]) & 0x80008000U) == 0)) &&
               ((~*(byte *)(piVar5 + 6) & 1) != 0)) {
              if (param_4 == 0) {
                iVar3 = piVar5[6];
                if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
                }
                puVar1 = (undefined4 *)(*param_5 + param_5[1] * 8);
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = param_1;
                  puVar1[1] = iVar3;
                }
                param_5[1] = param_5[1] + 1;
              }
              else if (param_4 == 1) {
                *(int **)(*piVar4 + piVar4[1] * 4) = piVar5 + 3;
                piVar4[1] = piVar4[1] + 1;
              }
              else {
                (**(code **)(*param_7 + 4))(piVar5[6],0);
              }
            }
          }
          param_6 = (int *)((uint)param_6 >> 4);
          piVar5 = piVar5 + 0x10;
        } while (param_6 != (int *)0x0);
      }
      param_2 = param_2 + 1;
      local_8 = local_8 + 0x80;
    } while (param_2 < puVar2);
  }
  return;
}

