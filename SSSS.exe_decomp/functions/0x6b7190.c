// rea decompile_all
// name: FUN_006b7190
// address: 0x6b7190
// body: available
// range: 0x6b7190-0x6b74cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b7190(void)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  
  switch(in_ECX[0x6b]) {
  case 0:
    (**(code **)(*in_ECX + 0x114))(0);
    (**(code **)(*in_ECX + 0x118))(0x28);
    in_ECX[0x6b] = in_ECX[0x6b] + 1;
    return;
  case 1:
    iVar3 = FUN_006b5cf0(0);
    in_ECX[0x66] = iVar3;
    if (iVar3 == 0x10) {
      iVar3 = FUN_005e7fd0();
      if (iVar3 != 0) {
        FUN_00568550();
        FUN_00569220();
        iVar3 = *in_ECX;
        uVar4 = extraout_ECX;
        FUN_0041c1e0(0xff000000);
        (**(code **)(iVar3 + 0xb4))(0x41a00000,uVar4);
        in_ECX[0x6b] = in_ECX[0x6b] + 1;
        return;
      }
    }
    else if (iVar3 == 0x20) {
      FUN_005ed1c0(5);
    }
    else {
      if (iVar3 == 1) {
        pcVar2 = *(code **)(*in_ECX + 0x120);
      }
      else {
        if (iVar3 != 2) goto LAB_006b7260;
        pcVar2 = *(code **)(*in_ECX + 0x11c);
      }
      (*pcVar2)();
    }
LAB_006b7260:
    iVar3 = *in_ECX;
    uVar4 = (**(code **)(iVar3 + 0x110))(1);
    (**(code **)(iVar3 + 0x10c))(&PTR_DAT_01aefc00,0x28,uVar4);
    return;
  case 2:
    cVar1 = (**(code **)(*in_ECX + 0xb8))();
    if (cVar1 == '\0') {
      FUN_00552550();
      iVar3 = (**(code **)(*in_ECX + 0x110))();
      uVar4 = *(undefined4 *)(&DAT_01aefca4 + iVar3 * 8);
      iVar3 = (**(code **)(*in_ECX + 0x110))(uVar4);
      FUN_005e8c20(0,*(undefined4 *)(&DAT_01aefca0 + iVar3 * 8),uVar4);
      in_ECX[0x6b] = in_ECX[0x6b] + 1;
      return;
    }
    break;
  case 3:
    iVar3 = FUN_005e7fe0();
    if (iVar3 != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(1,0,0);
      uVar5 = 0;
      uVar4 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01aefbc4,uVar4,uVar5);
      iVar3 = *in_ECX;
      uVar4 = extraout_ECX_00;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar3 + 0xac))(0x41a00000,uVar4);
      in_ECX[0x6b] = in_ECX[0x6b] + 1;
      return;
    }
    break;
  case 4:
    cVar1 = (**(code **)(*in_ECX + 0xb0))();
    if ((cVar1 == '\0') && (iVar3 = FUN_005e7fb0(), iVar3 != 0)) {
      in_ECX[0x6b] = in_ECX[0x6b] + 1;
      return;
    }
    break;
  case 5:
    iVar3 = FUN_006b5cf0(0);
    in_ECX[0x66] = iVar3;
    if (iVar3 == 0x10) {
      iVar3 = *in_ECX;
      uVar4 = extraout_ECX_01;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar3 + 0xb4))(0x41a00000,uVar4);
      FUN_005e7f90();
      FUN_00569220();
      in_ECX[0x6b] = in_ECX[0x6b] + 1;
      return;
    }
    break;
  case 6:
    iVar3 = FUN_005e7fb0();
    if ((iVar3 != 0) && (cVar1 = (**(code **)(*in_ECX + 0xb8))(), cVar1 == '\0')) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x2001,0,0);
      uVar5 = 0;
      uVar4 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01aefbbc,uVar4,uVar5);
      uVar5 = 0;
      uVar4 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,DAT_01aefbb8,uVar4,uVar5);
      FUN_005524e0();
      FUN_00568540();
      iVar3 = *in_ECX;
      uVar4 = extraout_ECX_02;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar3 + 0xac))(0x41a00000,uVar4);
      in_ECX[0x6b] = in_ECX[0x6b] + 1;
      return;
    }
    break;
  case 7:
    cVar1 = (**(code **)(*in_ECX + 0xb0))();
    if (cVar1 == '\0') {
      in_ECX[0x6b] = 1;
    }
  }
  return;
}

