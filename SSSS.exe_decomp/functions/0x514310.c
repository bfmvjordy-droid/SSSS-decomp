// rea decompile_all
// name: FUN_00514310
// address: 0x514310
// body: available
// range: 0x514310-0x5145d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00514310(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0546c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  FUN_005141c0();
  if (param_1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar1 = FUN_005141d0();
  if (iVar1 != 0x13) {
    ExceptionList = local_10;
    return 0;
  }
  *(int *)(in_ECX + 0x10) = param_1;
  iVar1 = FUN_005140a0();
  if (iVar1 == 0) {
    uVar2 = FUN_00502d80(9);
    *(undefined4 *)(in_ECX + 0x14) = uVar2;
    uVar2 = FUN_00502d80(10);
    *(undefined4 *)(in_ECX + 0x18) = uVar2;
    uVar2 = FUN_00502d80(0xb);
    *(undefined4 *)(in_ECX + 0x1c) = uVar2;
    uVar2 = FUN_00502d80(0xc);
    *(undefined4 *)(in_ECX + 0x20) = uVar2;
    uVar2 = FUN_00502d80(0xd);
    *(undefined4 *)(in_ECX + 0x24) = uVar2;
    uVar2 = FUN_00502d80(0x19);
    *(undefined4 *)(in_ECX + 0x28) = uVar2;
    uVar2 = FUN_00502d80(0x1a);
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    uVar2 = FUN_00502d80(0x1b);
    *(undefined4 *)(in_ECX + 0x30) = uVar2;
    uVar2 = FUN_00502d80(0x1c);
    uVar4 = 0x1d;
  }
  else if (iVar1 == 1) {
    uVar2 = FUN_00502d80(0xe);
    *(undefined4 *)(in_ECX + 0x14) = uVar2;
    uVar2 = FUN_00502d80(0xf);
    *(undefined4 *)(in_ECX + 0x18) = uVar2;
    uVar2 = FUN_00502d80(0x10);
    *(undefined4 *)(in_ECX + 0x1c) = uVar2;
    uVar2 = FUN_00502d80(0x11);
    *(undefined4 *)(in_ECX + 0x20) = uVar2;
    uVar2 = FUN_00502d80(0x12);
    *(undefined4 *)(in_ECX + 0x24) = uVar2;
    uVar2 = FUN_00502d80(0x1e);
    *(undefined4 *)(in_ECX + 0x28) = uVar2;
    uVar2 = FUN_00502d80(0x1f);
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    uVar2 = FUN_00502d80(0x20);
    *(undefined4 *)(in_ECX + 0x30) = uVar2;
    uVar2 = FUN_00502d80(0x21);
    uVar4 = 0x22;
  }
  else {
    if (iVar1 != 2) goto LAB_005144a5;
    uVar2 = FUN_00502d80(0x13);
    *(undefined4 *)(in_ECX + 0x14) = uVar2;
    uVar2 = FUN_00502d80(0x14);
    *(undefined4 *)(in_ECX + 0x18) = uVar2;
    uVar2 = FUN_00502d80(0x15);
    *(undefined4 *)(in_ECX + 0x1c) = uVar2;
    uVar2 = FUN_00502d80(0x16);
    *(undefined4 *)(in_ECX + 0x20) = uVar2;
    uVar2 = FUN_00502d80(0x17);
    *(undefined4 *)(in_ECX + 0x24) = uVar2;
    uVar2 = FUN_00502d80(0x23);
    *(undefined4 *)(in_ECX + 0x28) = uVar2;
    uVar2 = FUN_00502d80(0x24);
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    uVar2 = FUN_00502d80(0x25);
    *(undefined4 *)(in_ECX + 0x30) = uVar2;
    uVar2 = FUN_00502d80(0x26);
    uVar4 = 0x27;
  }
  *(undefined4 *)(in_ECX + 0x34) = uVar2;
  uVar2 = FUN_00502d80(uVar4);
  *(undefined4 *)(in_ECX + 0x38) = uVar2;
LAB_005144a5:
  iVar1 = FUN_00601ad0();
  iVar3 = FUN_004046a0(0x4c,0,0xffffffff,0);
  local_8 = 0;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00514e10(in_ECX);
  }
  *(undefined4 *)(in_ECX + 0x3c) = uVar2;
  iVar3 = FUN_004046a0(0x4c,0,0xffffffff,0);
  local_8 = 1;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00514e10(in_ECX);
  }
  *(undefined4 *)(in_ECX + 0x40) = uVar2;
  iVar3 = FUN_004046a0(0x4c,0,0xffffffff,0);
  local_8 = 2;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00514e10(in_ECX);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x44) = uVar2;
  if ((iVar1 == 4) || (iVar1 == 6)) {
    FUN_006a4850(*(undefined4 *)(in_ECX + 0x30),0);
    FUN_006a4850(*(undefined4 *)(in_ECX + 0x28),0);
    uVar2 = *(undefined4 *)(in_ECX + 0x2c);
  }
  else {
    FUN_006a4850(*(undefined4 *)(in_ECX + 0x1c),0);
    FUN_006a4850(*(undefined4 *)(in_ECX + 0x14),0);
    uVar2 = *(undefined4 *)(in_ECX + 0x18);
  }
  FUN_006a4850(uVar2,0);
  iVar1 = FUN_004046a0(0x20,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00518540();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x48) = uVar2;
  FUN_00518cd0(*(undefined4 *)(in_ECX + 0x10));
  ExceptionList = local_10;
  return 1;
}

