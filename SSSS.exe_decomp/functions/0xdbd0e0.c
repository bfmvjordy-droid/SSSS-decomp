// rea decompile_all
// name: FUN_00dbd0e0
// address: 0xdbd0e0
// body: available
// range: 0xdbd0e0-0xdbd305 inclusive
// range: 0xdbd30b-0xdbd393 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdbd305 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dbd0e0(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  int *in_ECX;
  uint uVar8;
  undefined4 auStack_1ac [4];
  uint auStack_19c [4];
  uint auStack_18c [85];
  undefined4 uStack_38;
  undefined **ppuStack_34;
  int *piStack_30;
  byte *pbStack_2c;
  int local_10;
  int local_c;
  
LAB_00dbd0f6:
  uVar8 = (uint)*param_2;
  bVar1 = param_2[3];
  bVar2 = param_2[1];
  bVar3 = param_2[2];
  switch(uVar8) {
  case 0:
    goto switchD_00dbd11a_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    param_2 = param_2 + 4;
    goto LAB_00dbd0f6;
  case 5:
    param_2 = param_2 + bVar2 + 2;
    goto LAB_00dbd0f6;
  case 6:
    param_2 = param_2 + (uint)bVar2 * 0x100 + bVar3 + 3;
    goto LAB_00dbd0f6;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(bVar2,bVar3) * 0x100 + bVar1 + 4;
    goto LAB_00dbd0f6;
  case 8:
    param_2 = param_2 + (uint)CONCAT21(CONCAT11(bVar2,bVar3),bVar1) * 0x100 + param_2[4] + 5;
    goto LAB_00dbd0f6;
  case 9:
    if (param_1 != &local_10) {
      local_10 = *param_1;
      local_c = param_1[1];
      param_1 = &local_10;
    }
    local_10 = local_10 + (uint)bVar2;
    param_2 = param_2 + 2;
    goto LAB_00dbd0f6;
  case 10:
    if (param_1 != &local_10) {
      local_10 = *param_1;
      local_c = param_1[1];
      param_1 = &local_10;
    }
    local_10 = local_10 + (uint)CONCAT11(bVar2,bVar3);
  case 0x26:
  case 0x27:
  case 0x28:
    param_2 = param_2 + 3;
    goto LAB_00dbd0f6;
  case 0xb:
    if (param_1 != &local_10) {
      local_10 = *param_1;
      local_c = param_1[1];
      param_1 = &local_10;
    }
    local_10 = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar3),bVar1),param_2[4]);
    param_2 = param_2 + 5;
    goto LAB_00dbd0f6;
  default:
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    ppuStack_34 = (undefined **)0xdbd12f;
    piStack_30 = param_1;
    pbStack_2c = param_2 + 4;
    FUN_00dbd0e0();
    param_2 = param_2 + 4 + bVar1;
    goto LAB_00dbd0f6;
  case 0x20:
  case 0x21:
  case 0x22:
    ppuStack_34 = (undefined **)0xdbd146;
    piStack_30 = param_1;
    pbStack_2c = param_2 + 3;
    FUN_00dbd0e0();
    param_2 = param_2 + 3 + bVar3;
    goto LAB_00dbd0f6;
  case 0x23:
  case 0x24:
  case 0x25:
    bVar2 = param_2[5];
    bVar3 = param_2[6];
    pbStack_2c = param_2 + CONCAT11(bVar1,param_2[4]) + 7;
    ppuStack_34 = (undefined **)0xdbd176;
    piStack_30 = param_1;
    FUN_00dbd0e0();
    param_2 = param_2 + CONCAT11(bVar2,bVar3) + 7;
    goto LAB_00dbd0f6;
  case 0x29:
  case 0x2a:
  case 0x2b:
    param_2 = param_2 + 7;
    goto LAB_00dbd0f6;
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
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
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
    uVar8 = uVar8 - 0x30;
    break;
  case 0x50:
    uVar8 = (uint)bVar2;
    break;
  case 0x51:
    uVar8 = (uint)CONCAT11(bVar2,bVar3);
    break;
  case 0x52:
    uVar8 = (uint)CONCAT21(CONCAT11(bVar2,bVar3),bVar1);
    break;
  case 0x53:
    uVar8 = (uint)param_2[4] + (uint)CONCAT11(bVar2,bVar3) * 0x10000 + (uint)bVar1 * 0x100;
    break;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    auStack_18c[uVar8] = (uint)bVar2;
    goto LAB_00dbd2df;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_19c[uVar8] = (uint)CONCAT11(bVar2,bVar3);
    param_2 = param_2 + 3;
    goto LAB_00dbd2df;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_1ac[uVar8] = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar3),bVar1),param_2[4]);
    param_2 = param_2 + 5;
LAB_00dbd2df:
    if (param_1 != &local_10) {
      local_10 = *param_1;
      param_1 = &local_10;
    }
    goto LAB_00dbd0f6;
  }
  iVar4 = *param_1;
  piVar5 = (int *)*in_ECX;
  if (piVar5[1] == (piVar5[2] & 0x3fffffffU)) {
    pbStack_2c = (byte *)0x4;
    ppuStack_34 = &PTR_vftable_01b05524;
    uStack_38 = 0xdbd37a;
    piStack_30 = piVar5;
    FUN_009afc20();
  }
  iVar6 = piVar5[1];
  piVar5[1] = iVar6 + 1;
  *(uint *)(*piVar5 + iVar6 * 4) = uVar8 + iVar4;
  return;
switchD_00dbd11a_caseD_0:
  return;
}

