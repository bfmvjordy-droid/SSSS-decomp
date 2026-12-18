// rea decompile_all
// name: FUN_006f7cd0
// address: 0x6f7cd0
// body: available
// range: 0x6f7cd0-0x6f81ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f7cd0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 uVar5;
  
  switch(*(undefined4 *)(in_ECX + 0x1d4)) {
  case 0:
    iVar3 = FUN_006f5f60();
    if (iVar3 == 0) {
      if (*(int *)(in_ECX + 0x1a4) != 0) {
        FUN_00595450();
        FUN_006f7910(*(undefined4 *)(in_ECX + 0x214));
      }
      FUN_005961b0(*(undefined4 *)(in_ECX + 0x214));
      FUN_00596ae0(0,0,0x41200000);
      FUN_00568f90(1);
      uVar1 = FUN_00547b90();
      FUN_0056a920(0x1003,&DAT_01af4cf8,3,uVar1);
      FUN_0056a980(0x800,0,0);
      uVar5 = 1;
      uVar1 = FUN_00547b90(1);
      FUN_0056aeb0(0x800,0x37,uVar1,uVar5);
      *(undefined4 *)(in_ECX + 0x1d4) = 1;
      return;
    }
    break;
  case 1:
    iVar3 = FUN_006f7500(0);
    *(int *)(in_ECX + 0x1dc) = iVar3;
    if (iVar3 < 0x11) {
      if (iVar3 == 0x10) {
        uVar1 = FUN_00596260();
        *(undefined4 *)(in_ECX + 0x214) = uVar1;
        FUN_00596650(1);
        FUN_005e9d80();
        FUN_00596d90(0x42c80000,0x42dc0000);
        if (*(int *)(in_ECX + 0x1a4) != 0) {
          FUN_005954b0();
        }
        FUN_00569220();
        *(undefined4 *)(in_ECX + 0x1d4) = 2;
        return;
      }
      if (iVar3 == 4) {
        FUN_005968b0();
      }
      else {
        if (iVar3 != 8) {
          return;
        }
        FUN_005968f0();
      }
      uVar1 = FUN_00596260();
      FUN_006f7910(uVar1);
      return;
    }
    if (iVar3 == 0x40) {
      uVar1 = FUN_00596260();
      *(undefined4 *)(in_ECX + 0x214) = uVar1;
      iVar3 = FUN_007e1f90();
      if (iVar3 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      FUN_006f7750();
      *(undefined4 *)(in_ECX + 0x1d4) = 4;
      return;
    }
    if (iVar3 == 0x200) {
      uVar1 = FUN_00596260();
      *(undefined4 *)(in_ECX + 0x214) = uVar1;
      iVar3 = FUN_007e1f90();
      if (iVar3 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      FUN_006f7810();
      *(undefined4 *)(in_ECX + 0x1d4) = 8;
      return;
    }
    break;
  case 2:
    iVar3 = FUN_005e9f50();
    if (iVar3 != 0) {
      FUN_005ea7c0(8);
      *(undefined4 *)(in_ECX + 0x1d4) = 3;
      return;
    }
    break;
  case 3:
    iVar3 = FUN_006f5f60();
    if (iVar3 == 0) {
      switch(*(undefined4 *)(in_ECX + 0x214)) {
      case 0:
      case 2:
      case 3:
      case 6:
        *(undefined4 *)(in_ECX + 0x1e0) = 1;
        *(undefined4 *)(in_ECX + 0x1f0) = 0;
        *(undefined4 *)(in_ECX + 0x1e4) = 0;
        FUN_005ed1c0(5);
        return;
      case 1:
      case 4:
      case 5:
        *(undefined4 *)(in_ECX + 0x1e0) = 0;
        *(undefined4 *)(in_ECX + 0x1f0) = 1;
        *(undefined4 *)(in_ECX + 0x1e4) = 1;
      }
      FUN_005ed1c0(5);
      return;
    }
    break;
  case 4:
    iVar3 = FUN_00547d20();
    if (iVar3 != 0) {
      uVar1 = FUN_00547b90();
      FUN_0056a920(0x2003,&DAT_01af4cf8,3,uVar1);
      *(undefined4 *)(in_ECX + 0x1d4) = 5;
      return;
    }
    break;
  case 5:
    uVar2 = FUN_006f7500(0);
    *(uint *)(in_ECX + 0x1dc) = uVar2;
    if (uVar2 == 0x10) {
      FUN_005d66f0();
      iVar3 = FUN_005d6790();
      if (iVar3 != 1) goto LAB_006f8044;
LAB_006f803a:
      *(undefined4 *)(in_ECX + 0x1dc) = 0x40;
      goto LAB_006f8044;
    }
    goto LAB_006f81ba;
  case 6:
    iVar3 = FUN_00547d00();
    if (iVar3 != 0) {
      FUN_005d79b0();
      uVar1 = FUN_00547b90();
      FUN_0056a920(0x1003,&DAT_01af4cf8,3,uVar1);
      FUN_0056a980(0x800,0,0);
      uVar5 = 1;
      uVar1 = FUN_00547b90(1);
      FUN_0056aeb0(0x800,0x37,uVar1,uVar5);
      *(undefined4 *)(in_ECX + 0x1d4) = 7;
      return;
    }
    break;
  case 7:
    iVar3 = FUN_00547d20();
    if (iVar3 != 0) {
      if (*(int *)(in_ECX + 0x1dc) == 0x10) {
        FUN_00596650(0);
        *(undefined4 *)(in_ECX + 0x1dc) = 0x40;
        *(undefined4 *)(in_ECX + 0x1e0) = 1;
        FUN_005ed1c0(5);
        return;
      }
      *(undefined4 *)(in_ECX + 0x1dc) = 0;
      *(undefined4 *)(in_ECX + 0x1d4) = 1;
      return;
    }
    break;
  case 8:
    iVar3 = FUN_00547d20();
    if (iVar3 != 0) {
      uVar1 = FUN_00547b90();
      FUN_0056a920(0x2003,&DAT_01af4cf8,3,uVar1);
      *(undefined4 *)(in_ECX + 0x1d4) = 9;
      return;
    }
    break;
  case 9:
    uVar2 = FUN_006f7500(0);
    *(uint *)(in_ECX + 0x1dc) = uVar2;
    if (uVar2 == 0x10) {
      FUN_005d66f0();
      iVar3 = FUN_005d6790();
      if (iVar3 != 1) {
        piVar4 = (int *)FUN_00404d30();
        (**(code **)(*piVar4 + 0x30))(0);
        return;
      }
      goto LAB_006f803a;
    }
LAB_006f81ba:
    if (uVar2 == 0x40) {
LAB_006f8044:
      *(undefined4 *)(in_ECX + 0x1d4) = 6;
      return;
    }
    if ((uVar2 & 1) != 0) {
      FUN_005d7cc0(1);
      return;
    }
    if ((uVar2 & 2) != 0) {
      FUN_005d7c80(1);
    }
  }
  return;
}

