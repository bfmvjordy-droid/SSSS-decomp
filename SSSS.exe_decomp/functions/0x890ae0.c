// rea decompile_all
// name: FUN_00890ae0
// address: 0x890ae0
// body: available
// range: 0x890ae0-0x890b17 inclusive
// range: 0x890b20-0x890c49 inclusive
// range: 0x890c50-0x890e44 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00890ae0(short *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int *local_c;
  byte *local_8;
  
  iVar5 = 0;
  if ((param_1 == (short *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return 6;
  }
  iVar1 = param_2[5];
  uVar2 = param_2[4];
  local_14 = 0;
  if (*param_1 < 1) {
    return 0;
  }
  do {
    local_10 = (int)*(short *)(*(int *)(param_1 + 6) + local_14 * 2);
    if (local_10 < 0) {
      return 0x14;
    }
    iVar3 = *(int *)(param_1 + 2);
    local_c = (int *)(iVar3 + local_10 * 8);
    bVar4 = (byte)uVar2;
    local_24 = (*(int *)(iVar3 + 4 + iVar5 * 8) << (bVar4 & 0x1f)) - iVar1;
    local_28 = (*(int *)(iVar3 + iVar5 * 8) << (bVar4 & 0x1f)) - iVar1;
    local_30 = (*(int *)(*(int *)(param_1 + 2) + local_10 * 8) << (bVar4 & 0x1f)) - iVar1;
    local_2c = (*(int *)(*(int *)(param_1 + 2) + 4 + local_10 * 8) << (bVar4 & 0x1f)) - iVar1;
    local_8 = (byte *)(*(int *)(param_1 + 4) + iVar5);
    piVar6 = (int *)(*(int *)(param_1 + 2) + iVar5 * 8);
    if ((*local_8 & 3) == 2) {
      return 0x14;
    }
    local_20 = local_28;
    local_1c = local_24;
    if ((*local_8 & 3) == 0) {
      if ((*(byte *)(*(int *)(param_1 + 4) + local_10) & 3) == 1) {
        local_c = local_c + -2;
        local_1c = local_2c;
        local_20 = local_30;
      }
      else {
        local_20 = (local_28 + local_30) / 2;
        local_1c = (local_2c + local_24) / 2;
      }
      piVar6 = piVar6 + -2;
      local_8 = local_8 + -1;
    }
    iVar5 = (*(code *)*param_2)(&local_20,param_3);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (piVar6 < local_c) {
      do {
        piVar7 = piVar6 + 2;
        if ((local_8[1] & 3) == 0) {
          local_28 = (*piVar7 << (bVar4 & 0x1f)) - iVar1;
          local_24 = (piVar6[3] << (bVar4 & 0x1f)) - iVar1;
          local_8 = local_8 + 1;
          while( true ) {
            if (local_c <= piVar7) {
              iVar5 = (*(code *)param_2[2])(&local_28,&local_20,param_3);
              goto LAB_00890c20;
            }
            piVar6 = piVar7 + 3;
            local_8 = local_8 + 1;
            local_18 = (int)(char)*local_8 & 3;
            piVar7 = piVar7 + 2;
            local_38 = (*piVar7 << (bVar4 & 0x1f)) - iVar1;
            local_34 = (*piVar6 << (bVar4 & 0x1f)) - iVar1;
            if (local_18 == 1) break;
            if (local_18 != 0) {
              return 0x14;
            }
            local_60 = (local_38 + local_28) / 2;
            local_5c = (local_34 + local_24) / 2;
            iVar5 = (*(code *)param_2[2])(&local_28,&local_60,param_3);
            if (iVar5 != 0) {
              return iVar5;
            }
            local_28 = local_38;
            local_24 = local_34;
          }
          iVar5 = (*(code *)param_2[2])(&local_28,&local_38,param_3);
        }
        else if ((local_8[1] & 3) == 1) {
          local_58 = (*piVar7 << (bVar4 & 0x1f)) - iVar1;
          local_54 = (piVar6[3] << (bVar4 & 0x1f)) - iVar1;
          local_8 = local_8 + 1;
          iVar5 = (*(code *)param_2[1])(&local_58,param_3);
        }
        else {
          if (local_c < piVar6 + 4) {
            return 0x14;
          }
          if ((local_8[2] & 3) != 2) {
            return 0x14;
          }
          local_8 = local_8 + 3;
          iVar5 = *piVar7;
          piVar7 = piVar6 + 6;
          local_48 = (iVar5 << (bVar4 & 0x1f)) - iVar1;
          local_44 = (piVar6[3] << (bVar4 & 0x1f)) - iVar1;
          local_40 = (piVar6[4] << (bVar4 & 0x1f)) - iVar1;
          local_3c = (piVar6[5] << (bVar4 & 0x1f)) - iVar1;
          if (local_c < piVar7) {
            iVar5 = (*(code *)param_2[3])(&local_48,&local_40,&local_20,param_3);
            goto LAB_00890c20;
          }
          local_50 = (*piVar7 << (bVar4 & 0x1f)) - iVar1;
          local_4c = (piVar6[7] << (bVar4 & 0x1f)) - iVar1;
          iVar5 = (*(code *)param_2[3])(&local_48,&local_40,&local_50,param_3);
        }
        if (iVar5 != 0) {
          return iVar5;
        }
        piVar6 = piVar7;
      } while (piVar7 < local_c);
    }
    iVar5 = (*(code *)param_2[1])(&local_20,param_3);
LAB_00890c20:
    if (iVar5 != 0) {
      return iVar5;
    }
    local_14 = local_14 + 1;
    iVar5 = local_10 + 1;
    if (*param_1 <= local_14) {
      return 0;
    }
  } while( true );
}

