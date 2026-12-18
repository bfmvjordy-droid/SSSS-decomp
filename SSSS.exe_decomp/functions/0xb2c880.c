// rea decompile_all
// name: FUN_00b2c880
// address: 0xb2c880
// body: available
// range: 0xb2c880-0xb2ca70 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b2c880(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 local_61;
  int local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_20 [28];
  
  iVar4 = 0;
  if (0 < param_3[1]) {
    iVar6 = *param_1;
    piVar7 = (int *)*param_3;
    do {
      if (((*piVar7 == iVar6) && (piVar7[1] == param_1[1])) ||
         ((iVar6 = *param_1, piVar7[1] == iVar6 && (*piVar7 == param_1[1])))) {
        if (iVar4 != -1) {
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 8;
    } while (iVar4 < param_3[1]);
  }
  if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_3,0x20);
  }
  piVar7 = (int *)(param_3[1] * 0x20 + *param_3);
  if (piVar7 != (int *)0x0) {
    piVar5 = param_1;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar7 = piVar7 + 1;
    }
  }
  param_3[1] = param_3[1] + 1;
  local_5c = (undefined4 *)0x0;
  local_58 = 0;
  local_54 = -0x80000000;
  pcVar2 = (char *)FUN_00b2c660(&local_61,param_1 + 4,param_2,*param_1,param_1[1],param_1[2],
                                &local_5c);
  puVar1 = local_5c;
  if (*pcVar2 != '\0') {
    if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_4,0x10);
    }
    puVar3 = (undefined4 *)(param_4[1] * 0x10 + *param_4);
    local_60 = 0;
    *puVar3 = *puVar1;
    puVar3[1] = puVar1[1];
    puVar3[2] = puVar1[2];
    puVar3[3] = puVar1[3];
    param_4[1] = param_4[1] + 1;
    if (0 < local_58) {
      iVar4 = 0;
      do {
        local_50 = *(undefined4 *)((int)local_5c + iVar4 + 0x10);
        local_48 = (int)local_5c + iVar4;
        local_4c = *(undefined4 *)(local_48 + 0x18);
        FUN_00b2c1a0(param_2,*(undefined4 *)(local_48 + 0x10),*(undefined4 *)(local_48 + 0x18),
                     *(undefined4 *)(local_48 + 0x14),local_40);
        FUN_00b2c880(&local_50,param_2,param_3,param_4);
        local_30 = *(undefined4 *)(iVar4 + 0x14 + (int)local_5c);
        local_28 = iVar4 + (int)local_5c;
        local_2c = *(undefined4 *)(local_28 + 0x18);
        FUN_00b2c1a0(param_2,*(undefined4 *)(local_28 + 0x14),*(undefined4 *)(local_28 + 0x18),
                     *(undefined4 *)(local_28 + 0x10),local_20);
        FUN_00b2c880(&local_30,param_2,param_3,param_4);
        local_60 = local_60 + 1;
        iVar4 = iVar4 + 0x20;
      } while (local_60 < local_58);
    }
  }
  local_58 = 0;
  if (-1 < local_54) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_5c,local_54 << 5);
  }
  return;
}

