// rea decompile_all
// name: FUN_00732060
// address: 0x732060
// body: available
// range: 0x732060-0x7322ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00732060(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_00607c90();
  switch(*(undefined4 *)(in_ECX + 4)) {
  case 0:
    iVar1 = FUN_0051d650(0x28);
    if ((iVar1 == 0) || (iVar1 = FUN_0051d650(0x2b), iVar1 != 0)) break;
    iVar1 = FUN_00731f30();
    if (((iVar1 == 0) && (iVar1 = FUN_00732040(), iVar1 == 0)) || (*(int *)(in_ECX + 0xc) != 0)) {
LAB_007320d4:
      iVar1 = FUN_00732000(param_1);
      if (iVar1 == 0) break;
      FUN_007861e0(0x2e);
      *(undefined4 *)(in_ECX + 4) = 1;
      iVar1 = FUN_00731f60();
      uVar2 = *(undefined4 *)(iVar1 + 0xdc);
      iVar1 = FUN_00554220();
      if (iVar1 == 1) {
        uVar3 = FUN_005151e0();
        uVar3 = FUN_005151d0(uVar3);
        iVar1 = FUN_00503110(uVar3);
        uVar3 = 0x14;
        if (iVar1 == 0) goto LAB_00732131;
      }
      else {
LAB_00732131:
        uVar3 = uVar2;
      }
      FUN_00731f70(uVar3,0);
      break;
    }
    if (*(int *)(in_ECX + 8) == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 1;
      goto LAB_007320d4;
    }
    goto LAB_007322dc;
  case 1:
    iVar1 = FUN_00732000(param_1);
    if (iVar1 == 0) {
      FUN_00745290();
      FUN_00742ad0();
      *(undefined4 *)(in_ECX + 4) = 4;
    }
    else {
      iVar1 = FUN_005163d0(0x1016);
      if (iVar1 != 0) {
        *(undefined4 *)(in_ECX + 4) = 2;
      }
    }
    break;
  case 2:
    iVar1 = FUN_005163d0(0x1016);
    if (iVar1 == 0) {
      iVar1 = FUN_005163d0(0x1017);
      if (iVar1 == 0) {
        FUN_00731f70(0x3ea,0);
        *(undefined4 *)(in_ECX + 4) = 5;
      }
      else {
        FUN_00731f70(1000,0);
        *(undefined4 *)(in_ECX + 4) = 5;
      }
    }
    break;
  case 4:
    iVar1 = FUN_00514060();
    if (iVar1 == 0) {
      FUN_00731f70(0x3ea,0);
      *(undefined4 *)(in_ECX + 4) = 5;
    }
    break;
  case 5:
    iVar1 = FUN_0051d650(0x2b);
    if (iVar1 == 0) {
      FUN_0073cae0();
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0x39e;
      uVar2 = FUN_0077f0b0(0x39e,0,0);
      FUN_0073c370(uVar2,uVar3,uVar4,uVar5);
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0x39f;
      uVar2 = FUN_0077f0b0(0x39f,0,0);
      FUN_0073c370(uVar2,uVar3,uVar4,uVar5);
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0x3a0;
      uVar2 = FUN_0077f0b0(0x3a0,0,0);
      FUN_0073c370(uVar2,uVar3,uVar4,uVar5);
    }
    *(undefined4 *)(in_ECX + 4) = 0;
    break;
  case 6:
    *(undefined4 *)(in_ECX + 8) = 0;
    FUN_007861e0(0x35);
    *(undefined4 *)(in_ECX + 4) = 1;
    break;
  case 7:
    *(undefined4 *)(in_ECX + 8) = 0;
    FUN_007861e0(0x36);
    *(undefined4 *)(in_ECX + 4) = 3;
  }
  if (*(int *)(in_ECX + 8) == 0) {
    iVar1 = thunk_FUN_007804c0();
    if ((iVar1 != 0) && (*(undefined4 *)(in_ECX + 8) = 1, *(int *)(in_ECX + 4) == 1)) {
      FUN_0073cae0();
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0x39f;
      uVar2 = FUN_0077f0b0(0x39f,0,0);
      FUN_0073c370(uVar2,uVar3,uVar4,uVar5);
      return;
    }
  }
  else {
LAB_007322dc:
    iVar1 = thunk_FUN_007804c0();
    if ((iVar1 == 0) && (*(undefined4 *)(in_ECX + 8) = 0, *(int *)(in_ECX + 4) == 1)) {
      FUN_007861e0(0x30);
    }
  }
  return;
}

