// rea decompile_all
// name: FUN_0088fc90
// address: 0x88fc90
// body: available
// range: 0x88fc90-0x88fe82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0088fc90(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 0x58);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0x10000;
    *(undefined4 *)(iVar2 + 0x14) = 0x10000;
    return;
  }
  uVar7 = 0;
  iVar6 = 0;
  local_8 = 0;
  local_c = 0;
  switch(*param_2) {
  case 0:
    uVar7 = (uint)*(ushort *)(param_1 + 0x44);
    goto LAB_0088fccb;
  case 1:
    uVar7 = (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x48);
LAB_0088fccb:
    local_8 = uVar7;
    break;
  case 2:
    uVar7 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x38);
    local_8 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34);
    break;
  case 3:
    uVar7 = (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x48);
    local_8 = (int)*(short *)(param_1 + 0x4c);
    break;
  case 4:
    *(int *)(iVar2 + 0x10) = param_2[1];
    iVar3 = param_2[2];
    *(int *)(iVar2 + 0x14) = iVar3;
    if (*(int *)(iVar2 + 0x10) == 0) {
      *(int *)(iVar2 + 0x10) = iVar3;
    }
    else if (iVar3 == 0) {
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x10);
    }
    goto LAB_0088fe17;
  default:
    goto switchD_0088fcc0_default;
  }
  if ((int)local_8 < 0) {
    local_8 = -local_8;
  }
  if ((int)uVar7 < 0) {
    uVar7 = -uVar7;
  }
switchD_0088fcc0_default:
  if (param_2[3] == 0) {
    local_c = param_2[1];
    local_10 = local_c;
  }
  else {
    local_c = (param_2[1] * param_2[3] + 0x24) / 0x48;
    local_10 = param_2[1];
  }
  if (param_2[4] == 0) {
    iVar6 = param_2[2];
  }
  else {
    iVar6 = (param_2[2] * param_2[4] + 0x24) / 0x48;
  }
  if (local_10 == 0) {
    uVar5 = FUN_0088f190(iVar6,uVar7);
    *(undefined4 *)(iVar2 + 0x14) = uVar5;
    *(undefined4 *)(iVar2 + 0x10) = uVar5;
    local_c = FUN_0088efc0(iVar6,local_8,uVar7);
  }
  else {
    iVar3 = FUN_0088f190(local_c,local_8);
    *(int *)(iVar2 + 0x10) = iVar3;
    if (param_2[2] == 0) {
      *(int *)(iVar2 + 0x14) = iVar3;
      iVar6 = FUN_0088efc0(local_c,uVar7,local_8);
    }
    else {
      iVar4 = FUN_0088f190(iVar6,uVar7);
      *(int *)(iVar2 + 0x14) = iVar4;
      if (*param_2 == 3) {
        if (iVar3 < iVar4) {
          *(int *)(iVar2 + 0x14) = iVar3;
        }
        else {
          *(int *)(iVar2 + 0x10) = iVar4;
        }
      }
    }
  }
LAB_0088fe17:
  if (*param_2 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x44);
    local_c = FUN_0088f110(uVar1,*(undefined4 *)(iVar2 + 0x10));
    iVar6 = FUN_0088f110(uVar1,*(undefined4 *)(iVar2 + 0x14));
  }
  *(short *)(iVar2 + 0xc) = (short)(local_c + 0x20 >> 6);
  *(short *)(iVar2 + 0xe) = (short)(iVar6 + 0x20 >> 6);
  FUN_0088fb90();
  return;
}

