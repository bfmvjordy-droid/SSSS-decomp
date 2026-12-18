// rea decompile_all
// name: FUN_00765490
// address: 0x765490
// body: available
// range: 0x765490-0x765635 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00765490(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 local_14 [2];
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_00745290();
  FUN_00732930();
  local_14[0] = param_1[0xc];
  iVar2 = FUN_00744a10();
  if (iVar2 == -1) {
    return -1;
  }
  iVar3 = FUN_007444f0(iVar2);
  local_c = FUN_00768f90();
  FUN_00768960(iVar3,param_1,0);
  *(undefined4 *)(iVar3 + 0xf0) = 0;
  *(undefined4 *)(iVar3 + 0xf8) = 0;
  *(undefined4 *)(iVar3 + 0xe4) = 0;
  *(undefined2 *)(iVar3 + 0x18e) = 0;
  *(undefined4 *)(iVar3 + 0x80) = *param_1;
  *(undefined4 *)(iVar3 + 0x84) = param_1[1];
  *(undefined4 *)(iVar3 + 0x88) = param_1[2];
  *(undefined4 *)(iVar3 + 0x8c) = param_1[3];
  if ((*(byte *)(*(int *)(local_8 + 0x44) + 0xc) & 1) != 0) {
    *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) | 0x10000000;
  }
  if (0.0 < (float)param_1[0x1b]) {
    *(undefined4 *)(iVar3 + 0x13c) = param_1[0x1b];
  }
  switch(param_1[0x18]) {
  case 0:
    uVar6 = 0x10;
    break;
  case 1:
    *(undefined2 *)(iVar3 + 0x182) = 0x11;
    goto LAB_00765594;
  case 2:
    uVar6 = 0x12;
    break;
  case 3:
    *(undefined2 *)(iVar3 + 0x182) = 0x13;
    goto LAB_00765594;
  default:
    uVar6 = 0x13;
  }
  *(undefined2 *)(iVar3 + 0x182) = uVar6;
LAB_00765594:
  *(short *)(iVar3 + 0x18a) = *(short *)(param_1 + 0x16) + 0x1194;
  uVar4 = FUN_00742cb0((int)*(short *)(iVar3 + 0x182));
  *(undefined4 *)(iVar3 + 0x104) = uVar4;
  uVar4 = FUN_00742ca0();
  *(undefined4 *)(iVar3 + 0x108) = uVar4;
  iVar5 = FUN_0076b000(iVar2,local_14,0,iVar3);
  if (iVar5 != 0) {
    *(int *)(iVar1 + 0x80 + *(int *)(iVar1 + 0x500) * 0xc) = iVar2;
    *(int *)(iVar1 + (*(int *)(iVar1 + 0x500) * 3 + 0x21) * 4) = (int)*(short *)(iVar3 + 0x18a);
    *(undefined4 *)(iVar1 + 0x88 + *(int *)(iVar1 + 0x500) * 0xc) = 0;
    *(int *)(iVar1 + 0x500) = *(int *)(iVar1 + 0x500) + 1;
    if (0x5f < *(int *)(iVar1 + 0x500)) {
      *(undefined4 *)(iVar1 + 0x500) = 0;
    }
  }
  return iVar2;
}

