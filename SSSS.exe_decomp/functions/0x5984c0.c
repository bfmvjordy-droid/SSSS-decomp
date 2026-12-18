// rea decompile_all
// name: FUN_005984c0
// address: 0x5984c0
// body: available
// range: 0x5984c0-0x5987a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005984c0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 < 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x1c8) <= param_1) {
    return;
  }
  if (*(int *)(in_ECX + 0x1bc) == *(int *)(in_ECX + 0x1c4) + param_1) {
    iVar1 = FUN_00597ae0(param_1);
    if ((iVar1 != 5) && (iVar1 = FUN_00597ae0(param_1), iVar1 != 2)) {
      FUN_00598410(param_1,1);
      *(undefined4 *)(in_ECX + 0x218 + param_1 * 4) = 1;
      goto LAB_00598561;
    }
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_00597ae0(param_1);
    if ((iVar1 != 5) && (iVar1 = FUN_00597ae0(param_1), iVar1 != 2)) {
      FUN_00598410(param_1,0);
      *(undefined4 *)(in_ECX + 0x218 + param_1 * 4) = 1;
      goto LAB_00598561;
    }
    uVar2 = 5;
  }
  FUN_00598410(param_1,uVar2);
  *(undefined4 *)(in_ECX + 0x218 + param_1 * 4) = 0;
LAB_00598561:
  (**(code **)(**(int **)(in_ECX + 400 + param_1 * 4) + 0x1c))(1);
  iVar1 = FUN_00597ae0(param_1);
  if ((iVar1 == 5) || (iVar1 = FUN_00597ae0(param_1), iVar1 == 2)) {
    *(undefined4 *)(in_ECX + 0x218 + param_1 * 4) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x218 + param_1 * 4);
  if (iVar1 == 1) {
    iVar1 = in_ECX + 0x1f0 + param_1 * 4;
    FUN_0041c2b0(0xff,0xff,0xff,0xff);
    uVar2 = *(undefined4 *)(in_ECX + 0x1cc);
    if (*(int *)(in_ECX + 0x1b8) == 0) {
      FUN_005977f0(*(undefined4 *)
                    (*(int *)(in_ECX + 0x1b0) + (*(int *)(in_ECX + 0x1c4) + param_1) * 4),0x40000000
                   ,uVar2,iVar1,in_ECX + 0x1d0 + param_1 * 4);
      return;
    }
    iVar5 = in_ECX + 0x1d0 + param_1 * 4;
    uVar4 = 0x40000000;
    uVar3 = FUN_007dedb0(*(undefined4 *)
                          (*(int *)(in_ECX + 0x1b4) + (*(int *)(in_ECX + 0x1c4) + param_1) * 4),
                         0xffffffff);
    FUN_00597860(uVar3,uVar4,uVar2,iVar1,iVar5);
    return;
  }
  if (iVar1 == 2) {
    uVar2 = *(undefined4 *)(in_ECX + 0x210);
    if (*(int *)(in_ECX + 0x1b8) == 0) {
      FUN_005978d0(*(undefined4 *)
                    (*(int *)(in_ECX + 0x1b0) + (*(int *)(in_ECX + 0x1c4) + param_1) * 4),0x40000000
                   ,uVar2,in_ECX + 0x214);
      return;
    }
    iVar1 = in_ECX + 0x214;
    uVar4 = 0x40000000;
    uVar3 = FUN_007dedb0(*(undefined4 *)
                          (*(int *)(in_ECX + 0x1b4) + (*(int *)(in_ECX + 0x1c4) + param_1) * 4),
                         0xffffffff);
    FUN_00597930(uVar3,uVar4,uVar2,iVar1);
    return;
  }
  iVar1 = FUN_00597ae0(param_1);
  if ((iVar1 == 5) || (iVar1 = FUN_00597ae0(param_1), iVar1 == 2)) {
    uVar4 = 0x53;
    uVar3 = 0x53;
    uVar2 = 0x53;
  }
  else {
    uVar4 = 0xdf;
    uVar3 = 0xd9;
    uVar2 = 0xd5;
  }
  iVar1 = in_ECX + 0x1f0 + param_1 * 4;
  FUN_0041c2b0(uVar2,uVar3,uVar4,0xff);
  uVar2 = 0x40000000;
  param_1 = *(int *)(in_ECX + 0x1c4) + param_1;
  if (*(int *)(in_ECX + 0x1b8) == 0) {
    FUN_00597730(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + param_1 * 4),0x40000000,iVar1);
    return;
  }
  uVar3 = FUN_007dedb0(*(undefined4 *)(*(int *)(in_ECX + 0x1b4) + param_1 * 4),0xffffffff);
  FUN_00597790(uVar3,uVar2,iVar1);
  return;
}

