// rea decompile_all
// name: FUN_005eeae0
// address: 0x5eeae0
// body: available
// range: 0x5eeae0-0x5eec93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005eeae0(undefined4 param_1,undefined4 param_2)

{
  wchar_t wVar1;
  ushort uVar2;
  uint uVar3;
  wchar_t *pwVar4;
  int iVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  wchar_t *pwVar8;
  ushort *puVar9;
  bool bVar10;
  undefined4 uVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f0ed19;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0071ffe0(param_1,param_2);
  local_8 = 0;
  uVar3 = FUN_00543140();
  if (uVar3 < 2) {
    puVar7 = (undefined2 *)FUN_005ee990(0);
    switch(*puVar7) {
    case 0x21:
    case 0x22:
    case 0x24:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3d:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x7e:
    case 0xa1:
    case 0xe0:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xec:
    case 0xf1:
    case 0xf2:
    case 0xf9:
      goto switchD_005eec6a_caseD_21;
    default:
      goto LAB_005eec79;
    case 0x40:
      uVar11 = 0x7e;
    }
  }
  else {
    pwVar8 = L"ACCENT CIRCONFLEXE";
    pwVar4 = (wchar_t *)thunk_FUN_00543150();
    do {
      wVar1 = *pwVar4;
      bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
      if (wVar1 != *pwVar8) {
LAB_005eeb6c:
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_005eeb71;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar4[1];
      bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
      if (wVar1 != pwVar8[1]) goto LAB_005eeb6c;
      pwVar4 = pwVar4 + 2;
      pwVar8 = pwVar8 + 2;
    } while (wVar1 != L'\0');
    iVar5 = 0;
LAB_005eeb71:
    if (iVar5 == 0) {
      FUN_005ad470(&DAT_01184a08);
      ExceptionList = local_10;
      return param_1;
    }
    pwVar8 = L"GRAVE";
    pwVar4 = (wchar_t *)thunk_FUN_00543150();
    do {
      wVar1 = *pwVar4;
      bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
      if (wVar1 != *pwVar8) {
LAB_005eebc6:
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_005eebcb;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar4[1];
      bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
      if (wVar1 != pwVar8[1]) goto LAB_005eebc6;
      pwVar4 = pwVar4 + 2;
      pwVar8 = pwVar8 + 2;
    } while (wVar1 != L'\0');
    iVar5 = 0;
LAB_005eebcb:
    if (iVar5 == 0) {
      FUN_005ad470(&DAT_01184a18);
      ExceptionList = local_10;
      return param_1;
    }
    puVar9 = &DAT_01184a1c;
    puVar6 = (ushort *)thunk_FUN_00543150();
    do {
      uVar2 = *puVar6;
      bVar10 = uVar2 < *puVar9;
      if (uVar2 != *puVar9) {
LAB_005eec26:
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_005eec2b;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar6[1];
      bVar10 = uVar2 < puVar9[1];
      if (uVar2 != puVar9[1]) goto LAB_005eec26;
      puVar6 = puVar6 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar2 != 0);
    iVar5 = 0;
LAB_005eec2b:
    if (iVar5 == 0) {
      FUN_005ad470(&DAT_01184a28);
      ExceptionList = local_10;
      return param_1;
    }
LAB_005eec79:
    uVar11 = 0x3f;
  }
  FUN_005eeac0(uVar11);
switchD_005eec6a_caseD_21:
  ExceptionList = local_10;
  return param_1;
}

