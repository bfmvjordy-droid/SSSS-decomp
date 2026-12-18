// rea decompile_all
// name: FUN_00afa8d0
// address: 0xafa8d0
// body: available
// range: 0xafa8d0-0xafa91e inclusive
// range: 0xafa920-0xafab99 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00afa8d0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint uVar9;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_20;
  int local_1c;
  int local_18;
  
  uVar5 = 0;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_38 = 0xffffffff;
  local_20 = -1;
  local_1c = -1;
  local_18 = -1;
  iVar6 = 0;
  cVar4 = '\0';
  local_44 = 0;
  if (0 < param_4) {
    do {
      uVar9 = local_38;
      switch(param_2) {
      case 1:
        if (param_1 == 0) {
          local_40 = uVar5;
          local_3c = uVar5;
          local_38 = uVar5;
        }
        else if (param_3 == 1) {
          local_40 = (uint)*(ushort *)(param_1 + uVar5 * 2);
          local_3c = local_40;
          local_38 = local_40;
        }
        else {
          local_40 = *(uint *)(param_1 + uVar5 * 4);
          local_3c = local_40;
          local_38 = local_40;
        }
        break;
      case 2:
        if (param_1 == 0) {
          local_40 = uVar5;
        }
        else if (param_3 == 1) {
          local_40 = (uint)*(ushort *)(param_1 + uVar5 * 2);
        }
        else {
          local_40 = *(uint *)(param_1 + uVar5 * 4);
        }
        uVar5 = uVar5 + 1;
        if (param_1 == 0) {
          local_3c = uVar5;
          local_38 = uVar5;
        }
        else if (param_3 == 1) {
          local_3c = (uint)*(ushort *)(param_1 + uVar5 * 2);
          local_38 = local_3c;
        }
        else {
          local_3c = *(uint *)(param_1 + uVar5 * 4);
          local_38 = local_3c;
        }
        break;
      case 3:
switchD_00afa931_caseD_3:
        if (param_1 == 0) {
          local_40 = uVar5;
        }
        else if (param_3 == 1) {
          local_40 = (uint)*(ushort *)(param_1 + uVar5 * 2);
        }
        else {
          local_40 = *(uint *)(param_1 + uVar5 * 4);
        }
        local_3c = uVar5 + 1;
        if (param_1 != 0) {
          if (param_3 == 1) {
            local_3c = (uint)*(ushort *)(param_1 + local_3c * 2);
          }
          else {
            local_3c = *(uint *)(param_1 + local_3c * 4);
          }
        }
        uVar5 = uVar5 + 2;
        if (param_1 == 0) {
          local_38 = uVar5;
        }
        else if (param_3 == 1) {
          local_38 = (uint)*(ushort *)(param_1 + uVar5 * 2);
        }
        else {
          local_38 = *(uint *)(param_1 + uVar5 * 4);
        }
        break;
      case 4:
        if ((int)local_40 < 0) goto switchD_00afa931_caseD_3;
        local_40 = local_3c;
        local_3c = local_38;
        if (param_1 == 0) {
          uVar9 = uVar5;
        }
        else if (param_3 == 1) {
          uVar9 = (uint)*(ushort *)(param_1 + uVar5 * 2);
        }
        else {
          uVar9 = *(uint *)(param_1 + uVar5 * 4);
        }
        uVar5 = uVar5 + 1;
        if (cVar4 != '\0') {
          local_3c = uVar9;
          uVar9 = local_38;
        }
      default:
        goto switchD_00afa931_default;
      }
      uVar5 = uVar5 + 1;
      uVar9 = local_38;
switchD_00afa931_default:
      local_38 = uVar9;
      iVar1 = *(int *)(param_8 + local_3c * 4);
      iVar2 = *(int *)(param_8 + local_40 * 4);
      iVar3 = *(int *)(param_8 + local_38 * 4);
      cVar4 = cVar4 + '\x01';
      uVar8 = (undefined2)iVar2;
      uVar7 = (undefined2)iVar1;
      switch(param_6) {
      case 1:
switchD_00afaa93_caseD_1:
        if (param_5 != 0) {
          if (param_7 == 1) {
            *(undefined2 *)(param_5 + iVar6 * 2) = uVar8;
            iVar6 = iVar6 + 1;
          }
          else {
            *(int *)(param_5 + iVar6 * 4) = iVar2;
            iVar6 = iVar6 + 1;
          }
        }
        break;
      case 2:
        if (param_5 != 0) {
          if (param_7 == 1) {
            *(undefined2 *)(param_5 + iVar6 * 2) = uVar8;
            *(undefined2 *)(param_5 + 2 + iVar6 * 2) = uVar7;
            iVar6 = iVar6 + 2;
          }
          else {
            *(int *)(param_5 + iVar6 * 4) = iVar2;
            *(int *)(param_5 + 4 + iVar6 * 4) = iVar1;
            iVar6 = iVar6 + 2;
          }
        }
        break;
      case 3:
switchD_00afaa93_caseD_3:
        if (param_5 != 0) {
          if (param_7 == 1) {
            *(undefined2 *)(param_5 + iVar6 * 2) = uVar8;
            *(undefined2 *)(param_5 + 2 + iVar6 * 2) = uVar7;
            *(short *)(param_5 + 4 + iVar6 * 2) = (short)iVar3;
          }
          else {
            *(int *)(param_5 + iVar6 * 4) = iVar2;
            *(int *)(param_5 + 4 + iVar6 * 4) = iVar1;
            *(int *)(param_5 + 8 + iVar6 * 4) = iVar3;
          }
          iVar6 = iVar6 + 3;
        }
        break;
      case 4:
        if (local_20 < 0) goto switchD_00afaa93_caseD_3;
        if (((iVar2 != local_20) && (iVar2 != local_1c)) && (iVar2 != local_18))
        goto switchD_00afaa93_caseD_1;
        if (((iVar1 == local_20) || (iVar1 == local_1c)) || (iVar1 == local_18)) {
          if (param_5 != 0) {
            if (param_7 == 1) {
              *(short *)(param_5 + iVar6 * 2) = (short)iVar3;
              iVar6 = iVar6 + 1;
            }
            else {
              *(int *)(param_5 + iVar6 * 4) = iVar3;
              iVar6 = iVar6 + 1;
            }
          }
        }
        else if (param_5 != 0) {
          if (param_7 == 1) {
            *(undefined2 *)(param_5 + iVar6 * 2) = uVar7;
            iVar6 = iVar6 + 1;
          }
          else {
            *(int *)(param_5 + iVar6 * 4) = iVar1;
            iVar6 = iVar6 + 1;
          }
        }
      }
      local_44 = local_44 + 1;
      local_20 = iVar2;
      local_1c = iVar1;
      local_18 = iVar3;
    } while (local_44 < param_4);
  }
  return;
}

