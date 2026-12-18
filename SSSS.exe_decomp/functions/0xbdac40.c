// rea decompile_all
// name: FUN_00bdac40
// address: 0xbdac40
// body: available
// range: 0xbdac40-0xbdafb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bdac40(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  char local_55;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  float local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_2c = (float)param_1[1];
  local_30 = *param_1;
  local_28 = param_1[2];
  local_24 = param_1[3];
  local_20 = param_1[4];
  local_1c = (float)param_1[5];
  local_18 = param_1[6];
  local_14 = param_1[7];
  FUN_00bda270(&local_55,&local_30,*(undefined4 *)(in_ECX + 0x18),&local_3c,&local_4c,&local_54,
               &local_50);
  if (local_55 != '\0') {
    piVar2 = (int *)FUN_00bd9780();
    local_34 = param_2[1];
    if (*(char *)(in_ECX + 0x20) == '\0') {
      local_38 = local_3c;
      if (local_3c <= local_4c) {
        do {
          if (local_54 <= local_50) {
            uVar4 = (int)(local_38 + (int)local_54 * 0x2000) * 2;
            local_34 = (int)local_50 + (1 - (int)local_54);
            do {
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
              }
              *(uint *)(*param_2 + param_2[1] * 4) = uVar4;
              param_2[1] = param_2[1] + 1;
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
              }
              *(uint *)(*param_2 + param_2[1] * 4) = uVar4 | 1;
              param_2[1] = param_2[1] + 1;
              uVar4 = uVar4 + 0x10000;
              local_34 = local_34 + -1;
            } while (local_34 != 0);
          }
          local_38 = (int *)((int)local_38 + 1);
        } while (local_38 <= local_4c);
      }
    }
    else {
      local_40 = (float)piVar2[0x11];
      bVar1 = true;
      local_55 = '\x01';
      local_44 = local_3c;
      piVar6 = local_4c;
      piVar5 = local_3c;
      local_38 = piVar2;
      if (local_3c <= local_4c) {
        do {
          local_48 = local_54;
          if (local_54 <= local_50) {
            uVar4 = (int)(local_44 + (int)local_54 * 0x2000) * 2;
            do {
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
              }
              *(uint *)(*param_2 + param_2[1] * 4) = uVar4;
              param_2[1] = param_2[1] + 1;
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
              }
              *(uint *)(*param_2 + param_2[1] * 4) = uVar4 | 1;
              param_2[1] = param_2[1] + 1;
              if ((bVar1) || (local_55 != '\0')) {
                fVar7 = (float10)(**(code **)(*local_38 + 0x54))(local_44,local_48);
                if ((float10)local_2c < fVar7 * (float10)local_40) {
                  bVar1 = false;
                }
                if (fVar7 * (float10)local_40 < (float10)local_1c) {
                  local_55 = '\0';
                }
              }
              local_48 = (int *)((int)local_48 + 1);
              uVar4 = uVar4 + 0x10000;
            } while (local_48 <= local_50);
            piVar6 = local_4c;
            piVar2 = local_38;
            piVar5 = local_3c;
          }
          local_44 = (int *)((int)local_44 + 1);
        } while (local_44 <= piVar6);
        if ((!bVar1) && (local_55 == '\0')) {
          return;
        }
      }
      local_38 = (int *)((int)piVar6 + 1);
      if (piVar5 <= local_38) {
        local_3c = (int *)((int)local_50 + 1);
        do {
          fVar7 = (float10)(**(code **)(*piVar2 + 0x54))(piVar5,local_3c);
          if ((float10)local_2c < fVar7 * (float10)local_40) {
            bVar1 = false;
          }
          if (fVar7 * (float10)local_40 < (float10)local_1c) {
            local_55 = '\0';
          }
          piVar5 = (int *)((int)piVar5 + 1);
        } while (piVar5 <= local_38);
      }
      local_3c = (int *)((int)local_50 + 1);
      piVar6 = local_54;
      if (local_54 <= local_3c) {
        do {
          fVar7 = (float10)(**(code **)(*piVar2 + 0x54))(local_38,piVar6);
          if ((float10)local_2c < fVar7 * (float10)local_40) {
            bVar1 = false;
          }
          if (fVar7 * (float10)local_40 < (float10)local_1c) {
            local_55 = '\0';
          }
          piVar6 = (int *)((int)piVar6 + 1);
        } while (piVar6 <= local_3c);
      }
      if ((bVar1) || (local_55 != '\0')) {
        if ((int)(param_2[2] & 0x3fffffffU) < local_34) {
          iVar3 = (param_2[2] & 0x3fffffffU) * 2;
          if (iVar3 <= local_34) {
            iVar3 = local_34;
          }
          FUN_009afb80(&local_38,&PTR_vftable_01b05524,param_2,iVar3,4);
        }
        param_2[1] = local_34;
        return;
      }
    }
  }
  return;
}

