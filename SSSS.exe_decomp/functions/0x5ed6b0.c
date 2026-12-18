// rea decompile_all
// name: FUN_005ed6b0
// address: 0x5ed6b0
// body: available
// range: 0x5ed6b0-0x5ed8ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ed6b0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_00663260();
  iVar1 = FUN_005ed090();
  if (iVar1 == 1) {
    return;
  }
  if (*(int *)(in_ECX + 0x178) == 0) {
    iVar1 = FUN_00661c30();
    if (iVar1 == 0) {
      return;
    }
    FUN_00661c40(0);
    uVar3 = FUN_00661c10();
    switch(uVar3) {
    case 1:
      FUN_00661b10(1);
      *(undefined4 *)(in_ECX + 0x16c) = 1;
      *(undefined4 *)(in_ECX + 0x178) = 0;
      return;
    case 2:
      uVar4 = 1;
      uVar3 = 0xcd;
      break;
    case 3:
      uVar4 = 1;
      uVar3 = 0xce;
      break;
    case 4:
      uVar4 = 1;
      uVar3 = 0xcf;
      break;
    default:
      uVar4 = 0;
      uVar3 = 0xe3;
    }
    FUN_005ed550(uVar3,0x12,uVar4);
    *(undefined4 *)(in_ECX + 0x178) = 1;
    *(undefined4 *)(in_ECX + 0x16c) = 1;
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x178) + -1;
  if (iVar1 != 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x174) != 0) {
    iVar1 = FUN_00547d00();
    if (iVar1 != 0) {
      *(undefined4 *)(in_ECX + 0x16c) = 0;
      FUN_005ed1a0();
      FUN_00661d20(*(undefined4 *)(in_ECX + 0x174));
    }
    goto LAB_005ed7f3;
  }
  uVar3 = 1;
  FUN_005ee3d0(0,1);
  uVar2 = FUN_005edaf0(iVar1,uVar3);
  iVar1 = FUN_005ed0a0();
  if (1 < iVar1) {
    if ((uVar2 & 0x10) == 0) {
      if ((uVar2 & 0x20) != 0) {
        FUN_005d7c80(1);
        goto LAB_005ed739;
      }
    }
    else {
      FUN_005d7cc0(1);
LAB_005ed739:
      FUN_007e1f90();
      FUN_007e3510(0,0,0,0,0,0,0);
    }
    iVar1 = FUN_005d6790();
    if (*(int *)(in_ECX + 0x170) != iVar1) {
      *(int *)(in_ECX + 0x170) = iVar1;
      FUN_007e1f90();
      FUN_007e3510(0,0,0,0,0,0,0);
    }
  }
  if ((uVar2 & 1) != 0) {
    if (*(int *)(in_ECX + 0x170) == 0) {
      *(undefined4 *)(in_ECX + 0x174) = 1;
    }
    else if (*(int *)(in_ECX + 0x170) == 1) {
      *(undefined4 *)(in_ECX + 0x174) = 3;
      FUN_005d66f0();
      return;
    }
    FUN_005d66f0();
    return;
  }
  if ((uVar2 & 2) != 0) {
    *(undefined4 *)(in_ECX + 0x174) = 3;
    FUN_005d66f0();
  }
LAB_005ed7f3:
  if (*(int *)(in_ECX + 0x16c) != 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x174) == 1) {
    FUN_00661b10(1);
    *(undefined4 *)(in_ECX + 0x178) = 0;
    return;
  }
  FUN_00661b30();
  *(undefined4 *)(in_ECX + 0x178) = 0;
  return;
}

