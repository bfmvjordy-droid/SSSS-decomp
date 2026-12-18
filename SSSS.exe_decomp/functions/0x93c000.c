// rea decompile_all
// name: FUN_0093c000
// address: 0x93c000
// body: available
// range: 0x93c000-0x93c429 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093c000(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  int local_c;
  int local_8;
  
  memset(param_2,0,0x334);
  iVar2 = *(int *)(param_1 + 4);
  if ((((iVar2 != 0) && (iVar2 != 1)) && (iVar2 != 8)) && ((iVar2 != 9 && (iVar2 != 10)))) {
    uVar7 = FUN_0093ada0(param_1);
    iVar2 = (int)uVar7;
    param_2[1] = *(undefined4 *)((int)((ulonglong)uVar7 >> 0x20) + 0xd94);
    param_2[2] = *(undefined4 *)(iVar2 + 0xc);
    param_2[3] = *(undefined4 *)(iVar2 + 4);
    param_2[4] = *(undefined4 *)(iVar2 + 8);
    param_2[5] = 0xffffffff;
    param_2[0xcc] = *(undefined4 *)(iVar2 + 0x10);
    param_2[6] = *(undefined4 *)(iVar2 + 0x14);
    if (*(int *)(iVar2 + 0x18) == 0) {
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 1;
      param_2[0xf] = 0;
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      param_2[0x14] = 0;
      param_2[0x16] = 0;
    }
    else {
      param_2[7] = *(int *)(iVar2 + 0x18);
      param_2[8] = *(undefined4 *)(iVar2 + 0x1c);
      param_2[9] = *(undefined4 *)(iVar2 + 0x20);
      param_2[10] = *(undefined4 *)(iVar2 + 0x24);
      param_2[0xb] = 0;
      if (*(uint *)(iVar2 + 0x2c) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (uint)(*(int *)(iVar2 + 0x28) * 1000) / *(uint *)(iVar2 + 0x2c);
      }
      param_2[0xc] = uVar3;
      param_2[0xd] = *(undefined4 *)(iVar2 + 0x28);
      param_2[0xe] = *(undefined4 *)(iVar2 + 0x2c);
      param_2[0xf] = *(undefined4 *)(iVar2 + 0x30);
      param_2[0x10] = *(undefined4 *)(iVar2 + 0x34);
      param_2[0x11] = *(undefined4 *)(iVar2 + 0x38);
      param_2[0x12] = *(undefined4 *)(iVar2 + 0x3c);
      param_2[0x13] = *(undefined4 *)(iVar2 + 0x40);
      param_2[0x14] = *(undefined4 *)(iVar2 + 0x44);
      param_2[0x15] = *(undefined4 *)(iVar2 + 0x54);
      param_2[0x16] = *(undefined4 *)(iVar2 + 0x58);
      param_2[0x17] = *(undefined4 *)(iVar2 + 0x5c);
    }
    if (*(int *)(iVar2 + 0x48) == 0) {
      param_2[0xcb] = 0;
    }
    else {
      param_2[0xcb] = 1;
    }
    iVar6 = -1;
    local_8 = 2;
    piVar4 = param_2 + 0x1c;
    piVar5 = (int *)(iVar2 + 0x68);
    local_c = 8;
    do {
      if (*piVar5 == 0) {
        piVar4[-2] = 0;
        piVar4[-1] = 0;
        *piVar4 = 0;
        piVar4[1] = 0;
        piVar4[2] = 0;
      }
      else {
        piVar4[-2] = piVar5[-1];
        piVar4[-1] = *piVar5;
        *piVar4 = piVar5[1];
        piVar4[1] = *(int *)(param_1 + 0xd9c);
        piVar4[2] = piVar5[2];
        if (iVar6 == -1) {
          iVar6 = local_8 + -2;
        }
      }
      if ((piVar4[2] == 4) && (piVar5[3] == 0)) {
        param_2[0xcb] = 0;
      }
      if (piVar5[7] == 0) {
        piVar4[3] = 0;
        piVar4[4] = 0;
        piVar4[5] = 0;
        piVar4[6] = 0;
        piVar4[7] = 0;
      }
      else {
        piVar4[3] = piVar5[6];
        piVar4[4] = piVar5[7];
        piVar4[5] = piVar5[8];
        piVar4[6] = *(int *)(param_1 + 0xd9c);
        piVar4[7] = piVar5[9];
        if (iVar6 == -1) {
          iVar6 = local_8 + -1;
        }
      }
      if ((piVar4[7] == 4) && (piVar5[10] == 0)) {
        param_2[0xcb] = 0;
      }
      if (piVar5[0xe] == 0) {
        piVar4[8] = 0;
        piVar4[9] = 0;
        piVar4[10] = 0;
        piVar4[0xb] = 0;
        piVar4[0xc] = 0;
      }
      else {
        piVar4[8] = piVar5[0xd];
        piVar4[9] = piVar5[0xe];
        piVar4[10] = piVar5[0xf];
        piVar4[0xb] = *(int *)(param_1 + 0xd9c);
        piVar4[0xc] = piVar5[0x10];
        if (iVar6 == -1) {
          iVar6 = local_8;
        }
      }
      if ((piVar4[0xc] == 4) && (piVar5[0x11] == 0)) {
        param_2[0xcb] = 0;
      }
      if (piVar5[0x15] == 0) {
        piVar4[0xd] = 0;
        piVar4[0xe] = 0;
        piVar4[0xf] = 0;
        piVar4[0x10] = 0;
        piVar4[0x11] = 0;
      }
      else {
        piVar4[0xd] = piVar5[0x14];
        piVar4[0xe] = piVar5[0x15];
        piVar4[0xf] = piVar5[0x16];
        piVar4[0x10] = *(int *)(param_1 + 0xd9c);
        piVar4[0x11] = piVar5[0x17];
        if (iVar6 == -1) {
          iVar6 = local_8 + 1;
        }
      }
      if ((piVar4[0x11] == 4) && (piVar5[0x18] == 0)) {
        param_2[0xcb] = 0;
      }
      local_8 = local_8 + 4;
      piVar5 = piVar5 + 0x1c;
      piVar4 = piVar4 + 0x14;
      local_c = local_c + -1;
    } while (local_c != 0);
    param_2[0x18] = *(undefined4 *)(iVar2 + 0x60);
    param_2[0x19] = 0xffffffff;
    if (param_2[0x18] != 0) {
      iVar1 = *(int *)(param_1 + 0xda0);
      if (iVar1 == 100) {
        param_2[0x19] = iVar6;
      }
      else if (((-1 < iVar1) && (iVar1 < 0x20)) && (*(int *)(iVar2 + 0x68 + iVar1 * 0x1c) != 0)) {
        param_2[0x19] = iVar1;
      }
    }
    if ((*(int *)(iVar2 + 0x3e4) != 0) && (*(int *)(iVar2 + 1000) == 1)) {
      param_2[0xba] = *(undefined4 *)(iVar2 + 0x3ec);
      param_2[0xbc] = *(undefined4 *)(iVar2 + 0x3f8);
    }
    param_2[0xbb] = 0xffffffff;
    *param_2 = 1;
    if ((param_2[0x13] == 2) && (DAT_01ffd52c == 0)) {
      *param_2 = 0;
    }
    param_2[0xbd] = *(undefined4 *)(iVar2 + 0x400);
    param_2[0xbe] = *(undefined4 *)(iVar2 + 0x404);
    param_2[0xbf] = *(undefined4 *)(iVar2 + 0x408);
    param_2[0xc0] = *(undefined4 *)(iVar2 + 0x40c);
    param_2[0xc1] = *(undefined4 *)(iVar2 + 0x410);
    if (*(uint *)(iVar2 + 0x418) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)(*(int *)(iVar2 + 0x414) * 1000) / *(uint *)(iVar2 + 0x418);
    }
    param_2[0xc2] = uVar3;
    param_2[0xc3] = *(undefined4 *)(iVar2 + 0x414);
    param_2[0xc4] = *(undefined4 *)(iVar2 + 0x418);
    param_2[0xc5] = *(undefined4 *)(iVar2 + 0x41c);
    param_2[0xc6] = *(undefined4 *)(iVar2 + 0x420);
    param_2[199] = *(undefined4 *)(iVar2 + 0x424);
    param_2[200] = *(undefined4 *)(iVar2 + 0x434);
    param_2[0xc9] = *(undefined4 *)(iVar2 + 0x438);
    param_2[0xca] = *(undefined4 *)(iVar2 + 0x43c);
  }
  return;
}

